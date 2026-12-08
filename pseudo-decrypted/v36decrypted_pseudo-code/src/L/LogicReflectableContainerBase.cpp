//
// Group: LogicReflectableContainerBase
// Total functions: 12
//

//----- (00000000002D4768) ----------------------------------------------------
__int64 __fastcall LogicReflectableContainerBase::destruct(__int64 a1)
{
  __int64 v2; // x20
  unsigned int v3; // w21
  __int64 v4; // x0
  _QWORD *v5; // x19
  _QWORD *v6; // t1

  v2 = a1 + 16;
  if ( *(a1 + 32) >= 1 )
  {
    v3 = 0;
    do
    {
      v4 = (*(*a1 + 72LL))(a1, v3);
      (*(*a1 + 40LL))(a1, v4);
      ++v3;
    }
    while ( v3 < *(a1 + 32) );
  }
  v6 = *(a1 + 24);
  v5 = (a1 + 24);
  *(v5 - 2) = 0;
  std::__tree<std::__value_type<int,LogicReflectable *>,std::__map_value_compare<int,std::__value_type<int,LogicReflectable *>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicReflectable *>>>::destroy(
    v2,
    v6);
  *(v5 - 1) = v5;
  *v5 = 0;
  v5[1] = 0;
  String::operator=((v5 + 2), &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12917);
  return String::operator=((v5 + 4), &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12917);
}

//----- (00000000002D6278) ----------------------------------------------------
__int64 __fastcall LogicReflectableContainerBase::existingItem(__int64 a1, __int64 a2)
{
  return a2;
}

//----- (00000000006982FC) ----------------------------------------------------
__int64 __fastcall LogicReflectableContainerBase::remove(__int64 a1, __int64 a2)
{
  unsigned int v4; // w21
  int v5; // w0
  __int64 *v6; // x8
  __int64 v7; // x21
  __int64 v8; // x10
  _QWORD *v9; // x10
  _QWORD *v10; // x9
  __int64 v11; // x10
  __int64 v12; // x11
  _QWORD *v13; // t1

  if ( *(a1 + 32) >= 1 )
  {
    v4 = 0;
    while ( (*(*a1 + 72LL))(a1, v4) != a2 )
    {
      if ( ++v4 >= *(a1 + 32) )
        return (*(*a1 + 48LL))(a1, a2);
    }
    (*(*a1 + 80LL))(a1, v4);
    v5 = (*(*a2 + 56LL))(a2);
    v6 = *(a1 + 24);
    if ( v6 )
    {
      v7 = a1 + 24;
      v8 = *(a1 + 24);
      do
      {
        if ( *(v8 + 32) >= v5 )
          v7 = v8;
        v8 = *(v8 + 8LL * (*(v8 + 32) < v5));
      }
      while ( v8 );
      if ( v7 != a1 + 24 && v5 >= *(v7 + 32) )
      {
        v9 = *(v7 + 8);
        if ( v9 )
        {
          do
          {
            v10 = v9;
            v9 = *v9;
          }
          while ( v9 );
        }
        else
        {
          v11 = v7 + 16;
          v10 = *(v7 + 16);
          if ( *v10 != v7 )
          {
            do
            {
              v12 = *v11;
              v13 = *(*v11 + 16LL);
              v11 = *v11 + 16LL;
              v10 = v13;
            }
            while ( *v13 != v12 );
          }
        }
        if ( *(a1 + 16) == v7 )
          *(a1 + 16) = v10;
        --*(a1 + 32);
        std::__tree_remove<std::__tree_node_base<void *> *>(v6, v7);
        ___ZdlPv(v7);
      }
    }
  }
  return (*(*a1 + 48LL))(a1, a2);
}

//----- (00000000007FD724) ----------------------------------------------------
void __fastcall LogicReflectableContainerBase::reflect(unsigned int *a1, __int64 a2)
{
  _QWORD *v4; // x2
  unsigned int v5; // w0
  int v6; // w8
  __int64 v7; // x1
  _QWORD *v8; // x2
  int v9; // w0
  int v10; // w20
  unsigned int v11; // w22
  unsigned int *v12; // x23
  __int64 v13; // x26
  __int64 v14; // x1
  int v15; // w25
  __int64 v16; // x0
  __int64 v17; // x27
  __int64 *v18; // x0
  unsigned int *v19; // x28
  unsigned int *v20; // x8
  unsigned int *v21; // x9
  unsigned int **v22; // x8
  __int64 v23; // x27
  int v24; // w24
  __int64 v25; // x9
  unsigned int *v26; // x10
  unsigned int **v27; // t1
  unsigned int *v28; // x24
  __int64 **v29; // x28
  int v30; // w8
  __int64 *v31; // x26
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 *v34; // x1
  __int64 v35; // x0
  __int64 v36; // x27
  signed int v37; // w0
  __int64 *v38; // x8
  unsigned int *v39; // x28
  unsigned int *v40; // x9
  unsigned int *v41; // x10
  unsigned int **v42; // x9
  __int64 v43; // x10
  unsigned int *v44; // x11
  unsigned int **v45; // t1
  __int64 v46; // x0
  signed int v47; // w21
  __int64 v48; // x22
  signed int v49; // w0
  __int64 *v50; // x8
  unsigned int *v51; // x23
  unsigned int *v52; // x9
  unsigned int *v53; // x10
  unsigned int **v54; // x9
  __int64 v55; // x10
  unsigned int *v56; // x11
  unsigned int **v57; // t1

  if ( !a1[10] )
    return;
  v4 = a1 + 16;
  if ( a1[15] > 7 )
    v4 = *v4;
  v5 = (*(*a2 + 48LL))(a2, a1[3], v4, 0);
  v6 = a1[11];
  v7 = a1[8];
  v8 = a1 + 12;
  a1[3] = v5;
  if ( v6 > 7 )
    v8 = *v8;
  v9 = (*(*a2 + 168LL))(a2, v7, v8);
  if ( v9 < 1 )
  {
    v10 = 0;
    goto LABEL_81;
  }
  v10 = v9;
  v11 = 0;
  v12 = a1 + 6;
  while ( ((*(*a2 + 184LL))(a2) & 1) != 0 )
  {
    if ( v11 >= a1[8] )
    {
      v13 = 0;
      v14 = 0xFFFFFFFFLL;
    }
    else
    {
      v13 = (*(*a1 + 72LL))(a1, v11);
      v14 = (*(*v13 + 56LL))(v13);
    }
    v15 = (*(*a2 + 48LL))(a2, v14, "id", 0xFFFFFFFFLL);
    if ( v15 == -1 || (!v13 || (*(*v13 + 56LL))(v13) != v15) && (v13 = (*(*a1 + 32LL))(a1, v15)) == 0 )
    {
      v23 = (*(*a1 + 56LL))(a1, a1[2], a2);
      (*(*v23 + 64LL))(v23, v15);
      v24 = 1;
      v13 = v23;
      if ( !v23 )
        goto LABEL_78;
      goto LABEL_52;
    }
    v16 = (*(*a1 + 64LL))(a1, v13, a2);
    if ( v16 == v13 )
    {
      v24 = 0;
      goto LABEL_52;
    }
    v17 = v16;
    (*(*a1 + 80LL))(a1, v11);
    v18 = *(a1 + 3);
    if ( v18 )
    {
      v19 = a1 + 6;
      v20 = *(a1 + 3);
      do
      {
        if ( v20[8] >= v15 )
          v19 = v20;
        v20 = *&v20[2 * (v20[8] < v15)];
      }
      while ( v20 );
      if ( v19 != v12 && v15 >= v19[8] )
      {
        v21 = *(v19 + 1);
        if ( v21 )
        {
          do
          {
            v22 = v21;
            v21 = *v21;
          }
          while ( v21 );
        }
        else
        {
          v25 = (v19 + 4);
          v22 = *(v19 + 2);
          if ( *v22 != v19 )
          {
            do
            {
              v26 = *v25;
              v27 = *(*v25 + 16LL);
              v25 = *v25 + 16LL;
              v22 = v27;
            }
            while ( *v27 != v26 );
          }
        }
        if ( *(a1 + 2) == v19 )
          *(a1 + 2) = v22;
        --*(a1 + 4);
        std::__tree_remove<std::__tree_node_base<void *> *>(v18, v19);
        ___ZdlPv(v19);
      }
    }
    (*(*a1 + 48LL))(a1, v13);
    (*(*a1 + 40LL))(a1, v13);
    (*(*v17 + 64LL))(v17, v15);
    (*(*a1 + 96LL))(a1, v11, v17);
    v28 = *(a1 + 3);
    if ( v28 )
    {
      v29 = (a1 + 6);
      while ( 1 )
      {
        while ( 1 )
        {
          v30 = v28[8];
          if ( v15 < v30 )
            break;
          if ( v30 >= v15 )
            goto LABEL_45;
          v29 = (v28 + 2);
          if ( !*(v28 + 1) )
            goto LABEL_45;
          v28 = *(v28 + 1);
        }
        if ( !*v28 )
          break;
        v29 = v28;
        v28 = *v28;
      }
      v29 = v28;
LABEL_46:
      v32 = ___Znwm(0x30u);
      *(v32 + 32) = v15;
      *(v32 + 40) = 0;
      *v32 = 0;
      *(v32 + 8) = 0;
      *(v32 + 16) = v28;
      *v29 = v32;
      v31 = v32;
      v33 = **(a1 + 2);
      if ( v33 )
      {
        *(a1 + 2) = v33;
        v34 = *v29;
      }
      else
      {
        v34 = v32;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 3), v34);
      ++*(a1 + 4);
      goto LABEL_51;
    }
    v28 = a1 + 6;
    v29 = (a1 + 6);
LABEL_45:
    v31 = *v29;
    if ( !*v29 )
      goto LABEL_46;
LABEL_51:
    v24 = 0;
    v31[5] = v17;
    v13 = v17;
    if ( !v17 )
      goto LABEL_78;
LABEL_52:
    if ( (*(*v13 + 24LL))(v13) != a1[2] )
    {
LABEL_78:
      Debugger::error("LogicReflectableContainerBase::reflect() - loaded type doesn't match expected type!");
      (*(*a2 + 40LL))(a2);
      goto LABEL_80;
    }
    if ( v24 )
      LogicReflectableContainerBase::add(a1, v13, v15);
    (*(*v13 + 40LL))(v13, a2);
    (*(*a2 + 40LL))(a2);
    if ( (*(*a1 + 72LL))(a1, v11) != v13 )
    {
      while ( v11 < a1[8] )
      {
        v35 = (*(*a1 + 72LL))(a1, v11);
        if ( v35 == v13 )
          break;
        v36 = v35;
        (*(*a1 + 80LL))(a1, v11);
        v37 = (*(*v36 + 56LL))(v36);
        v38 = *(a1 + 3);
        if ( v38 )
        {
          v39 = a1 + 6;
          v40 = *(a1 + 3);
          do
          {
            if ( v40[8] >= v37 )
              v39 = v40;
            v40 = *&v40[2 * (v40[8] < v37)];
          }
          while ( v40 );
          if ( v39 != v12 && v37 >= v39[8] )
          {
            v41 = *(v39 + 1);
            if ( v41 )
            {
              do
              {
                v42 = v41;
                v41 = *v41;
              }
              while ( v41 );
            }
            else
            {
              v43 = (v39 + 4);
              v42 = *(v39 + 2);
              if ( *v42 != v39 )
              {
                do
                {
                  v44 = *v43;
                  v45 = *(*v43 + 16LL);
                  v43 = *v43 + 16LL;
                  v42 = v45;
                }
                while ( *v45 != v44 );
              }
            }
            if ( *(a1 + 2) == v39 )
              *(a1 + 2) = v42;
            --*(a1 + 4);
            std::__tree_remove<std::__tree_node_base<void *> *>(v38, v39);
            ___ZdlPv(v39);
          }
        }
        (*(*a1 + 48LL))(a1, v36);
        (*(*a1 + 40LL))(a1, v36);
      }
    }
    v46 = (*(*a1 + 72LL))(a1, v11);
    if ( (*(*v46 + 56LL))(v46) != v15 )
      Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12917);
    if ( ++v11 == v10 )
      goto LABEL_80;
  }
  Debugger::error("LogicReflectableContainerBase::reflect() - couldn't enter object!");
LABEL_80:
  (*(*a2 + 176LL))(a2);
LABEL_81:
  v47 = a1[8];
  if ( v10 < v47 )
  {
    do
    {
      v48 = (*(*a1 + 80LL))(a1, --v47);
      v49 = (*(*v48 + 56LL))(v48);
      v50 = *(a1 + 3);
      if ( v50 )
      {
        v51 = a1 + 6;
        v52 = *(a1 + 3);
        do
        {
          if ( v52[8] >= v49 )
            v51 = v52;
          v52 = *&v52[2 * (v52[8] < v49)];
        }
        while ( v52 );
        if ( v51 != a1 + 6 && v49 >= v51[8] )
        {
          v53 = *(v51 + 1);
          if ( v53 )
          {
            do
            {
              v54 = v53;
              v53 = *v53;
            }
            while ( v53 );
          }
          else
          {
            v55 = (v51 + 4);
            v54 = *(v51 + 2);
            if ( *v54 != v51 )
            {
              do
              {
                v56 = *v55;
                v57 = *(*v55 + 16LL);
                v55 = *v55 + 16LL;
                v54 = v57;
              }
              while ( *v57 != v56 );
            }
          }
          if ( *(a1 + 2) == v51 )
            *(a1 + 2) = v54;
          --*(a1 + 4);
          std::__tree_remove<std::__tree_node_base<void *> *>(v50, v51);
          ___ZdlPv(v51);
        }
      }
      (*(*a1 + 48LL))(a1, v48);
      (*(*a1 + 40LL))(a1, v48);
    }
    while ( v47 > v10 );
    v47 = a1[8];
  }
  if ( v10 != v47 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12917);
}

//----- (00000000007FE874) ----------------------------------------------------
__int64 __fastcall LogicReflectableContainerBase::createItem(__int64 a1)
{
  return LogicReflectableFactory::createReflectable(*(a1 + 8));
}

//----- (0000000000893900) ----------------------------------------------------
__int64 __fastcall LogicReflectableContainerBase::accessReflectableForId(__int64 a1, int a2)
{
  __int64 v2; // x0
  __int64 v3; // x9
  __int64 v4; // t1
  __int64 v5; // x8

  v4 = *(a1 + 24);
  v2 = a1 + 24;
  v3 = v4;
  if ( !v4 )
    return 0;
  v5 = v2;
  do
  {
    if ( *(v3 + 32) >= a2 )
      v5 = v3;
    v3 = *(v3 + 8LL * (*(v3 + 32) < a2));
  }
  while ( v3 );
  if ( v5 != v2 && *(v5 + 32) <= a2 )
    return *(v5 + 40);
  else
    return 0;
}

//----- (00000000008A58B8) ----------------------------------------------------
__int64 __fastcall LogicReflectableContainerBase::destructItem(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
  {
    (*(*a2 + 16LL))(a2);
    return (*(*a2 + 8LL))(a2);
  }
  return result;
}

//----- (00000000008BC1D0) ----------------------------------------------------
__int64 *__fastcall LogicReflectableContainerBase::add(__int64 a1, __int64 a2, int a3)
{
  int v6; // w22
  bool v7; // vf
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 *result; // x0
  __int64 **v11; // x23
  __int64 *v12; // x24
  int v13; // w8
  __int64 *v14; // x22
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 *v17; // x1

  (*(*a2 + 64LL))(a2, a3);
  v6 = *(a1 + 32);
  while ( 1 )
  {
    v7 = __OFSUB__(v6--, 1);
    if ( v6 < 0 != v7 )
      break;
    v8 = (*(*a1 + 72LL))(a1, v6);
    if ( (*(*v8 + 56LL))(v8) < a3 )
    {
      v9 = (v6 + 1);
      goto LABEL_6;
    }
  }
  v9 = 0;
LABEL_6:
  result = (*(*a1 + 96LL))(a1, v9, a2);
  v11 = (a1 + 24);
  v12 = *(a1 + 24);
  if ( v12 )
  {
    v11 = (a1 + 24);
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = *(v12 + 8);
        if ( v13 > a3 )
          break;
        if ( v13 >= a3 )
          goto LABEL_15;
        v11 = (v12 + 1);
        if ( !v12[1] )
          goto LABEL_15;
        v12 = v12[1];
      }
      if ( !*v12 )
        break;
      v11 = v12;
      v12 = *v12;
    }
    v11 = v12;
    goto LABEL_16;
  }
  v12 = (a1 + 24);
LABEL_15:
  v14 = *v11;
  if ( !*v11 )
  {
LABEL_16:
    v15 = ___Znwm(0x30u);
    *(v15 + 32) = a3;
    *(v15 + 40) = 0;
    *v15 = 0;
    *(v15 + 8) = 0;
    *(v15 + 16) = v12;
    *v11 = v15;
    v14 = v15;
    v16 = **(a1 + 16);
    if ( v16 )
    {
      *(a1 + 16) = v16;
      v17 = *v11;
    }
    else
    {
      v17 = v15;
    }
    result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 24), v17);
    ++*(a1 + 32);
  }
  v14[5] = a2;
  return result;
}

//----- (00000000008D36DC) ----------------------------------------------------
__int64 __fastcall LogicReflectableContainerBase::getReflectableForId(__int64 a1, int a2)
{
  __int64 v2; // x0
  __int64 v3; // x9
  __int64 v4; // t1
  __int64 v5; // x8

  v4 = *(a1 + 24);
  v2 = a1 + 24;
  v3 = v4;
  if ( !v4 )
    return 0;
  v5 = v2;
  do
  {
    if ( *(v3 + 32) >= a2 )
      v5 = v3;
    v3 = *(v3 + 8LL * (*(v3 + 32) < a2));
  }
  while ( v3 );
  if ( v5 != v2 && *(v5 + 32) <= a2 )
    return *(v5 + 40);
  else
    return 0;
}

//----- (00000000008E4420) ----------------------------------------------------
void __fastcall LogicReflectableContainerBase::add(_DWORD *a1, __int64 a2)
{
  int v4; // w20
  unsigned int v5; // w24
  int v6; // w22
  int v7; // w0
  unsigned int ReflectableId; // w22
  __int64 v9; // x0

  v4 = 0;
  v5 = 1;
  do
  {
    v6 = (v5 + a1[3] - 1) % 99999;
    v7 = (*(*a2 + 24LL))(a2);
    ReflectableId = ReflectableId::createReflectableId(v7, v6);
    v9 = (*(*a1 + 24LL))(a1, ReflectableId);
    if ( !v9 )
      v4 = ReflectableId;
    if ( v5 >= 0x1869F )
      break;
    ++v5;
  }
  while ( v9 );
  if ( v4 )
  {
    a1[3] = (v4 % 100000 + 1) % 99999;
    LogicReflectableContainerBase::add(a1, a2, v4);
  }
  else
  {
    Debugger::error("LogicReflectableContainerBase::add() - couldn't generate a reflectable ID, container must be full!");
  }
}

//----- (000000000092FD18) ----------------------------------------------------
void __fastcall LogicReflectableContainerBase::LogicReflectableContainerBase(_QWORD *a1, int a2, char *a3)
{
  __int64 v3; // x21
  _QWORD **v5; // x25
  _QWORD *v8; // x24
  __int64 v9; // x0
  _QWORD v10[2]; // [xsp+0h] [xbp-50h] BYREF

  v3 = (a1 + 5);
  a1[4] = 0;
  *a1 = off_D69FD0;
  a1[3] = 0;
  v5 = (a1 + 3);
  a1[2] = a1 + 3;
  v8 = a1 + 2;
  String::String(a1 + 5);
  String::String(a1 + 7);
  a1[1] = 0;
  std::__tree<std::__value_type<int,LogicReflectable *>,std::__map_value_compare<int,std::__value_type<int,LogicReflectable *>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicReflectable *>>>::destroy(
    v8,
    *v5);
  *v8 = v5;
  a1[4] = 0;
  *v5 = 0;
  String::operator=(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12917);
  String::operator=((a1 + 7), &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12917);
  *(a1 + 2) = a2;
  if ( a3 )
  {
    v9 = String::operator=(v3, a3);
    operator+(v9, "NextId", v10);
    String::operator=(a1 + 14, v10);
    String::~String(v10);
  }
  else
  {
    String::operator=(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12917);
    String::operator=((a1 + 7), &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12917);
  }
}
// D69FD0: using guessed type void (__fastcall *off_D69FD0[2])(LogicReflectableContainerBase *__hidden this);

//----- (0000000000A62024) ----------------------------------------------------
void __fastcall LogicReflectableContainerBase::~LogicReflectableContainerBase(__int64 a1)
{
  *a1 = off_D69FD0;
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  std::__tree<std::__value_type<int,LogicReflectable *>,std::__map_value_compare<int,std::__value_type<int,LogicReflectable *>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicReflectable *>>>::destroy(
    a1 + 16,
    *(a1 + 24));
}
// D69FD0: using guessed type void (__fastcall *off_D69FD0[2])(LogicReflectableContainerBase *__hidden this);
