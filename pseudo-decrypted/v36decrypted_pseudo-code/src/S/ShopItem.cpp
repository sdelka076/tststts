//
// Group: ShopItem
// Total functions: 7
//

//----- (000000000027514C) ----------------------------------------------------
__int64 __fastcall ShopItem::setBlocked(__int64 a1, char a2)
{
  return MovieClip::setChildVisible(a1, "inactive", a2 & 1);
}

//----- (00000000003A6F8C) ----------------------------------------------------
__int64 __fastcall ShopItem::setProcessing(__int64 a1, char a2)
{
  return MovieClip::setChildVisible(a1, "processing_ani", a2 & 1);
}

//----- (00000000005F0EC0) ----------------------------------------------------
__int64 __fastcall ShopItem::setBlockedAndProcessing(__int64 a1, char a2)
{
  char v2; // w20

  v2 = a2 & 1;
  MovieClip::setChildVisible(a1, "inactive", a2 & 1);
  return MovieClip::setChildVisible(a1, "processing_ani", v2);
}

//----- (00000000009AF2F0) ----------------------------------------------------
__int64 ShopItem::isFreeItem()
{
  return 0;
}

//----- (00000000009BB7F0) ----------------------------------------------------
__int64 ShopItem::getChronosEventId()
{
  return 0xFFFFFFFFLL;
}

//----- (00000000009FF244) ----------------------------------------------------
__int64 ShopItem::getForcedBounds()
{
  return 0;
}

//----- (0000000000A122A8) ----------------------------------------------------
__int64 ShopItem::getFilterType()
{
  return 0xFFFFFFFFLL;
}
