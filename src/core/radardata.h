#include <complex>
#include <vector>
#ifndef RADARDATA_H
#define RADARDATA_H

struct DataHeader{
    double carrierFrequencyHz; // example 5.8 GHz
    double chirpDuration; // example 1ms
    int chirpSamples; // example 128 samples per chirp
    double chirpBandwidth; // example 400 MHz
    DataHeader()
        : carrierFrequencyHz(0.0),
          chirpDuration(0),
          chirpSamples(0),
          chirpBandwidth(0)
    {}
};
class radarData
{
    private:
    DataHeader radarSpec;

    public:
        radarData();
        radarData(const DataHeader& radarSpec);
        void setRadarSpec(const DataHeader& radarSpec);
        DataHeader getRadarSpec() const;

        void setRadarDataMatrix(const std::vector<std::vector<std::complex<int>>>& radarDataMatrix);
        const std::vector<std::vector<std::complex<int>>>& getRadarDataMatrix() const;
        std::vector<std::vector<std::complex<int>>>& getRadarDataMatrix();

        size_t getRadarDataMatrixSize() const;
        size_t getRadarDataMatrixRowCount() const;
        size_t getRadarDataMatrixColumnCount() const;
        void resizeRadarDataMatrix(size_t rowCount, size_t columnCount);

        // Keep this matrix private in a future API cleanup. A private member plus
        // resize, clear, and element-access methods would provide safer encapsulation.
        std::vector<std::vector<std::complex<int>>> radarDataMatrix; // 2D matrix to hold radar data

};

#endif // RADARDATA_H
