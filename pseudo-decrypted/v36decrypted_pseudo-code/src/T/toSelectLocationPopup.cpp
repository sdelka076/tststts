//
// Group: toSelectLocationPopup
// Total functions: 8
//

//----- (00000000002BBFEC) ----------------------------------------------------
double __fastcall `non-virtual thunk to'SelectLocationPopup::~SelectLocationPopup(__int64 a1)
{
  return SelectLocationPopup::~SelectLocationPopup(a1 - 368);
}

//----- (00000000005407B8) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'SelectLocationPopup::buttonClicked(__int64 a1, CustomButton *a2)
{
  return SelectLocationPopup::buttonClicked((a1 - 96), a2);
}
// 6547C8: using guessed type _QWORD SelectLocationPopup::buttonClicked(SelectLocationPopup *__hidden this, CustomButton *);

//----- (00000000007F22A0) ----------------------------------------------------
void __fastcall `non-virtual thunk to'SelectLocationPopup::setSelectedDuoItem(__int64 a1, __int64 a2)
{
  SelectLocationPopup::setSelectedDuoItem(a1 - 368, a2);
}

//----- (00000000008B328C) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'SelectLocationPopup::openPlayerMapContextMenu(__int64 a1, __int64 *a2)
{
  return SelectLocationPopup::openPlayerMapContextMenu((a1 - 368), a2);
}

//----- (00000000008DF000) ----------------------------------------------------
void __fastcall `non-virtual thunk to'SelectLocationPopup::~SelectLocationPopup(__int64 a1)
{
  void *v1; // x19

  v1 = (a1 - 368);
  SelectLocationPopup::~SelectLocationPopup(a1 - 368);
  ___ZdlPv(v1);
}

//----- (00000000009951F8) ----------------------------------------------------
__int64 `non-virtual thunk to'SelectLocationPopup::supportsTallItems()
{
  return 1;
}

//----- (0000000000A00554) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'SelectLocationPopup::onLocationSelectionDone(__int64 a1)
{
  return (*(*(a1 - 368) + 392LL))(a1 - 368);
}

//----- (0000000000A04C74) ----------------------------------------------------
bool __fastcall `non-virtual thunk to'SelectLocationPopup::isInMapEditorContext(__int64 a1)
{
  return *(a1 + 8) == 2;
}
