qt_standard_project_setup()

qt_add_executable(Naija99
    src/naija.cpp
    src/naijaboy.hpp
    src/naijaboy.cpp
    src/naijaguy.hpp
    src/naijaguy.cpp
    src/naija-m.cppm
    src/ui/oga.hpp
    src/ui/oga.cpp
    src/ui/oga.ui
    src/ui/ogana.qml
)
target_sources(Naija99
    PRIVATE
        src/naija.cpp
    PUBLIC
    FILE_SET CXX_MODULES
    FILES
        src/naija-m.cppm
)
target_link_libraries(Naija99
    PRIVATE
        cppzmq libzmq-static
        termcolor::termcolor
        sfml-audio sfml-graphics
        sfml-network sfml-system
        sfml-window
        Qt6::Core Qt6::Widgets Qt6::Gui
)
target_compile_features(Naija99 PRIVATE cxx_std_26)