//
// Group: getHeroItemSortingName
// Total functions: 1
//

//----- (00000000005D2590) ----------------------------------------------------
void *__fastcall getHeroItemSortingName(unsigned int a1)
{
  if ( a1 > 6 )
    return &StringTable::EMPTY_STRING;
  else
    return StringTable::getString(switch_table__Z22getHeroItemSortingName15HeroItemSorting_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7442[a1]);
}
// D6B6B0: using guessed type char *switch_table__Z22getHeroItemSortingName15HeroItemSorting_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7442[7];
