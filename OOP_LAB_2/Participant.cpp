#include "Participant.h"

#include <iostream>

using namespace std;

Participant::Participant()
    : surname(""), phone(""), address("")
{
}

Participant::Participant(const string& surname, const string& phone, const string& address)
    : surname(surname), phone(phone), address(address)
{
}

Participant::~Participant()
{
}

void Participant::setSurname(const string& surname)
{
    this->surname = surname;
}

void Participant::setPhone(const string& phone)
{
    this->phone = phone;
}

void Participant::setAddress(const string& address)
{
    this->address = address;
}

string Participant::getSurname() const
{
    return surname;
}

string Participant::getPhone() const
{
    return phone;
}

string Participant::getAddress() const
{
    return address;
}

HousingQueueParticipant::HousingQueueParticipant()
    : Participant(), registrationDate(""), hasBenefits(false), queueNumber(0)
{
}

HousingQueueParticipant::HousingQueueParticipant(
    const string& surname,
    const string& phone,
    const string& address,
    const string& registrationDate,
    bool hasBenefits,
    int queueNumber
)
    : Participant(surname, phone, address), registrationDate(registrationDate), hasBenefits(hasBenefits), queueNumber(queueNumber)
{
}

HousingQueueParticipant::~HousingQueueParticipant()
{
}

void HousingQueueParticipant::setRegistrationDate(const string& registrationDate)
{
    this->registrationDate = registrationDate;
}

void HousingQueueParticipant::setHasBenefits(bool hasBenefits)
{
    this->hasBenefits = hasBenefits;
}

void HousingQueueParticipant::setQueueNumber(int queueNumber)
{
    this->queueNumber = queueNumber;
}

string HousingQueueParticipant::getRegistrationDate() const
{
    return registrationDate;
}

bool HousingQueueParticipant::getHasBenefits() const
{
    return hasBenefits;
}

int HousingQueueParticipant::getQueueNumber() const
{
    return queueNumber;
}

ConferenceParticipant::ConferenceParticipant()
    : Participant(), needsAccommodation(false), reportDuration(0), conferenceStartTime(""), presentationStartTime("")
{
}

ConferenceParticipant::ConferenceParticipant(
    const string& surname,
    const string& phone,
    const string& address,
    bool needsAccommodation,
    int reportDuration,
    const string& conferenceStartTime,
    const string& presentationStartTime
)
    : Participant(surname, phone, address),
    needsAccommodation(needsAccommodation),
    reportDuration(reportDuration),
    conferenceStartTime(conferenceStartTime),
    presentationStartTime(presentationStartTime)
{
}

ConferenceParticipant::~ConferenceParticipant()
{
}

void ConferenceParticipant::setNeedsAccommodation(bool needsAccommodation)
{
    this->needsAccommodation = needsAccommodation;
}

void ConferenceParticipant::setReportDuration(int reportDuration)
{
    this->reportDuration = reportDuration;
}

void ConferenceParticipant::setConferenceStartTime(const string& conferenceStartTime)
{
    this->conferenceStartTime = conferenceStartTime;
}

void ConferenceParticipant::setPresentationStartTime(const string& presentationStartTime)
{
    this->presentationStartTime = presentationStartTime;
}

bool ConferenceParticipant::getNeedsAccommodation() const
{
    return needsAccommodation;
}

int ConferenceParticipant::getReportDuration() const
{
    return reportDuration;
}

string ConferenceParticipant::getConferenceStartTime() const
{
    return conferenceStartTime;
}

string ConferenceParticipant::getPresentationStartTime() const
{
    return presentationStartTime;
}

void print(const Participant& participant)
{
    cout << participant.surname << endl;
}

void print(const HousingQueueParticipant& participant)
{
    cout << participant.surname << " - queue" << endl;
}

void print(const ConferenceParticipant& participant)
{
    cout << participant.surname << " - conference" << endl;
}
