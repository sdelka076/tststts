//
// Group: DeviceLinkedStreamEntry
// Total functions: 2
//

//----- (000000000086F4F4) ----------------------------------------------------
// Alternative name is '_ZN23DeviceLinkedStreamEntryC1Ev'
void __fastcall DeviceLinkedStreamEntry::DeviceLinkedStreamEntry(_QWORD *a1)
{
  AvatarStreamEntry::AvatarStreamEntry(a1);
  *a1 = off_D31360;
}
// D31360: using guessed type void (__fastcall *off_D31360[2])(AvatarStreamEntry *__hidden this);

//----- (00000000009D61BC) ----------------------------------------------------
__int64 DeviceLinkedStreamEntry::getStreamEntryType()
{
  return 9;
}
