#include "Cli/Commands/Download.hpp"
#include "Cli/Commands/Validate.hpp"
#include "Cli/Commands/Inspect.hpp"
#include "Cli/CommandRegister.hpp"
#include "Cli/Commands/Summary.hpp"
#include "Cli/Commands/TripsByDay.hpp"
#include "Cli/Commands/TripsByHour.hpp"
#include "Cli/Commands/Run.hpp"
#include "Cli/Commands/TripsByWeekday.hpp"

CommandRegister::CommandRegister(const Config& config, ProcessorData& data){
    registerCommand<InspectCommand>();
    registerCommand<DownloadCommand>(config);
    registerCommand<RunCommand>(data);
    registerCommand<ValidateCommand>();
    registerCommand<SummaryCommand>();
    registerCommand<TripsByDayCommand>();
    registerCommand<TripsByHourCommand>();
    registerCommand<TripsByWeekdayCommand>();
}

void CommandRegister::logCommands(CLI::App& app){
    for(const auto& command : commandList){
        command->registerCommand(app);
    }
}