
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CompileNameChatProfanityFilters(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  uVar1 = DAT_00c0da54;
  DAT_0086c9e0 = param_1;
  if (DAT_00c0da54 != DAT_00ce894c) {
    if (DAT_00c0da54 == 0) {
      regex_t_OwnerScalarDeletingDtor(0);
      _DAT_00ce8948 = 0;
      DAT_00ce894c = 0;
      DAT_00ce8950 = 0;
    }
    else {
      regex_t_SetCapacity(DAT_00c0da54);
      DAT_00ce894c = uVar1;
    }
  }
  uVar5 = 0;
  local_8 = 0;
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      if (((int)uVar5 < 0) || ((int)DAT_00c0da54 <= (int)uVar5)) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(DAT_00c0da50 + uVar5 * 8);
      }
      iVar2 = LuaPattern_CompileOrError(1);
      if (iVar2 == 0) {
        local_8 = local_8 + 1;
      }
      else {
        RetOnly_37(s_Warning__invalid_profane_names_f_0086dd68,puVar3[1],*puVar3);
      }
      uVar5 = uVar5 + 1;
      uVar4 = local_8;
    } while (uVar5 < uVar1);
  }
  if (uVar4 != DAT_00ce894c) {
    if (uVar4 == 0) {
      regex_t_OwnerScalarDeletingDtor(0);
      _DAT_00ce8948 = 0;
      DAT_00ce894c = 0;
      DAT_00ce8950 = 0;
    }
    else {
      regex_t_SetCapacity(uVar4);
      DAT_00ce894c = uVar4;
    }
  }
  uVar1 = DAT_00c0df04;
  if (DAT_00c0df04 != DAT_00ce8940) {
    if (DAT_00c0df04 == 0) {
      regex_t_OwnerScalarDeletingDtor(0);
      _DAT_00ce893c = 0;
      DAT_00ce8940 = 0;
      DAT_00ce8944 = 0;
    }
    else {
      regex_t_SetCapacity(DAT_00c0df04);
      DAT_00ce8940 = uVar1;
    }
  }
  uVar5 = 0;
  local_8 = 0;
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      if (((int)uVar5 < 0) || ((int)DAT_00c0df04 <= (int)uVar5)) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(DAT_00c0df00 + uVar5 * 8);
      }
      iVar2 = LuaPattern_CompileOrError(1);
      if (iVar2 == 0) {
        local_8 = local_8 + 1;
      }
      else {
        RetOnly_37(s_Warning__invalid_chat_profanity_f_0086dd20,puVar3[1],*puVar3);
      }
      uVar5 = uVar5 + 1;
      uVar4 = local_8;
    } while (uVar5 < uVar1);
  }
  if (uVar4 != DAT_00ce8940) {
    if (uVar4 == 0) {
      regex_t_OwnerScalarDeletingDtor(0);
      _DAT_00ce893c = 0;
      DAT_00ce8940 = 0;
      DAT_00ce8944 = 0;
    }
    else {
      regex_t_SetCapacity(uVar4);
      DAT_00ce8940 = uVar4;
    }
  }
  uVar1 = DAT_00c0da40;
  if (DAT_00c0da40 != DAT_00ce8934) {
    if (DAT_00c0da40 == 0) {
      regex_t_OwnerScalarDeletingDtor(0);
      _DAT_00ce8930 = 0;
      DAT_00ce8934 = 0;
      DAT_00ce8938 = 0;
    }
    else {
      regex_t_SetCapacity(DAT_00c0da40);
      DAT_00ce8934 = uVar1;
    }
  }
  uVar5 = 0;
  local_8 = 0;
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      if (((int)uVar5 < 0) || ((int)DAT_00c0da40 <= (int)uVar5)) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(DAT_00c0da3c + uVar5 * 8);
      }
      iVar2 = LuaPattern_CompileOrError(1);
      if (iVar2 == 0) {
        local_8 = local_8 + 1;
      }
      else {
        RetOnly_37(s_Warning__invalid_reserved_names_f_0086dcd8,puVar3[1],*puVar3);
      }
      uVar5 = uVar5 + 1;
      uVar4 = local_8;
    } while (uVar5 < uVar1);
  }
  if (uVar4 != DAT_00ce8934) {
    if (uVar4 == 0) {
      regex_t_OwnerScalarDeletingDtor(0);
      _DAT_00ce8930 = 0;
      DAT_00ce8934 = 0;
      DAT_00ce8938 = 0;
    }
    else {
      regex_t_SetCapacity(uVar4);
      DAT_00ce8934 = uVar4;
    }
  }
  uVar1 = DAT_00c0d888;
  if (DAT_00c0d888 != DAT_00ce8928) {
    if (DAT_00c0d888 == 0) {
      regex_t_OwnerScalarDeletingDtor(0);
      _DAT_00ce8924 = 0;
      DAT_00ce8928 = 0;
      DAT_00ce892c = 0;
    }
    else {
      regex_t_SetCapacity(DAT_00c0d888);
      DAT_00ce8928 = uVar1;
    }
  }
  uVar5 = 0;
  local_8 = 0;
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      if (((int)uVar5 < 0) || ((int)DAT_00c0d888 <= (int)uVar5)) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(DAT_00c0d884 + uVar5 * 8);
      }
      iVar2 = LuaPattern_CompileOrError(1);
      if (iVar2 == 0) {
        local_8 = local_8 + 1;
      }
      else {
        RetOnly_37(s_Warning__invalid_chat_spam_filte_0086dc90,puVar3[1],*puVar3);
      }
      uVar5 = uVar5 + 1;
      uVar4 = local_8;
    } while (uVar5 < uVar1);
  }
  if (uVar4 != DAT_00ce8928) {
    if (uVar4 == 0) {
      regex_t_OwnerScalarDeletingDtor(0);
      _DAT_00ce8924 = 0;
      DAT_00ce8928 = 0;
      DAT_00ce892c = 0;
      return;
    }
    regex_t_SetCapacity(uVar4);
    DAT_00ce8928 = uVar4;
  }
  return;
}

