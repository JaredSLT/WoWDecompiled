
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Chat_LoadSpamFilterRegex(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uStack00000008;
  undefined1 local_208 [512];
  uint local_8;
  
  CDataStore_ReadU32(&local_8);
  uVar5 = local_8;
  iVar6 = 0;
  if (local_8 != DAT_00ce891c) {
    if (local_8 == 0) {
      regex_t_Free();
      _DAT_00ce8918 = 0;
      DAT_00ce891c = 0;
      DAT_00ce8920 = 0;
    }
    else {
      regex_t_SetCapacity(local_8);
      DAT_00ce891c = uVar5;
    }
  }
  uVar5 = 0;
  if (0 < (int)local_8) {
    do {
      TheCStringReader(local_208,0x7fffffff);
      iVar4 = LuaPattern_CompileOrError(1);
      if (iVar4 == 0) {
        uVar5 = uVar5 + 1;
      }
      else {
        RetOnly_37(s_Warning__invalid_chat_spam_filte_00844980,local_208,iVar6);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_8);
  }
  iVar6 = DAT_00ce8920;
  uVar3 = DAT_00ce891c;
  if (uVar5 != DAT_00ce891c) {
    if (uVar5 == 0) {
      regex_t_Free();
      _DAT_00ce8918 = 0;
      DAT_00ce891c = 0;
      DAT_00ce8920 = 0;
      return 1;
    }
    _DAT_00ce8918 = uVar5;
    DAT_00ce8920 = SMem3_ReallocCopyZeroTail(DAT_00ce8920,uVar5 << 4,s___AUregex_t___00844970,0xfffffffe,0x10);
    uVar3 = uVar5;
    if ((DAT_00ce8920 == 0) &&
       (DAT_00ce8920 = SMem3_AllocThenZeroIfFlag8(uVar5 << 4,s___AUregex_t___00844970,0xfffffffe,0), iVar6 != 0))
    {
      uStack00000008 = DAT_00ce891c;
      if (uVar5 < DAT_00ce891c) {
        uStack00000008 = uVar5;
      }
      if (uStack00000008 != 0) {
        iVar4 = 0;
        do {
          puVar1 = (undefined4 *)(iVar4 + DAT_00ce8920);
          if (puVar1 != (undefined4 *)0x0) {
            puVar2 = (undefined4 *)(iVar4 + iVar6);
            *puVar1 = *puVar2;
            puVar1[1] = puVar2[1];
            puVar1[2] = puVar2[2];
            puVar1[3] = puVar2[3];
          }
          iVar4 = iVar4 + 0x10;
          uStack00000008 = uStack00000008 - 1;
        } while (uStack00000008 != 0);
      }
      SMem3_FreeLockedAlways1(iVar6,s___AUregex_t___00844970,0xfffffffe,0);
    }
  }
  DAT_00ce891c = uVar3;
  return 1;
}

