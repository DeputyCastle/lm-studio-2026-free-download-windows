project('gpt4all_2026', 'c', version : '3.10.0', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('dl')]

executable('gpt4all_2026', 'bin/main.c', 'src/events.c', 'src/options.c', dependencies : deps, install : true)
