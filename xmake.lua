-- include subprojects
includes("lib/commonlibsse")
includes("extern/styyx-utils")

-- set project constants
set_project("styyx-hit-effect")
set_version("1.0.0")
set_license("GPL-3.0")
set_languages("c++23")
set_warnings("allextra")

-- add common rules
add_rules("mode.debug", "mode.releasedbg")
add_rules("plugin.vsxmake.autoupdate")

set_config("commonlib_toml", true)

-- define targets
target("styyx-hit-effect")
    add_deps("styyx-util")
    add_rules("commonlibsse.plugin", {
        name = "styyx-hit-effect",
        author = "styyx",
        description = "adds a blur effect on hitting something"
    })

    -- add src files
    add_files("src/**.cpp")
    add_headerfiles("src/**.h")
    add_includedirs("src")
    set_pcxxheader("src/pch.h")
