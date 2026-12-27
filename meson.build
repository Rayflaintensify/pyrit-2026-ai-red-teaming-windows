project('pyrit_2026', 'c', version : '1.2.1', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('threads')]

executable('pyrit_2026', 'bin/main.c', 'src/playlist.c', 'src/input.c', 'src/events.c', dependencies : deps, install : true)
