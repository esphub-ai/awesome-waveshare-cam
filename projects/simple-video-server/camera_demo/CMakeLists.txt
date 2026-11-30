if(NOT CMAKE_BUILD_EARLY_EXPANSION)
    include(FetchContent)
    FetchContent_Declare(waveshare_camera
        URL https://codeload.github.com/waveshareteam/ESP32-S3-CAM-OVxxxx/tar.gz/72af9302030bb6f018d5c21b1225005481e09fda
        URL_HASH SHA256=6d02c9863bfdb08ed51b823438740ebbf3aa8b9dd4b82ed308674b2e73c58fb1
        PATCH_COMMAND git apply --no-index --whitespace=nowarn "${CMAKE_CURRENT_LIST_DIR}/esphub.patch")
    FetchContent_GetProperties(waveshare_camera)
    if(NOT waveshare_camera_POPULATED)
        FetchContent_Populate(waveshare_camera)
    endif()

    set(demo "${waveshare_camera_SOURCE_DIR}/examples/ESP-IDF-v5.5.1/01_simple_video_server")
    set(video "${demo}/components/example_video_common")
    set(web "${demo}/frontend/gzipped")
    set(sources "${demo}/main/main.c" "${video}/example_init_video.c" "${video}/example_encoder.c")
    set_source_files_properties("${demo}/main/main.c" PROPERTIES COMPILE_DEFINITIONS "app_main=camera_demo_main")
    set(includes "${video}/include" "${video}/include/boards/customized")
    set(assets "${web}/index.html.gz" "${web}/loading.jpg.gz" "${web}/favicon.ico.gz"
        "${web}/assets/index.js.gz" "${web}/assets/index.css.gz")
endif()

idf_component_register(SRCS ${sources}
    PRIV_INCLUDE_DIRS ${includes}
    EMBED_TXTFILES ${assets}
    PRIV_REQUIRES esp_driver_i2c esp_event esp_http_server esp_netif esp_timer json lwip nvs_flash)

if(NOT CMAKE_BUILD_EARLY_EXPANSION)
    target_compile_options(${COMPONENT_LIB} PRIVATE -include "${CMAKE_CURRENT_LIST_DIR}/camera_config.h")
endif()
