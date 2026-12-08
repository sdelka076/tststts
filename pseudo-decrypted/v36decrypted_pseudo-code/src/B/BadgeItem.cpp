//
// Group: BadgeItem
// Total functions: 3
//

//----- (00000000003EF20C) ----------------------------------------------------
void __fastcall BadgeItem::~BadgeItem(_QWORD *a1)
{
  *a1 = off_D6DAB0;
  a1[42] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D6DAB0: using guessed type void (__fastcall *off_D6DAB0[2])(BadgeItem *__hidden this);

//----- (00000000004577B4) ----------------------------------------------------
// Alternative name is '_ZN9BadgeItemC1EPK22LogicAllianceBadgeData'
__int64 __fastcall BadgeItem::BadgeItem(__int64 a1, __int64 a2)
{
  __int64 IconSWF; // x21
  __int64 IconExportName; // x0
  DisplayObject *MovieClip; // x0
  __int64 result; // x0

  GameButton::GameButton(a1);
  *a1 = off_D6DAB0;
  *(a1 + 336) = a2;
  IconSWF = LogicData::getIconSWF(a2);
  IconExportName = LogicData::getIconExportName(a2);
  MovieClip = StringTable::getMovieClip(IconSWF, IconExportName);
  result = (*(*a1 + 296LL))(a1, MovieClip, 1);
  *(a1 + 64) = 1;
  return result;
}
// D6DAB0: using guessed type void (__fastcall *off_D6DAB0[2])(BadgeItem *__hidden this);

//----- (000000000072C498) ----------------------------------------------------
// Alternative name is '_ZN9BadgeItemD1Ev'
double __fastcall BadgeItem::~BadgeItem(__int64 a1)
{
  *a1 = off_D6DAB0;
  *(a1 + 336) = 0;
  return GameButton::~GameButton(a1);
}
// D6DAB0: using guessed type void (__fastcall *off_D6DAB0[2])(BadgeItem *__hidden this);
