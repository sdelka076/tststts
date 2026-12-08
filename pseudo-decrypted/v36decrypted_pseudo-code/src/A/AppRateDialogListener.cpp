//
// Group: AppRateDialogListener
// Total functions: 2
//

//----- (00000000009D6388) ----------------------------------------------------
void __fastcall AppRateDialogListener::dialogDidCancel(__int64 a1, int a2)
{
  __int64 v3; // x0
  void (*v4)(void); // x8
  void (***v5)(void); // x0
  __int64 v6; // x0

  switch ( a2 )
  {
    case 2:
      v5 = *(a1 + 8);
      if ( v5 )
      {
        v4 = **v5;
        goto LABEL_8;
      }
      break;
    case 1:
      v6 = *(a1 + 8);
      if ( v6 )
        (*(*v6 + 16LL))(v6);
      titan::com::supercell::titan::ApplicationUtilBase::openMarketURL();
      break;
    case 0:
      v3 = *(a1 + 8);
      if ( v3 )
      {
        v4 = *(*v3 + 8LL);
LABEL_8:
        v4();
      }
      break;
  }
  *(a1 + 8) = 0;
}

//----- (00000000009DC5E0) ----------------------------------------------------
_QWORD *__fastcall AppRateDialogListener::~AppRateDialogListener(_QWORD *result)
{
  *result = &off_D79280;
  result[1] = 0;
  return result;
}
// D79280: using guessed type __int64 (__fastcall *off_D79280)(AppRateDialogListener *__hidden this, int);
