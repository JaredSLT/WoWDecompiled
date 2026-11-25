
void __fastcall Unit_C_PlayWeaponParry(int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = Unit_C_IsDeadForAnim();
  if ((((iVar2 == 0) && (iVar2 = CM2Model_RequireLoadedChildren(0,0), iVar2 != 0)) &&
      (cVar1 = Unit_C_CacheBlocksAnim(), cVar1 == '\0')) &&
     ((pcVar3 = (char *)(**(code **)(*param_1 + 0x98))(0,0), pcVar3 != (char *)0x0 &&
      (*pcVar3 == '\x02')))) {
    switch(pcVar3[1]) {
    case '\0':
    case '\x04':
    case '\a':
    case '\v':
    case '\x0e':
    case '\x0f':
      Unit_C_PlayAnimIdOrStorePending(0x15);
      return;
    case '\x01':
    case '\x05':
    case '\b':
    case '\f':
      Unit_C_PlayAnimIdOrStorePending(0x16);
      return;
    case '\x06':
    case '\n':
    case '\x11':
      Unit_C_PlayAnimIdOrStorePending(0x17);
      return;
    case '\r':
      Unit_C_PlayAnimIdOrStorePending(0x14);
    }
  }
  return;
}

