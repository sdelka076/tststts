//
// Group: UIComponent
// Total functions: 5
//

//----- (0000000000268274) ----------------------------------------------------
__int64 __fastcall UIComponent::init(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  (*(*a1 + 16LL))(a1, a2, 1);
  (*(*a1 + 16LL))(a1, a2, 2);
  result = (*(*a1 + 16LL))(a1, a2, 3);
  if ( a2 )
    return (*(*a2 + 8LL))(a2);
  return result;
}

//----- (000000000029F994) ----------------------------------------------------
// Alternative name is '_ZN11UIComponentD1Ev'
void __fastcall UIComponent::~UIComponent(__int64 a1)
{
  int v1; // w9
  _QWORD *v3; // x12
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v6; // x10
  int v7; // w9
  _QWORD *v8; // x11
  _OWORD *v9; // x12
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  void **v16; // x21

  v1 = *(a1 + 44);
  *a1 = off_D21AA8;
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 32);
      v4 = v1 - 1;
      v5 = *v3;
      *(a1 + 44) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v6 = (v1 - 2) + 1LL;
        v7 = v1 - 1;
        v8 = v3;
        if ( v6 < 4 )
          goto LABEL_9;
        v7 = v4 - (v6 & 0xFFFFFFFC);
        v8 = &v3[v6 & 0x1FFFFFFFCLL];
        v9 = v3 + 2;
        v10 = v6 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v6 != (v6 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v12 = v8 + 1;
          do
          {
            --v7;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v7 > 0 );
        }
      }
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v4 = *(a1 + 44);
      }
      v1 = v4;
    }
    while ( v4 );
  }
  v13 = *(a1 + 8);
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = *(a1 + 16);
  *(a1 + 8) = 0;
  if ( v14 )
    (*(*v14 + 8LL))(v14);
  v15 = *(a1 + 24);
  v16 = (a1 + 32);
  *(a1 + 16) = 0;
  if ( v15 )
    (*(*v15 + 8LL))(v15);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  if ( *v16 )
    ___ZdaPv(*v16);
  *v16 = 0;
  *(a1 + 40) = 0;
}
// D21AA8: using guessed type void (__fastcall *off_D21AA8[2])(UIComponent *__hidden this);

//----- (00000000002B83EC) ----------------------------------------------------
void __fastcall UIComponent::~UIComponent(void *a1)
{
  UIComponent::~UIComponent(a1);
  ___ZdlPv(a1);
}

//----- (00000000002D7CAC) ----------------------------------------------------
__int64 __fastcall UIComponent::refresh(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // x22
  __int64 result; // x0
  __int64 v8; // x23
  __int64 v9; // x0

  v4 = *(a2 + 16);
  *(a2 + 16) = GUIContainer::getMovieClip(*(a1 + 24));
  result = (*(**(a1 + 16) + 16LL))(*(a1 + 16), a2, a3);
  if ( *(a1 + 44) >= 1 )
  {
    v8 = 0;
    do
    {
      v9 = *(*(a1 + 32) + 8 * v8);
      result = (*(*v9 + 16LL))(v9, a2, a3);
      ++v8;
    }
    while ( v8 < *(a1 + 44) );
  }
  *(a2 + 16) = v4;
  return result;
}

//----- (00000000005FAC30) ----------------------------------------------------
__int64 __fastcall UIComponent::handle(__int64 result, __int64 a2, int a3)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x21
  __int64 *v10; // x22
  __int64 v11; // x23
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x0

  v4 = result;
  switch ( a3 )
  {
    case 3:
      v13 = *(a2 + 16);
      *(a2 + 16) = GUIContainer::getMovieClip(*(result + 24));
      result = (*(**(v4 + 16) + 16LL))(*(v4 + 16), a2, 3);
      if ( *(v4 + 44) >= 1 )
      {
        v14 = 0;
        do
        {
          v15 = *(*(v4 + 32) + 8 * v14);
          result = (*(*v15 + 16LL))(v15, a2, 3);
          ++v14;
        }
        while ( v14 < *(v4 + 44) );
      }
      goto LABEL_21;
    case 2:
      v13 = *(a2 + 16);
      *(a2 + 16) = GUIContainer::getMovieClip(*(result + 24));
      result = (*(**(v4 + 16) + 16LL))(*(v4 + 16), a2, 2);
      if ( *(v4 + 44) >= 1 )
      {
        v16 = 0;
        do
        {
          v17 = *(*(v4 + 32) + 8 * v16);
          result = (*(*v17 + 16LL))(v17, a2, 2);
          ++v16;
        }
        while ( v16 < *(v4 + 44) );
      }
LABEL_21:
      *(a2 + 16) = v13;
      return result;
    case 1:
      v5 = *(result + 24);
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      v6 = *(v4 + 8);
      *(v4 + 24) = 0;
      v7 = (*(*v6 + 16LL))(v6, a2);
      if ( !v7 )
        Debugger::error("BRRRR");
      v8 = ___Znwm(0xB8u);
      DropGUIContainer::DropGUIContainer(v8);
      *(v4 + 24) = v8;
      (*(*v8 + 288LL))(v8, v7);
      v10 = (a2 + 16);
      v9 = *(a2 + 16);
      if ( v9 )
      {
        Sprite::addChild(*(a2 + 16), *(v4 + 24));
        v9 = *v10;
      }
      *(a2 + 16) = GUIContainer::getMovieClip(*(v4 + 24));
      result = (*(**(v4 + 16) + 16LL))(*(v4 + 16), a2, 1);
      if ( *(v4 + 44) >= 1 )
      {
        v11 = 0;
        do
        {
          v12 = *(*(v4 + 32) + 8 * v11);
          result = (*(*v12 + 16LL))(v12, a2, 1);
          ++v11;
        }
        while ( v11 < *(v4 + 44) );
      }
      *v10 = v9;
      break;
  }
  return result;
}
