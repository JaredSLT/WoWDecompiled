
int __fastcall CSimpleMovieFrame_InitDecoder(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  iVar5 = 0;
  DAT_00cf511c = DAT_00cf511c + 1;
  *(int *)(param_1 + 0x338) = DAT_00cf511c;
  local_10 = 0;
  iVar1 = InitializeDivxDecoder
                    (DAT_00cf511c,*(undefined4 *)(param_1 + 0x340),*(undefined4 *)(param_1 + 0x344))
  ;
  if ((iVar1 == 0) &&
     (iVar1 = SetOutputFormat(*(undefined4 *)(param_1 + 0x338),1,*(undefined4 *)(param_1 + 0x340),
                              *(undefined4 *)(param_1 + 0x344)), iVar1 == 0)) {
    if (*(int *)(param_1 + 0x340) == 0x400) {
      *(undefined4 *)(param_1 + 0x34c) = 1;
    }
    else {
      if (*(int *)(param_1 + 0x340) != 800) goto LAB_0078c95b;
      *(undefined4 *)(param_1 + 0x34c) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x34c) * 4;
    puVar2 = (undefined4 *)
             SMem3_AllocThenZeroIfFlag8(*(int *)(&DAT_0081d1b4 + iVar1) * *(int *)(&DAT_0081d1ac + iVar1) * 4,
                          s_E__build_buildWoW_ENGINE_Source__0087aab0,0x1a7,0);
    *(undefined4 **)(param_1 + 0x398) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      iVar5 = *(int *)(param_1 + 0x34c) * 4;
      for (uVar4 = *(int *)(&DAT_0081d1b4 + iVar5) * *(int *)(&DAT_0081d1ac + iVar5) & 0x3fffffff;
          uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar2 = 0;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      }
      local_c = 1;
      CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
      iVar5 = *(int *)(param_1 + 0x34c);
      uVar4 = 0;
      if (*(int *)(&DAT_0081d1a4 + iVar5 * 4) != 0) {
        local_8 = param_1 + 0x350;
        puVar2 = (undefined4 *)(param_1 + 0x368);
        do {
          *puVar2 = &DAT_0081d280 + (uVar4 + iVar5 * 6) * 0x10;
          puVar2[1] = *(undefined4 *)(param_1 + 0x398);
          uVar3 = CGxDevice_AllocTexB8OrErr57(1,local_14,puVar2,OnFlag1_Write_PtrPlus8_PlusIndex_And_PtrPlusC,local_8);
          local_c = local_c & uVar3;
          local_8 = local_8 + 4;
          iVar5 = *(int *)(param_1 + 0x34c);
          uVar4 = uVar4 + 1;
          puVar2 = puVar2 + 2;
        } while (uVar4 < *(uint *)(&DAT_0081d1a4 + iVar5 * 4));
        iVar5 = local_10;
        if (local_c == 0) goto LAB_0078c95b;
      }
      local_10 = 1;
      iVar5 = local_10;
    }
  }
LAB_0078c95b:
  *(undefined4 *)(param_1 + 0x3bc) = 0;
  *(undefined4 *)(param_1 + 0x3b8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c0) = 0;
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  if (iVar5 == 0) {
    CSimpleMovieFrame_ShutdownDecoder();
  }
  return iVar5;
}

