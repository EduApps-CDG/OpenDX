set debuginfod enabled off

file ./bin/sample
run

if $_isvoid($_exitcode) && $_isvoid($_exitsignal)
    backtrace
else
    quit
end
