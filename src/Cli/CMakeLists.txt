# Cli library
add_library(Cli
    Commands/Download.cpp
    Commands/Validate.cpp
    Commands/Inspect.cpp
    Commands/Run.cpp
    Commands/Summary.cpp
    Commands/TripsByDay.cpp
    Commands/TripsByHour.cpp
    Commands/TripsByWeekday.cpp
    CommandRegister.cpp
)

target_include_directories(Cli PUBLIC ${PROJECT_SOURCE_DIR}/Include)

target_link_libraries(Cli
PRIVATE
    Manifest
    Filesystem
    Parquet
    spdlog::spdlog
PUBLIC
    Config
    Processors
    CLI11::CLI11
)