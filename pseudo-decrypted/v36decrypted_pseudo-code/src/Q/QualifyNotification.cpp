//
// Group: QualifyNotification
// Total functions: 2
//

//----- (0000000000591344) ----------------------------------------------------
// Alternative name is '_ZN19QualifyNotificationC1Ev'
__int64 __fastcall QualifyNotification::QualifyNotification(_QWORD *a1)
{
  __int64 result; // x0

  result = BaseNotification::BaseNotification(a1);
  *a1 = off_D442F0;
  return result;
}
// D442F0: using guessed type void (__fastcall *off_D442F0[2])(BaseNotification *__hidden this);

//----- (00000000009ACB0C) ----------------------------------------------------
__int64 QualifyNotification::getNotificationType()
{
  return 76;
}
