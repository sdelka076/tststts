//
// Group: cff_get_ros
// Total functions: 1
//

//----- (0000000000A92840) ----------------------------------------------------
FT_Error __fastcall _cff_get_ros(CFF_Face face, const char **registry, const char **ordering, FT_Int *supplement)
{
  void *data; // x22
  unsigned int v5; // w0
  FT_Error result; // w0
  __int64 v10; // x8
  unsigned int v11; // w8
  const char *v12; // x0
  unsigned int v13; // w0
  unsigned int v14; // w8
  __int64 v15; // x8

  data = face->extra.data;
  if ( !data )
    return 0;
  v5 = *(data + 467);
  if ( v5 == 0xFFFF )
    return 6;
  if ( registry )
  {
    v10 = *(data + 621);
    if ( !v10 )
    {
      v11 = v5 - 391;
      if ( v5 < 0x187 )
      {
        v10 = *(data + 619);
        if ( v10 )
          v10 = (*(v10 + 40))();
      }
      else if ( *(data + 402) <= v11 )
      {
        v10 = 0;
      }
      else
      {
        v10 = *(*(data + 202) + 8LL * v11);
      }
      *(data + 621) = v10;
    }
    *registry = v10;
  }
  if ( ordering )
  {
    v12 = *(data + 622);
    if ( v12 )
    {
LABEL_20:
      *ordering = v12;
      goto LABEL_21;
    }
    v13 = *(data + 468);
    if ( v13 != 0xFFFF )
    {
      v14 = v13 - 391;
      if ( v13 < 0x187 )
      {
        v15 = *(data + 619);
        if ( v15 )
        {
          v12 = (*(v15 + 40))();
          goto LABEL_19;
        }
      }
      else if ( *(data + 402) > v14 )
      {
        v12 = *(*(data + 202) + 8LL * v14);
        goto LABEL_19;
      }
    }
    v12 = 0;
LABEL_19:
    *(data + 622) = v12;
    goto LABEL_20;
  }
LABEL_21:
  result = 0;
  if ( supplement )
    *supplement = *(data + 235);
  return result;
}
