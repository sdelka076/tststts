//
// Group: ZN6yoozoo20ScOnSuperSdkListener11setListenerEPNS_16ScYoozooListenerE
// Total functions: 2
//

//----- (000000000017EE40) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo20ScOnSuperSdkListener11setListenerEPNS_16ScYoozooListenerE(
        yoozoo::ScOnSuperSdkListener *this,
        yoozoo::ScYoozooListener *listener)
{
  __ZN6yoozoo20ScOnSuperSdkListener11setListenerEPNS_16ScYoozooListenerE(this, listener);
}

//----- (0000000000A756A0) ----------------------------------------------------
void __fastcall __ZN6yoozoo20ScOnSuperSdkListener11setListenerEPNS_16ScYoozooListenerE(
        yoozoo::ScOnSuperSdkListener *this,
        yoozoo::ScYoozooListener *listener)
{
  unsigned __int64 value; // x8
  std::__list_node_base<String,void *>::__link_pointer next; // x20
  std::__list_node_base<String,void *>::__link_pointer prev; // x8
  std::__list_node_base<String,void *>::__link_pointer v6; // x20
  std::__list_node_base<String,void *>::__link_pointer v7; // x8
  std::__list_node_base<String,void *>::__link_pointer v8; // x20
  std::__list_node_base<String,void *>::__link_pointer v9; // x8
  _BYTE v10[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+48h] [xbp-48h] BYREF
  String module; // [xsp+58h] [xbp-38h] BYREF
  __int64 v16; // [xsp+68h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  value = this->m_enqueuedCallbacks.__size_alloc_.__value_;
  this->m_pListener = listener;
  if ( value )
  {
    do
    {
      String::String(&module, &this->m_enqueuedCallbacks.__end_.__next_[1]);
      next = this->m_enqueuedCallbacks.__end_.__next_;
      prev = next->__prev_;
      prev->__next_ = next->__next_;
      next->__next_->__prev_ = prev;
      --this->m_enqueuedCallbacks.__size_alloc_.__value_;
      String::~String(&next[1]);
      ___ZdlPv(next);
      String::String(v14, &this->m_enqueuedCallbacks.__end_.__next_[1]);
      v6 = this->m_enqueuedCallbacks.__end_.__next_;
      v7 = v6->__prev_;
      v7->__next_ = v6->__next_;
      v6->__next_->__prev_ = v7;
      --this->m_enqueuedCallbacks.__size_alloc_.__value_;
      String::~String(&v6[1]);
      ___ZdlPv(v6);
      String::String(v13, &this->m_enqueuedCallbacks.__end_.__next_[1]);
      v8 = this->m_enqueuedCallbacks.__end_.__next_;
      v9 = v8->__prev_;
      v9->__next_ = v8->__next_;
      v8->__next_->__prev_ = v9;
      --this->m_enqueuedCallbacks.__size_alloc_.__value_;
      String::~String(&v8[1]);
      ___ZdlPv(v8);
      String::String(v12, &module);
      String::String(v11, v14);
      String::String(v10, v13);
      (*(this->_vptr$JavaClass + 3))(this, v12, v11, v10);
      String::~String(v10);
      String::~String(v11);
      String::~String(v12);
      String::~String(v13);
      String::~String(v14);
      String::~String(&module);
    }
    while ( this->m_enqueuedCallbacks.__size_alloc_.__value_ );
  }
}
