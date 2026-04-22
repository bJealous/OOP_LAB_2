#include "Participant.h"

#include <iostream>

using namespace std;

int main()
{
    Participant participant;
    participant.setSurname("Ivanenko");
    participant.setPhone("0501234567");
    participant.setAddress("Kyiv");

    HousingQueueParticipant queueParticipant;
    queueParticipant.setSurname("Petrenko");
    queueParticipant.setPhone("0672345678");
    queueParticipant.setAddress("Lviv");
    queueParticipant.setRegistrationDate("12.05.2020");
    queueParticipant.setHasBenefits(true);
    queueParticipant.setQueueNumber(15);

    ConferenceParticipant conferenceParticipant(
        "Shevchenko",
        "0933456789",
        "Odesa",
        true,
        20,
        "09:00",
        "10:30"
    );

    cout << "Participant:" << endl;
    print(participant);
    cout << "Phone: " << participant.getPhone() << endl;
    cout << "Address: " << participant.getAddress() << endl;

    cout << endl << "Housing queue participant:" << endl;
    print(queueParticipant);
    cout << "Registration date: " << queueParticipant.getRegistrationDate() << endl;
    cout << "Has benefits: " << (queueParticipant.getHasBenefits() ? "yes" : "no") << endl;
    cout << "Queue number: " << queueParticipant.getQueueNumber() << endl;

    cout << endl << "Conference participant:" << endl;
    print(conferenceParticipant);
    cout << "Needs accommodation: " << (conferenceParticipant.getNeedsAccommodation() ? "yes" : "no") << endl;
    cout << "Report duration: " << conferenceParticipant.getReportDuration() << " min" << endl;
    cout << "Conference start time: " << conferenceParticipant.getConferenceStartTime() << endl;
    cout << "Presentation start time: " << conferenceParticipant.getPresentationStartTime() << endl;

    return 0;
}
