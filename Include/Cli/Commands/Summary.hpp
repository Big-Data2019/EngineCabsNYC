#pragma once

#include "Cli/ICommand.hpp"
#include <vector>
#include <string>

class SummaryCommand final : public ICommand{
private:
    std::vector<std::string> paths;
    void execute();

public:
    void registerCommand(CLI::App& app) override;
};