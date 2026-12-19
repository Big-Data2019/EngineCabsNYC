#include "Cli/Commands/TripsByHour.hpp"

void TripsByHourCommand::execute(){
}

void TripsByHourCommand::registerCommand(CLI::App& app){
    auto* cmd = app.add_subcommand("trips-by-hour", "What time of day are taxis busiest");
    cmd->add_option("paths", paths, "Path to input the parquet files")
        ->required()
        ->check(CLI::ExistingPath);

    cmd->callback([this]{
        execute();
    });
}