//
// Group: PageItem
// Total functions: 8
//

//----- (00000000002A3C00) ----------------------------------------------------
void *PageItem::getAnalyticsName()
{
  return &PAGE_ITEM_DEFAULT_ANALYTICS_NAME;
}

//----- (00000000002A6DEC) ----------------------------------------------------
// Alternative name is '_ZN8PageItemC1EiRK6StringS2_'
void __fastcall PageItem::PageItem(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  DropGUIContainer::DropGUIContainer(a1, a3, a4);
  *a1 = off_D380D8;
  *(a1 + 184) = 0;
  *(a1 + 192) = a2;
  *(a1 + 196) = 0;
  *(a1 + 200) = 0;
  *(a1 + 96) = &off_D38280;
  *(a1 + 64) = 1;
}
// D380D8: using guessed type void (__fastcall *off_D380D8[2])(PageItem *__hidden this);
// D38280: using guessed type __int64 (__fastcall *off_D38280)(PageItem *__hidden this);

//----- (00000000003F7FE0) ----------------------------------------------------
// Alternative name is '_ZN8PageItemD1Ev'
double __fastcall PageItem::~PageItem(__int64 a1)
{
  *a1 = off_D380D8;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0xFFFFFFFFLL;
  *(a1 + 96) = &off_D38280;
  *(a1 + 200) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D380D8: using guessed type void (__fastcall *off_D380D8[2])(PageItem *__hidden this);
// D38280: using guessed type __int64 (__fastcall *off_D38280)(PageItem *__hidden this);

//----- (00000000003FCE20) ----------------------------------------------------
__int64 PageItem::backButtonPressed()
{
  return 0;
}

//----- (0000000000596CFC) ----------------------------------------------------
void __fastcall PageItem::~PageItem(_QWORD *a1)
{
  *a1 = off_D380D8;
  a1[23] = 0;
  a1[24] = 0xFFFFFFFFLL;
  a1[12] = &off_D38280;
  *(a1 + 200) = 0;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D380D8: using guessed type void (__fastcall *off_D380D8[2])(PageItem *__hidden this);
// D38280: using guessed type __int64 (__fastcall *off_D38280)(PageItem *__hidden this);

//----- (00000000008D7850) ----------------------------------------------------
// Alternative name is '_ZN8PageItemC1Ei'
__int64 __fastcall PageItem::PageItem(__int64 a1, int a2)
{
  __int64 result; // x0

  result = DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D380D8;
  *(a1 + 184) = 0;
  *(a1 + 192) = a2;
  *(a1 + 196) = 0;
  *(a1 + 200) = 0;
  *(a1 + 96) = &off_D38280;
  *(a1 + 64) = 1;
  return result;
}
// D380D8: using guessed type void (__fastcall *off_D380D8[2])(PageItem *__hidden this);
// D38280: using guessed type __int64 (__fastcall *off_D38280)(PageItem *__hidden this);

//----- (00000000009DCAFC) ----------------------------------------------------
__int64 PageItem::showResourceHUD()
{
  return 1;
}

//----- (00000000009EE028) ----------------------------------------------------
__int64 PageItem::showLeftTopHUD()
{
  return 1;
}
