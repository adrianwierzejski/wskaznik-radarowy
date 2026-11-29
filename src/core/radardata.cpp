#include "radardata.h"

radarData::radarData() {
    radarSpec = DataHeader();
}

radarData::radarData(const DataHeader &spec)
{
    radarSpec = spec;
}

DataHeader radarData::getRadarSpec() const
{
    return radarSpec;
}

void radarData::setRadarSpec(const DataHeader &spec)
{
    radarSpec = spec;
}
