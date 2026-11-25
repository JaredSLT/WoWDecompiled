
undefined4 __fastcall OsIme_CompClauseCharCounts(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined *puVar1;
  UINT UVar2;
  HWND pHVar3;
  HIMC pHVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  char local_41c [512];
  undefined4 local_21c [128];
  int *local_1c;
  int *local_18;
  uint local_14;
  UINT local_10;
  HWND local_c;
  uint local_8;
  
  local_1c = param_2;
  local_10 = GetACP();
  pHVar3 = (HWND)OsWindow_SelectHwnd();
  local_c = pHVar3;
  pHVar4 = ImmGetContext(pHVar3);
  if (pHVar4 != (HIMC)0x0) {
    local_14 = ImmGetCompositionStringA(pHVar4,0x80,(LPVOID)0x0,0);
    local_14 = local_14 & 0xffff;
    uVar5 = ImmGetCompositionStringA(pHVar4,0x20,(LPVOID)0x0,0);
    local_8 = uVar5;
    if (4 < uVar5) {
      Crt_chkstk_Probe();
      puVar9 = (undefined4 *)&stack0xfffffbd8;
      for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = 0;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      uVar5 = ImmGetCompositionStringA(pHVar4,0x20,&stack0xfffffbd8,local_8);
      uVar7 = 0;
      local_8 = 0;
      pHVar3 = local_c;
      if ((uVar5 != 0xffffffff) && (uVar5 != 0xfffffffe)) {
        uVar5 = uVar5 >> 2;
        if ((2 < uVar5) && (uVar5 != 1)) {
          do {
            if ((*(uint *)(local_41c + uVar7 * 4 + -0xc) <= local_14) &&
               (local_14 < *(uint *)(local_41c + uVar7 * 4 + -8))) {
              local_8 = uVar7;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar5 - 1);
        }
        ImmGetCompositionStringA(pHVar4,0x10,local_41c,0x200);
        uVar7 = 0;
        if (uVar5 != 1) {
          do {
            if (local_41c[*(int *)(local_41c + uVar7 * 4 + -0xc)] == '\0') {
              local_8 = uVar7;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar5 - 1);
        }
        puVar9 = local_21c;
        for (iVar8 = 0x80; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        ImmGetCompositionStringA(pHVar4,8,local_21c,0x200);
        ImmReleaseContext(local_c,pHVar4);
        UVar2 = local_10;
        puVar1 = PTR_FUN_008824b0;
        local_c = (HWND)(*(code *)PTR_FUN_008824b0)(local_10,1,local_21c,local_14,0,0);
        iVar8 = (*(code *)puVar1)(UVar2,1,local_21c,*(undefined4 *)(local_41c + local_8 * 4 + -0xc),
                                  0,0);
        iVar6 = (*(code *)puVar1)(local_10,1,local_21c,
                                  *(int *)(local_41c + local_8 * 4 + -8) -
                                  *(int *)(local_41c + local_8 * 4 + -0xc),0,0);
        *local_18 = iVar8;
        *local_1c = iVar6 + iVar8;
        *param_3 = local_c;
        return 1;
      }
    }
    ImmReleaseContext(pHVar3,pHVar4);
  }
  return 0;
}

