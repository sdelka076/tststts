//
// Group: FT_Outline_Reverse
// Total functions: 1
//

//----- (0000000000A88870) ----------------------------------------------------
void __fastcall _FT_Outline_Reverse(FT_Outline_0 *outline)
{
  unsigned __int16 v1; // w8
  __int64 v2; // x10
  __int64 v3; // x9
  FT_Vector *points; // x12
  FT_Vector *v5; // x11
  unsigned __int64 v6; // x12
  bool v7; // cf
  char *tags; // x12
  char *v9; // x11
  unsigned __int64 v10; // x10
  char v11; // w13
  FT_Vector v12; // [xsp+0h] [xbp-10h]

  if ( outline )
  {
    if ( outline->n_contours >= 1 )
    {
      v1 = 0;
      v2 = 0;
      do
      {
        v3 = outline->contours[v1];
        if ( v2 < v3 )
        {
          points = outline->points;
          v5 = &points[v3];
          v6 = &points[v2 + 1];
          do
          {
            v12 = *(v6 - 16);
            *(v6 - 16) = *v5;
            *v5-- = v12;
            v7 = v6 >= v5;
            v6 += 16LL;
          }
          while ( !v7 );
          if ( v2 < v3 )
          {
            tags = outline->tags;
            v9 = &tags[v3];
            v10 = &tags[v2 + 1];
            do
            {
              v11 = *(v10 - 1);
              *(v10 - 1) = *v9;
              *v9-- = v11;
              v7 = v10++ >= v9;
            }
            while ( !v7 );
          }
        }
        ++v1;
        v2 = v3 + 1;
      }
      while ( outline->n_contours > v1 );
    }
    outline->flags ^= 4u;
  }
}
