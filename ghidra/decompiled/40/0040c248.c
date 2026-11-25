
undefined4 Crt_raise(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 local_10;
  undefined4 local_c;
  
  bVar1 = false;
  if (param_1 == 2) {
    puVar6 = &DAT_00883ad0;
    pcVar5 = DAT_00883ad0;
LAB_0040c2ce:
    bVar1 = true;
    Crt_LockSlotLazyInit(1);
    iVar2 = param_1;
  }
  else {
    if (((param_1 != 4) && (param_1 != 8)) && (param_1 != 0xb)) {
      if (param_1 == 0xf) {
        puVar6 = &DAT_00883adc;
        pcVar5 = DAT_00883adc;
      }
      else if (param_1 == 0x15) {
        puVar6 = &DAT_00883ad4;
        pcVar5 = DAT_00883ad4;
      }
      else {
        if (param_1 != 0x16) {
          return 0xffffffff;
        }
        puVar6 = &DAT_00883ad8;
        pcVar5 = DAT_00883ad8;
      }
      goto LAB_0040c2ce;
    }
    iVar2 = Crt_GetOrAllocPerThreadData();
    iVar4 = FindStride0c_DAT_0082f324_Or0(param_1,*(undefined4 *)(iVar2 + 0x50));
    puVar6 = (undefined4 *)(iVar4 + 8);
    pcVar5 = (code *)*puVar6;
  }
  if (pcVar5 == (code *)0x1) {
    if (!bVar1) {
      return 0;
    }
    Crt_SetLocale_LeaveLock(1);
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
    if (bVar1) {
      Crt_SetLocale_LeaveLock(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (param_1 == 4)) {
    local_c = *(undefined4 *)(iVar2 + 0x54);
    *(undefined4 *)(iVar2 + 0x54) = 0;
    if (param_1 == 8) {
      local_10 = *(undefined4 *)(iVar2 + 0x58);
      *(undefined4 *)(iVar2 + 0x58) = 0x8c;
      goto LAB_0040c342;
    }
  }
  else {
LAB_0040c342:
    if (param_1 == 8) {
      if (DAT_0082f318 < DAT_0082f31c + DAT_0082f318) {
        iVar3 = DAT_0082f318 * 0xc;
        iVar4 = DAT_0082f318;
        do {
          iVar3 = iVar3 + 0xc;
          *(undefined4 *)(*(int *)(iVar2 + 0x50) + -4 + iVar3) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < DAT_0082f31c + DAT_0082f318);
      }
      goto LAB_0040c380;
    }
  }
  *puVar6 = 0;
LAB_0040c380:
  if (bVar1) {
    Crt_SetLocale_LeaveLock(1);
  }
  if (param_1 == 8) {
    (*pcVar5)(8,*(undefined4 *)(iVar2 + 0x58));
  }
  else {
    (*pcVar5)(param_1);
    if ((param_1 != 0xb) && (param_1 != 4)) {
      return 0;
    }
  }
  *(undefined4 *)(iVar2 + 0x54) = local_c;
  if (param_1 == 8) {
    *(undefined4 *)(iVar2 + 0x58) = local_10;
  }
  return 0;
}

