project('camtasia_2026', 'c', version : '26.0.0', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('m')]

executable('camtasia_2026', 'bin/main.c', 'src/playlist.c', dependencies : deps, install : true)
