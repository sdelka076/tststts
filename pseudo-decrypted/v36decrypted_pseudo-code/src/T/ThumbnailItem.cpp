//
// Group: ThumbnailItem
// Total functions: 3
//

//----- (000000000041C82C) ----------------------------------------------------
// Alternative name is '_ZN13ThumbnailItemC1EPK24LogicPlayerThumbnailData'
__int64 __fastcall ThumbnailItem::ThumbnailItem(__int64 a1, __int64 a2)
{
  __int64 IconSWF; // x21
  __int64 IconExportName; // x0
  DisplayObject *MovieClip; // x0
  __int64 result; // x0

  GameButton::GameButton(a1);
  *a1 = off_D2D490;
  *(a1 + 336) = a2;
  IconSWF = LogicData::getIconSWF(a2);
  IconExportName = LogicData::getIconExportName(a2);
  MovieClip = StringTable::getMovieClip(IconSWF, IconExportName);
  result = (*(*a1 + 296LL))(a1, MovieClip, 1);
  *(a1 + 64) = 1;
  return result;
}
// D2D490: using guessed type void (__fastcall *off_D2D490[2])(ThumbnailItem *__hidden this);

//----- (00000000005E0EFC) ----------------------------------------------------
// Alternative name is '_ZN13ThumbnailItemD1Ev'
double __fastcall ThumbnailItem::~ThumbnailItem(__int64 a1)
{
  *a1 = off_D2D490;
  *(a1 + 336) = 0;
  return GameButton::~GameButton(a1);
}
// D2D490: using guessed type void (__fastcall *off_D2D490[2])(ThumbnailItem *__hidden this);

//----- (00000000007C1020) ----------------------------------------------------
void __fastcall ThumbnailItem::~ThumbnailItem(_QWORD *a1)
{
  *a1 = off_D2D490;
  a1[42] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D2D490: using guessed type void (__fastcall *off_D2D490[2])(ThumbnailItem *__hidden this);
