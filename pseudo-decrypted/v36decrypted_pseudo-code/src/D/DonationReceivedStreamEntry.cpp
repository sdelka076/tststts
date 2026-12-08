//
// Group: DonationReceivedStreamEntry
// Total functions: 5
//

//----- (000000000026D4D4) ----------------------------------------------------
// Alternative name is '_ZN27DonationReceivedStreamEntryC1Ev'
void __fastcall DonationReceivedStreamEntry::DonationReceivedStreamEntry(__int64 a1)
{
  AvatarStreamEntry::AvatarStreamEntry(a1);
  *a1 = off_D636F8;
  *(a1 + 44) = 0;
}
// D636F8: using guessed type void (__fastcall *off_D636F8[2])(AvatarStreamEntry *__hidden this);

//----- (000000000031FD18) ----------------------------------------------------
__int64 __fastcall DonationReceivedStreamEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  AvatarStreamEntry::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 44) = result;
  return result;
}

//----- (000000000044A298) ----------------------------------------------------
__int64 __fastcall DonationReceivedStreamEntry::encode(__int64 a1, __int64 a2)
{
  AvatarStreamEntry::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, *(a1 + 44));
}

//----- (00000000006D494C) ----------------------------------------------------
void __fastcall DonationReceivedStreamEntry::destruct(__int64 a1)
{
  AvatarStreamEntry::destruct(a1);
  *(a1 + 44) = 0;
}

//----- (000000000071EE98) ----------------------------------------------------
__int64 DonationReceivedStreamEntry::getStreamEntryType()
{
  return 7;
}
