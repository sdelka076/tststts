//
// Group: sortBadges
// Total functions: 1
//

//----- (0000000000436E44) ----------------------------------------------------
__int64 __fastcall sortBadges(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  void *Category; // x0
  __int64 v5; // x19
  __int64 v6; // x21
  void *v7; // x0
  void *Name; // x20
  void *v9; // x0

  v2 = *(a1 + 336);
  Category = LogicAllianceBadgeData::getCategory(v2);
  v5 = *(a2 + 336);
  v6 = Category;
  v7 = LogicAllianceBadgeData::getCategory(v5);
  if ( String::equals(v6, v7) )
  {
    Name = LogicData::getName(v2);
    v9 = LogicData::getName(v5);
  }
  else
  {
    Name = LogicAllianceBadgeData::getCategory(v2);
    v9 = LogicAllianceBadgeData::getCategory(v5);
  }
  return String::operator<(Name, v9);
}
