
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxDeviceOpenGl_LoadDirtyTexMatrices(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_70 [64];
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 uStack_20;
  uint local_1c;
  undefined4 uStack_18;
  int local_14;
  uint local_10;
  int local_c;
  char local_5;
  
  if (*(int *)(param_1 + 0x3a50) != 0) {
    TheProduct(*(int *)(param_1 + 0x1ac0) * 0x40 + 0x1ac8 + param_1);
    CGxDeviceOpenGl_LoadNegatedModelview(local_70);
    *(undefined4 *)(param_1 + 0x3a50) = 0;
    *(undefined1 *)(param_1 + 0x1894) = 0;
    *(undefined1 *)(param_1 + 0x1ac4) = 0;
  }
  local_10 = 0;
  if (*(int *)(param_1 + 0x23c) != 0) {
    local_c = 0x528;
    iVar6 = param_1 + 0x1bd8;
    do {
      iVar5 = *(int *)(local_c + -0x300 + *(int *)(param_1 + 0x2824));
      local_14 = iVar5;
      if ((iVar5 != 0) &&
         (((*(char *)(iVar6 + -0xc04) != '\0' || (*(char *)(iVar6 + 4) != '\0')) ||
          (*(int *)(iVar5 + 0x30) == 2)))) {
        CGxDeviceOpenGl_ApplyCachedState(2,local_10,0);
        CGxDeviceOpenGl_ApplyCachedState(0x4a,0x1702,0);
        if ((DAT_00c0f438 & 1) == 0) {
          DAT_00c0f438 = DAT_00c0f438 | 1;
          DAT_00c0f3f8 = 0x3f800000;
          DAT_00c0f3fc = 0;
          DAT_00c0f400 = 0;
          DAT_00c0f404 = 0;
          _DAT_00c0f408 = 0;
          _DAT_00c0f40c = 0x3f800000;
          _DAT_00c0f410 = 0;
          _DAT_00c0f414 = 0;
          _DAT_00c0f418 = 0;
          _DAT_00c0f41c = 0;
          _DAT_00c0f420 = 0x3f800000;
          _DAT_00c0f424 = 0;
          _DAT_00c0f428 = 0;
          _DAT_00c0f42c = 0;
          _DAT_00c0f430 = 0;
          _DAT_00c0f434 = 0x3f800000;
          Crt_AtexitMapOnexitResult(RetOnly_235);
        }
        iVar4 = *(int *)(local_c + *(int *)(param_1 + 0x2824));
        if ((iVar4 < 1) || (2 < iVar4)) {
          _DAT_00c0f434 = 0x3f800000;
          _DAT_00c0f420 = 0x3f800000;
          _DAT_00c0f40c = 0x3f800000;
          DAT_00c0f3f8 = 0x3f800000;
          _DAT_00c0f430 = 0;
          _DAT_00c0f42c = 0;
          _DAT_00c0f428 = 0;
          _DAT_00c0f424 = 0;
          _DAT_00c0f41c = 0;
          _DAT_00c0f418 = 0;
          _DAT_00c0f414 = 0;
          _DAT_00c0f410 = 0;
          _DAT_00c0f408 = 0;
          DAT_00c0f404 = 0;
          DAT_00c0f400 = 0;
          DAT_00c0f3fc = 0;
          cVar1 = '\x01';
        }
        else {
          local_5 = '\0';
          puVar2 = (undefined4 *)TheProduct(*(int *)(iVar6 + -0xc08) * 0x40 + -0xc00 + iVar6);
          iVar4 = 8;
          puVar3 = &DAT_00c0f3f8;
          do {
            *puVar3 = *puVar2;
            puVar3[1] = puVar2[1];
            puVar3 = puVar3 + 2;
            puVar2 = puVar2 + 2;
            iVar4 = iVar4 + -1;
            iVar5 = local_14;
            cVar1 = local_5;
          } while (iVar4 != 0);
        }
        *(undefined1 *)(iVar6 + -0xc04) = 0;
        *(undefined1 *)(iVar6 + 4) = 0;
        if (*(int *)(iVar5 + 0x30) == 2) {
          local_1c = *(uint *)(iVar5 + 0x24);
          local_24 = *(uint *)(iVar5 + 0x28);
          uStack_18 = 0;
          local_30 = (float)local_1c;
          uStack_20 = 0;
          local_2c = (float)local_24;
          local_28 = 0x3f800000;
          Mat44_ScaleBasisByVec(&local_30);
          *(undefined1 *)(iVar6 + 4) = 1;
        }
        else if (cVar1 != '\0') {
          glLoadIdentity();
          goto LAB_0059cd55;
        }
        glLoadMatrixf(&DAT_00c0f3f8);
      }
LAB_0059cd55:
      local_10 = local_10 + 1;
      local_c = local_c + 0x18;
      iVar6 = iVar6 + 0x118;
    } while (local_10 < *(uint *)(param_1 + 0x23c));
  }
  CGxDeviceOpenGl_ApplyCachedState(0x4a,0x1700,0);
  return;
}

