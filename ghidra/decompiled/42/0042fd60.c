
undefined4 OsGui_AppendDisabledHwnd(HWND param_1,uint *param_2)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = (*(code *)PTR_FUN_008824d8)(param_1,0xfffffffa);
  if ((iVar1 == DAT_00884e9c) && (BVar2 = IsWindowEnabled(param_1), BVar2 != 0)) {
    (*(code *)PTR_FUN_008824cc)(param_1,0);
    uVar6 = param_2[1] + 1;
    if (*param_2 < uVar6) {
      uVar5 = param_2[3];
      if (uVar5 == 0) {
        if (uVar6 < 0x40) {
          uVar5 = uVar6;
          for (uVar3 = param_2[1] & uVar6; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
            uVar5 = uVar3;
          }
          if (uVar5 == 0) {
            uVar5 = 1;
          }
        }
        else {
          param_2[3] = 0x40;
          uVar5 = 0x40;
        }
      }
      if (uVar6 % uVar5 != 0) {
        uVar6 = (uVar5 - uVar6 % uVar5) + uVar6;
      }
      uVar5 = param_2[2];
      *param_2 = uVar6;
      uVar3 = SMem3_ReallocCopyZeroTail(uVar5,uVar6 * 4,s__PAX_00832d9c,0xfffffffe,0x10);
      param_2[2] = uVar3;
      if (uVar3 == 0) {
        uVar3 = SMem3_AllocThenZeroIfFlag8(uVar6 * 4,s__PAX_00832d9c,0xfffffffe,0);
        param_2[2] = uVar3;
        if (uVar5 != 0) {
          if (param_2[1] <= uVar6) {
            uVar6 = param_2[1];
          }
          uVar3 = 0;
          if (uVar6 != 0) {
            do {
              puVar4 = (undefined4 *)(param_2[2] + uVar3 * 4);
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = *(undefined4 *)(uVar3 * 4 + uVar5);
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < uVar6);
          }
          SMem3_FreeLockedAlways1(uVar5,s__PAX_00832d9c,0xfffffffe,0);
        }
      }
    }
    uVar6 = param_2[1];
    param_2[1] = uVar6 + 1;
    *(HWND *)(param_2[2] + uVar6 * 4) = param_1;
  }
  return 1;
}

