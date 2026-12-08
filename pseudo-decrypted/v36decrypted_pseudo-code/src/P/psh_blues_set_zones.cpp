//
// Group: psh_blues_set_zones
// Total functions: 1
//

//----- (0000000000AA0BC0) ----------------------------------------------------
void __fastcall _psh_blues_set_zones(
        PSH_Blues target,
        FT_UInt count,
        FT_Short *blues,
        FT_UInt count_others,
        FT_Short *other_blues,
        FT_Int fuzz,
        FT_Int family)
{
  PSH_Blue_TableRec *p_family_bottom; // x8
  PSH_Blues p_family_top; // x11
  FT_UInt v9; // w10
  FT_UInt v10; // w9
  FT_Int v11; // w14
  int v12; // w13
  FT_Short *v13; // x15
  FT_UInt v14; // w0
  PSH_Blues i; // x6
  PSH_Blue_ZoneRec *zones; // x16
  FT_Int v17; // w15
  __int64 v18; // x7
  FT_UInt v19; // w17
  __int64 v20; // x19
  PSH_Blue_ZoneRec *v21; // x6
  PSH_Blue_ZoneRec *v22; // x0
  PSH_Blue_ZoneRec *v23; // x6
  __int128 v24; // q0
  __int128 v25; // q2
  __int128 v26; // t1
  FT_Int org_delta; // w13
  PSH_Blue_ZoneRec *v28; // x12
  FT_Int v29; // w16
  PSH_Blue_ZoneRec *v30; // x15
  FT_Int v31; // w14
  FT_UInt v32; // w17
  __int64 v33; // x1
  PSH_Blue_ZoneRec *v34; // x1
  PSH_Blue_ZoneRec *v35; // x0
  __int128 v36; // q0
  __int128 v37; // q2
  __int128 v38; // t1
  FT_Int v39; // w16
  _DWORD *p_count; // x12
  FT_UInt v41; // w14
  FT_UInt v42; // w13
  int v43; // w14
  int v44; // w15
  int v45; // w16
  PSH_Blue_TableRec *v46; // x12
  FT_UInt v47; // w14
  FT_UInt v48; // w13
  FT_Int org_ref; // w14
  FT_Int v50; // w15
  FT_Int v51; // w16
  FT_Int org_top; // w12
  FT_UInt v53; // w10
  FT_Int *p_org_bottom; // x11
  FT_Int v55; // w13
  FT_Int v56; // w14
  FT_Int v57; // w12
  PSH_Blue_ZoneRec *v58; // x10
  FT_Int v59; // w10
  FT_UInt v60; // w9
  FT_Int *v61; // x8
  int v62; // w12
  FT_Int v63; // w13
  int v64; // w14
  int v65; // w11
  PSH_Blue_ZoneRec *v66; // x8

  p_family_bottom = &target->family_bottom;
  if ( !family )
    p_family_bottom = &target->normal_bottom;
  p_family_top = &target->family_top;
  v9 = 0;
  v10 = 0;
  if ( !family )
    p_family_top = target;
  p_family_top->normal_top.count = 0;
  p_family_bottom->count = 0;
  if ( count >= 2 )
  {
    v10 = 0;
    v9 = 0;
    v11 = blues[1];
    v12 = 0;
    v13 = blues;
    v14 = 0;
    for ( i = p_family_bottom; ; i = p_family_top )
    {
      zones = i->normal_top.zones;
      v17 = *v13 - v11;
      if ( v14 )
      {
        v18 = v14;
        v19 = v14;
        v20 = v14;
        while ( 1 )
        {
          if ( v11 < zones->org_ref )
          {
            v21 = i->normal_top.zones;
            v22 = &v21[v14 - 1];
            v23 = &v21[v18];
            do
            {
              v25 = *&v22->cur_ref;
              v24 = *&v22->cur_bottom;
              v26 = *&v22->org_ref;
              --v22;
              --v19;
              *&v23->cur_ref = v25;
              *&v23->cur_bottom = v24;
              *&v23->org_ref = v26;
              --v23;
            }
            while ( v19 );
            goto LABEL_18;
          }
          if ( v11 == zones->org_ref )
            break;
          ++zones;
          --v20;
          --v19;
          if ( !v20 )
            goto LABEL_18;
        }
        org_delta = zones->org_delta;
        if ( v17 < 0 )
        {
          if ( v17 > org_delta )
            goto LABEL_8;
        }
        else if ( v17 <= org_delta )
        {
          goto LABEL_8;
        }
        zones->org_delta = v17;
      }
      else
      {
LABEL_18:
        zones->org_ref = v11;
        zones->org_delta = v17;
        if ( v12 )
          ++v9;
        else
          ++v10;
      }
LABEL_8:
      count -= 2;
      blues += 2;
      if ( count <= 1 )
        break;
      v13 = blues + 1;
      v11 = *blues;
      v12 = 1;
      v14 = v9;
    }
  }
  p_family_top->normal_top.count = v9;
  p_family_bottom->count = v10;
  if ( count_others >= 2 )
  {
    v28 = p_family_bottom->zones;
    do
    {
      v29 = other_blues[1];
      v30 = p_family_bottom->zones;
      v31 = *other_blues - v29;
      if ( v10 )
      {
        v32 = v10;
        v33 = v10;
        v30 = p_family_bottom->zones;
        while ( 1 )
        {
          if ( v30->org_ref > v29 )
          {
            v34 = &v28[v10 - 1];
            v35 = &v28[v10];
            do
            {
              v37 = *&v34->cur_ref;
              v36 = *&v34->cur_bottom;
              v38 = *&v34->org_ref;
              --v34;
              --v32;
              *&v35->cur_ref = v37;
              *&v35->cur_bottom = v36;
              *&v35->org_ref = v38;
              --v35;
            }
            while ( v32 );
            goto LABEL_27;
          }
          if ( v30->org_ref == v29 )
            break;
          ++v30;
          --v33;
          --v32;
          if ( !v33 )
            goto LABEL_27;
        }
        v39 = v30->org_delta;
        if ( v31 < 0 )
        {
          if ( v31 > v39 )
            goto LABEL_28;
        }
        else if ( v31 <= v39 )
        {
          goto LABEL_28;
        }
        v30->org_delta = v31;
      }
      else
      {
LABEL_27:
        ++v10;
        v30->org_ref = v29;
        v30->org_delta = v31;
      }
LABEL_28:
      count_others -= 2;
      other_blues += 2;
    }
    while ( count_others > 1 );
  }
  p_family_top->normal_top.count = v9;
  p_family_bottom->count = v10;
  if ( v9 )
  {
    p_count = &p_family_top->normal_top.count;
    v41 = v9;
    v42 = v9 - 1;
    if ( v9 != 1 )
      goto LABEL_50;
    while ( 1 )
    {
      v43 = p_count[2];
      v44 = p_count[3];
      while ( 1 )
      {
        p_count[4] = v44 + v43;
        p_count[5] = v43;
        p_count += 12;
        v41 = v42--;
        if ( !v42 )
          break;
LABEL_50:
        if ( !v41 )
          goto LABEL_51;
        v43 = p_count[2];
        v44 = p_count[3];
        v45 = p_count[14] - v43;
        if ( v44 > v45 )
        {
          v44 = p_count[14] - v43;
          p_count[3] = v45;
        }
      }
    }
  }
LABEL_51:
  if ( v10 )
  {
    v46 = p_family_bottom;
    v47 = v10;
    v48 = v10 - 1;
    if ( v10 != 1 )
      goto LABEL_58;
    while ( 1 )
    {
      org_ref = v46->zones[0].org_ref;
      v50 = v46->zones[0].org_delta;
      while ( 1 )
      {
        v46->zones[0].org_top = org_ref;
        v46->zones[0].org_bottom = v50 + org_ref;
        v46 = (v46 + 48);
        v47 = v48--;
        if ( !v48 )
          break;
LABEL_58:
        if ( !v47 )
          goto LABEL_59;
        org_ref = v46->zones[0].org_ref;
        v50 = v46->zones[0].org_delta;
        v51 = org_ref - v46->zones[1].org_ref;
        if ( v50 < v51 )
        {
          v50 = org_ref - v46->zones[1].org_ref;
          v46->zones[0].org_delta = v51;
        }
      }
    }
  }
LABEL_59:
  if ( v9 )
  {
    org_top = p_family_top->normal_top.zones[0].org_top;
    v53 = v9 - 1;
    p_family_top->normal_top.zones[0].org_bottom -= fuzz;
    if ( v53 )
    {
      p_org_bottom = &p_family_top->normal_top.zones[1].org_bottom;
      do
      {
        v55 = *p_org_bottom;
        v56 = (*p_org_bottom - org_top) / 2;
        if ( v56 >= fuzz )
        {
          *(p_org_bottom - 13) = org_top + fuzz;
          *p_org_bottom = v55 - fuzz;
        }
        else
        {
          v57 = v56 + org_top;
          *p_org_bottom = v57;
          *(p_org_bottom - 13) = v57;
        }
        org_top = *(p_org_bottom - 1);
        --v53;
        p_org_bottom += 12;
      }
      while ( v53 );
      v58 = (p_org_bottom - 15);
    }
    else
    {
      v58 = p_family_top->normal_top.zones;
    }
    v58->org_top = org_top + fuzz;
  }
  if ( v10 )
  {
    v59 = p_family_bottom->zones[0].org_top;
    v60 = v10 - 1;
    p_family_bottom->zones[0].org_bottom -= fuzz;
    if ( v60 )
    {
      v61 = &p_family_bottom->zones[1].org_bottom;
      do
      {
        v62 = v59 + fuzz;
        v63 = (*v61 - v59) / 2;
        v64 = v63 + v59;
        v59 = *(v61 - 1);
        v65 = *v61 - fuzz;
        if ( v63 < fuzz )
        {
          v65 = v64;
          v62 = v64;
        }
        *v61 = v65;
        *(v61 - 13) = v62;
        --v60;
        v61 += 12;
      }
      while ( v60 );
      v66 = (v61 - 15);
    }
    else
    {
      v66 = p_family_bottom->zones;
    }
    v66->org_top = v59 + fuzz;
  }
}
