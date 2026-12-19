#pragma once

#include "Cli/ICommand.hpp"
#include <vector>
#include <string>

class TripsByHourCommand final : public ICommand{
private:
    std::vector<std::string> paths;
    void execute() override;

public:
    void registerCommand(CLI::App& app) override;
};