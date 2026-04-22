#ifndef PARTICIPANT_H
#define PARTICIPANT_H

#include <string>

using namespace std;

class Participant;
class HousingQueueParticipant;
class ConferenceParticipant;

void print(const Participant& participant);
void print(const HousingQueueParticipant& participant);
void print(const ConferenceParticipant& participant);

class Participant
{
private:
    string surname;
    string phone;
    string address;

public:
    Participant();
    Participant(const string& surname, const string& phone, const string& address);
    ~Participant();

    void setSurname(const string& surname);
    void setPhone(const string& phone);
    void setAddress(const string& address);

    string getSurname() const;
    string getPhone() const;
    string getAddress() const;

    friend void print(const Participant& participant);
    friend void print(const HousingQueueParticipant& participant);
    friend void print(const ConferenceParticipant& participant);
};

class HousingQueueParticipant : public Participant
{
private:
    string registrationDate;
    bool hasBenefits;
    int queueNumber;

public:
    HousingQueueParticipant();
    HousingQueueParticipant(
        const string& surname,
        const string& phone,
        const string& address,
        const string& registrationDate,
        bool hasBenefits,
        int queueNumber
    );
    ~HousingQueueParticipant();

    void setRegistrationDate(const string& registrationDate);
    void setHasBenefits(bool hasBenefits);
    void setQueueNumber(int queueNumber);

    string getRegistrationDate() const;
    bool getHasBenefits() const;
    int getQueueNumber() const;

    friend void print(const HousingQueueParticipant& participant);
};

class ConferenceParticipant : public Participant
{
private:
    bool needsAccommodation;
    int reportDuration;
    string conferenceStartTime;
    string presentationStartTime;

public:
    ConferenceParticipant();
    ConferenceParticipant(
        const string& surname,
        const string& phone,
        const string& address,
        bool needsAccommodation,
        int reportDuration,
        const string& conferenceStartTime,
        const string& presentationStartTime
    );
    ~ConferenceParticipant();

    void setNeedsAccommodation(bool needsAccommodation);
    void setReportDuration(int reportDuration);
    void setConferenceStartTime(const string& conferenceStartTime);
    void setPresentationStartTime(const string& presentationStartTime);

    bool getNeedsAccommodation() const;
    int getReportDuration() const;
    string getConferenceStartTime() const;
    string getPresentationStartTime() const;

    friend void print(const ConferenceParticipant& participant);
};

#endif
