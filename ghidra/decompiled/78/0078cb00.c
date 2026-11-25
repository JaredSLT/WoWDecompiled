
undefined4 __thiscall CSimpleMovieFrame_LoadSbt(int param_1,char *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined1 local_510 [260];
  char local_40c [3];
  undefined1 local_409 [3];
  undefined1 local_406 [3];
  undefined1 local_403 [5];
  undefined1 local_3fe [3];
  undefined1 local_3fb [3];
  undefined1 local_3f8 [3];
  undefined1 local_3f5 [1001];
  int local_c;
  char *local_8;
  
  SStr_PrintfVaStack(local_510,0x104,s__s_sbt_0087ab44,param_2);
  iVar3 = thunk_SFile2_LoadFile(local_510,&local_8,0,1,0);
  if (iVar3 != 0) {
    param_2 = local_8;
    if (*local_8 == -0x11) {
      param_2 = local_8 + 3;
    }
    while (SStr_CopyTokenUntilDelim(&param_2,local_40c,0x400,&DAT_0082edfc,0), local_40c[0] != '\0') {
      if (local_40c[0] == '0') {
        uVar11 = *(uint *)(param_1 + 0x3d0) + 1;
        if (*(uint *)(param_1 + 0x3cc) < uVar11) {
          uVar9 = *(uint *)(param_1 + 0x3d8);
          if (uVar9 == 0) {
            if (uVar11 < 0x15) {
              uVar9 = uVar11;
              for (uVar2 = *(uint *)(param_1 + 0x3d0) & uVar11; uVar2 != 0;
                  uVar2 = uVar2 - 1 & uVar2) {
                uVar9 = uVar2;
              }
              if (uVar9 == 0) {
                uVar9 = 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x3d8) = 0x15;
              uVar9 = 0x15;
            }
          }
          if (uVar11 % uVar9 != 0) {
            uVar11 = (uVar9 - uVar11 % uVar9) + uVar11;
          }
          local_c = *(int *)(param_1 + 0x3d4);
          *(uint *)(param_1 + 0x3cc) = uVar11;
          iVar3 = SMem3_ReallocCopyZeroTail(local_c,uVar11 * 0xc,s___AUMOVIECAPTION___0087aa64,0xfffffffe,0x10);
          *(int *)(param_1 + 0x3d4) = iVar3;
          if (iVar3 == 0) {
            uVar4 = SMem3_AllocThenZeroIfFlag8(uVar11 * 0xc,s___AUMOVIECAPTION___0087aa64,0xfffffffe,0);
            *(undefined4 *)(param_1 + 0x3d4) = uVar4;
            if (local_c != 0) {
              if (*(uint *)(param_1 + 0x3d0) <= uVar11) {
                uVar11 = *(uint *)(param_1 + 0x3d0);
              }
              if (uVar11 != 0) {
                iVar3 = 0;
                do {
                  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x3d4) + iVar3);
                  if (puVar5 != (undefined4 *)0x0) {
                    puVar10 = (undefined4 *)(local_c + iVar3);
                    *puVar5 = *puVar10;
                    puVar5[1] = puVar10[1];
                    puVar5[2] = puVar10[2];
                  }
                  iVar3 = iVar3 + 0xc;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
              SMem3_FreeLockedAlways1(local_c,s___AUMOVIECAPTION___0087aa64,0xfffffffe,0);
            }
          }
        }
        iVar3 = *(int *)(param_1 + 0x3d0);
        *(int *)(param_1 + 0x3d0) = iVar3 + 1;
        piVar1 = (int *)(*(int *)(param_1 + 0x3d4) + iVar3 * 0xc);
        iVar3 = SStr_AtoiSigned(local_40c);
        iVar6 = SStr_AtoiSigned(local_409);
        iVar7 = SStr_AtoiSigned(local_406);
        iVar8 = SStr_AtoiSigned(local_403);
        *piVar1 = ((iVar3 * 0x3c + iVar6) * 0x3c + iVar7) * 1000 + iVar8 * 0x29;
        iVar3 = SStr_AtoiSigned(local_3fe);
        iVar6 = SStr_AtoiSigned(local_3fb);
        iVar7 = SStr_AtoiSigned(local_3f8);
        iVar8 = SStr_AtoiSigned(local_3f5);
        piVar1[1] = ((iVar3 * 0x3c + iVar6) * 0x3c + iVar7) * 1000 + iVar8 * 0x29;
        SStr_CopyTokenUntilDelim(&param_2,local_40c,0x400,&DAT_0082edfc,0);
        iVar3 = SStr_Dup(local_40c,s_E__build_buildWoW_ENGINE_Source__0087aab0,0x253);
        piVar1[2] = iVar3;
      }
      if ((local_40c[0] == '\0') || (*param_2 == '\0')) break;
    }
    SFile2_FreeBytes(local_8);
  }
  *(undefined4 *)(param_1 + 0x3dc) = 0xffffffff;
  return 1;
}

