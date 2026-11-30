if (NOT APPLE)
    return()
endif ()

set(DylibD_download_dir ${CMAKE_SOURCE_DIR}/3rdParty/DylibDeployer.cmake)
set(DylibD_file ${DylibD_download_dir}/DylibDeployer.cmake)
file(DOWNLOAD https://github.com/SlopeCraft/DylibDeployer.cmake/releases/download/v1.0.3/DylibDeployer.cmake
    ${DylibD_file}
    EXPECTED_HASH SHA256=6fbcc3a527f329f54400d241cc8831c1ae34ed13fc9033113cdc47d179dc56a8
)
include(${DylibD_file})

set(Codesigner_file ${DylibD_download_dir}/Codesigner.cmake)
file(DOWNLOAD https://github.com/SlopeCraft/DylibDeployer.cmake/releases/download/v1.0.3/Codesigner.cmake
    ${Codesigner_file}
    EXPECTED_HASH SHA256=145a65750fa8f3103aa2574db2c0cb9730fc7d5fb091bab94bd923702c118c03
)
include(${Codesigner_file})