//
// Group: ShadowRendererTriangle
// Total functions: 1
//

//----- (00000000008AAC34) ----------------------------------------------------
__int64 *__fastcall ShadowRenderer::Triangle::addToVB(__int64 *result, __int64 a2)
{
  __int64 v2; // x8
  unsigned int v3; // w10
  __int16 v4; // w9
  __int64 v5; // x10
  __int64 v6; // x8
  unsigned int v7; // w9
  __int64 v8; // x11
  __int64 v9; // x11
  __int64 v10; // x9
  __int64 v11; // x11
  __int64 v12; // x9
  __int64 v13; // x11
  __int64 v14; // x9
  __int64 v15; // x11
  __int64 v16; // x8

  v2 = *(a2 + 48);
  v3 = *(a2 + 52);
  v4 = *(a2 + 26);
  if ( v2 < v3 )
  {
    v8 = *(a2 + 40);
    *(a2 + 48) = v2 + 1;
    *(v8 + 2 * v2) = v4;
    LODWORD(v2) = v2 + 1;
    if ( v2 < v3 )
    {
      v9 = *(a2 + 40);
      *(a2 + 48) = v2 + 1;
      *(v9 + 2LL * v2) = v4 + 1;
      LODWORD(v2) = v2 + 1;
      if ( v2 >= v3 )
        goto LABEL_4;
      goto LABEL_3;
    }
  }
  if ( v2 < v3 )
  {
LABEL_3:
    v5 = *(a2 + 40);
    *(a2 + 48) = v2 + 1;
    *(v5 + 2LL * v2) = v4 + 2;
  }
LABEL_4:
  v6 = *(a2 + 26);
  v7 = *(a2 + 28);
  if ( v6 >= v7 )
    goto LABEL_5;
  v10 = *(a2 + 8);
  *(a2 + 26) = v6 + 1;
  v11 = *result;
  v6 = v10 + 12 * v6;
  *(v6 + 8) = *(result + 2);
  *v6 = v11;
  LODWORD(v6) = *(a2 + 26);
  v7 = *(a2 + 28);
  if ( v6 >= v7 )
  {
LABEL_5:
    if ( v6 < v7 )
    {
LABEL_12:
      v14 = *(a2 + 8);
      *(a2 + 26) = v6 + 1;
      v15 = result[3];
      v16 = v14 + 12LL * v6;
      *(v16 + 8) = *(result + 8);
      *v16 = v15;
    }
  }
  else
  {
    v12 = *(a2 + 8);
    *(a2 + 26) = v6 + 1;
    v13 = *(result + 12);
    v6 = v12 + 12LL * v6;
    *(v6 + 8) = *(result + 5);
    *v6 = v13;
    LODWORD(v6) = *(a2 + 26);
    if ( v6 < *(a2 + 28) )
      goto LABEL_12;
  }
  return result;
}
