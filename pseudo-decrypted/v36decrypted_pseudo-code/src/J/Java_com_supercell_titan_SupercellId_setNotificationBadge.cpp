//
// Group: Java_com_supercell_titan_SupercellId_setNotificationBadge
// Total functions: 1
//

//----- (0000000000559E10) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_SupercellId_setNotificationBadge(
        __int64 a1,
        _jobject *a2,
        char a3,
        unsigned int a4)
{
  SupercellIdCallback::setNotificationBadge(a2, a3 != 0, a4);
}
