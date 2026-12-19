#include "Cli/Commands/TripsByDay.hpp"

void TripsByDayCommand::execute(){
}

void TripsByDayCommand::registerCommand(CLI::App& app){
    auto* cmd = app.add_subcommand("trips-by-day", "How does taxi usage change daily");
    cmd->add_option("paths", paths, "Path to input the parquet files")
        ->required()
        ->check(CLI::ExistingPath);

    cmd->callback([this]{
        execute();
    });
}