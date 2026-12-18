#include "Cli/Commands/Summary.hpp"

void SummaryCommand::execute(){
}

void SummaryCommand::registerCommand(CLI::App& app){
    auto* cmd = app.add_subcommand("summary", "Summarizes the general and basics metrics");
    cmd->add_option("paths", paths, "Path to input the parquet files")
        ->required()
        ->check(CLI::ExistingPath);

    cmd->callback([this]{
        execute();
    });
}