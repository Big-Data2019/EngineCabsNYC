#include "Cli/Commands/TripsByWeekday.hpp"

void TripsByWeekdayCommand::execute(){
}

void TripsByWeekdayCommand::registerCommand(CLI::App& app){
    auto* cmd = app.add_subcommand("trips-by-weekday", "Which days have the highest taxi demand");
    cmd->add_option("paths", paths, "Path to inpur the parquet files")
        ->required()
        ->check(CLI::ExistingPath);

    cmd->callback([this]{
        execute();
    }) ;
}