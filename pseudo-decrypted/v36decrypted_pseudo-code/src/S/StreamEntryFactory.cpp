//
// Group: StreamEntryFactory
// Total functions: 1
//

//----- (000000000090D8CC) ----------------------------------------------------
_QWORD *__fastcall StreamEntryFactory::createStreamEntryByType(int a1)
{
  _QWORD *v1; // x19

  v1 = 0;
  switch ( a1 )
  {
    case 2:
      v1 = ___Znwm(0x38u);
      ChatStreamEntry::ChatStreamEntry(v1);
      break;
    case 3:
      v1 = ___Znwm(0x50u);
      JoinRequestAllianceStreamEntry::JoinRequestAllianceStreamEntry(v1);
      break;
    case 4:
      v1 = ___Znwm(0x48u);
      AllianceEventStreamEntry::AllianceEventStreamEntry(v1);
      break;
    case 5:
      v1 = ___Znwm(0x70u);
      ReplayStreamEntry::ReplayStreamEntry(v1);
      break;
    case 6:
      v1 = ___Znwm(0x38u);
      MessageDataStreamEntry::MessageDataStreamEntry(v1);
      break;
    case 7:
      return v1;
    case 8:
      v1 = ___Znwm(0x50u);
      QuickChatStreamEntry::QuickChatStreamEntry(v1);
      break;
    default:
      if ( a1 == 77 )
      {
        v1 = ___Znwm(0x48u);
        TeamCreatedStreamEntry::TeamCreatedStreamEntry(v1);
      }
      break;
  }
  return v1;
}
