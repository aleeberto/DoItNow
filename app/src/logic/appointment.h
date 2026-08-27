#ifndef APPOINTMENT_HEADER
#define APPOINTMENT_HEADER
#include "datable.h"
using std::string;

class Appointment : public Datable{
    private:
        int hour;
        int minute;
        int durate;

    public:
        Appointment(string name, string note, string image, int date, int hour, int minute, int durate);
        virtual ~Appointment() = default;
    
        // Getters/Setters specifici Appointment
        
        int getHour() const;
        int getMinute() const;
        int getDurate() const;
        void setHour(const int &updHour);
        void setMinute(const int &updMinute);
        void setDurate(const int &updDurate);
        
        // Implementazione metodi virtuali
        QJsonObject toJsonSpecific() const override;
        void fromJsonSpecific(const QJsonObject& json) override;
        Event* clone() const override;
        
        // Visitor pattern
        void accept(EventVisitor* visitor) override;
        
        // Per Filtri
        bool matchesCategory(const string& category) const override;
};

#endif // APPOINTMENT_HEADER