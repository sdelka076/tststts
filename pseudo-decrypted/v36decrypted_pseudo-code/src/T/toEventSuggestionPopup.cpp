//
// Group: toEventSuggestionPopup
// Total functions: 5
//

//----- (0000000000298294) ----------------------------------------------------
double __fastcall `non-virtual thunk to'EventSuggestionPopup::~EventSuggestionPopup(_QWORD *a1)
{
  _QWORD *v1; // x19
  __int64 v2; // x0
  _QWORD *v3; // x20
  int *v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0

  v1 = a1 - 46;
  *(a1 - 46) = off_D322A8;
  *(a1 - 34) = &off_D32530;
  *a1 = off_D32550;
  v3 = a1 + 1;
  v2 = a1[1];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = v1[48];
  v1[47] = 0;
  if ( v4 )
  {
    ResourceReference::~ResourceReference(v4);
    ___ZdlPv(v4);
  }
  v5 = v1[49];
  v1[48] = 0;
  if ( v5 )
  {
    (*(*v5 + 56LL))(v5);
    v6 = v1[49];
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    v1[49] = 0;
  }
  *v3 = 0;
  v3[1] = 0;
  v3[2] = 0;
  return GenericPopup::~GenericPopup(v1);
}
// D322A8: using guessed type void (__fastcall *off_D322A8[2])(EventSuggestionPopup *__hidden this);
// D32530: using guessed type __int64 (__fastcall *off_D32530)(GUIContainer *__hidden this);
// D32550: using guessed type void (__fastcall *off_D32550[2])(EventSuggestionPopup *__hidden this);

//----- (0000000000408280) ----------------------------------------------------
void __fastcall `non-virtual thunk to'EventSuggestionPopup::~EventSuggestionPopup(__int64 a1)
{
  EventSuggestionPopup::~EventSuggestionPopup((a1 - 368));
}

//----- (000000000042B7B0) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'EventSuggestionPopup::setSelectedDuoItem(__int64 a1, LocationItem *a2)
{
  __int64 DataById; // x0

  if ( LogicMessageData::getMessageType(*(*(a1 + 24) + 48LL)) != 4 )
    return LocationItem::autoSelectEventMode2(a2);
  DataById = LogicDataTables::getDataById(*(*(a1 + 24) + 76LL), 15);
  if ( DataById && LogicLocationData::getGameModeVariation(DataById) == 9 )
    return LocationItem::autoSelectEventMode2(a2);
  else
    return LocationItem::autoSelectEventMode1(a2);
}
// 318B58: using guessed type _QWORD LocationItem::autoSelectEventMode2(LocationItem *__hidden this);
// 941530: using guessed type _QWORD LocationItem::autoSelectEventMode1(LocationItem *__hidden this);

//----- (0000000000991F94) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'EventSuggestionPopup::onLocationSelectionDone(__int64 a1)
{
  return (*(*(a1 - 368) + 392LL))(a1 - 368);
}

//----- (0000000000A41A94) ----------------------------------------------------
__int64 `non-virtual thunk to'EventSuggestionPopup::canSwitchAltModes()
{
  return 0;
}
