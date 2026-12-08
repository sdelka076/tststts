//
// Group: ftc_basic_family_compare
// Total functions: 1
//

//----- (0000000000ADC938) ----------------------------------------------------
FT_Bool __fastcall _ftc_basic_family_compare(FTC_MruNode ftcfamily, FT_Pointer ftcquery)
{
  int prev; // w8
  FT_Bool result; // w0

  result = ftcfamily[2].prev == *(ftcquery + 2)
        && LODWORD(ftcfamily[3].next) == *(ftcquery + 6)
        && HIDWORD(ftcfamily[3].next) == *(ftcquery + 7)
        && (prev = ftcfamily[3].prev, (prev != 0) != (*(ftcquery + 8) == 0))
        && (prev || HIDWORD(ftcfamily[3].prev) == *(ftcquery + 9) && LODWORD(ftcfamily[4].next) == *(ftcquery + 10))
        && LODWORD(ftcfamily[4].prev) == *(ftcquery + 12);
  return result;
}
