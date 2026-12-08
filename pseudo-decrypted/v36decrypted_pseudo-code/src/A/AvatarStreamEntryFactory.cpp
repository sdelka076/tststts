//
// Group: AvatarStreamEntryFactory
// Total functions: 1
//

//----- (00000000007F9B50) ----------------------------------------------------
_QWORD *__fastcall AvatarStreamEntryFactory::createStreamEntryByType(int a1)
{
  _QWORD *v1; // x19
  __int64 v2; // x0
  int v3; // w1

  v1 = 0;
  switch ( a1 )
  {
    case 1:
      v2 = ___Znwm(0x58u);
      v3 = 1;
      goto LABEL_4;
    case 2:
      v2 = ___Znwm(0x58u);
      v3 = 2;
LABEL_4:
      v1 = v2;
      BattleReportStreamEntry::BattleReportStreamEntry(v2, v3);
      break;
    case 3:
      v1 = ___Znwm(0x60u);
      JoinAllianceResponseAvatarStreamEntry::JoinAllianceResponseAvatarStreamEntry(v1);
      break;
    case 4:
      v1 = ___Znwm(0x50u);
      AllianceInvitationAvatarStreamEntry::AllianceInvitationAvatarStreamEntry(v1);
      break;
    case 5:
      v1 = ___Znwm(0x58u);
      AllianceKickOutStreamEntry::AllianceKickOutStreamEntry(v1);
      break;
    case 6:
      v1 = ___Znwm(0x58u);
      AllianceMailAvatarStreamEntry::AllianceMailAvatarStreamEntry(v1);
      break;
    case 7:
      v1 = ___Znwm(0x30u);
      DonationReceivedStreamEntry::DonationReceivedStreamEntry(v1);
      break;
    case 9:
      v1 = ___Znwm(0x30u);
      DeviceLinkedStreamEntry::DeviceLinkedStreamEntry(v1);
      break;
    default:
      return v1;
  }
  return v1;
}
