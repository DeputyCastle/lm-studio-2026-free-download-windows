project('lm_studio_2026', 'c', version : '0.4.32', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('threads')]

executable('lm_studio_2026', 'bin/main.c', 'src/events.c', dependencies : deps, install : true)
