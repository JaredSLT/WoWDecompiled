
void __fastcall GfxShader_ReleasePoolsAndMarkDirty(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x2680);
  if ((uVar4 & 1) == 0) goto joined_r0x0059eee9;
  do {
    uVar4 = 0;
    do {
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        uVar4 = *(uint *)(param_1 + 0x2658);
        if ((uVar4 & 1) == 0) goto joined_r0x0059ef97;
        goto LAB_0059ef99;
      }
      if (*(int *)(uVar4 + 0x20) != 0) {
        (*DAT_00c0f3a0)(1,(undefined4 *)(uVar4 + 0x20));
        *(undefined4 *)(uVar4 + 0x20) = 0;
      }
      *(undefined4 *)(uVar4 + 0x30) = 1;
      uVar3 = *(uint *)(uVar4 + 0x40);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      for (; ((uVar3 & 1) == 0 && (uVar3 != 0));
          uVar3 = *(uint *)(*(int *)(uVar4 + 0x38) + uVar3 + 4)) {
        *(undefined4 *)(uVar3 + 0x50) = 1;
      }
      uVar3 = *(uint *)(uVar4 + 0x4c);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      for (; ((uVar3 & 1) == 0 && (uVar3 != 0));
          uVar3 = *(uint *)(*(int *)(uVar4 + 0x44) + uVar3 + 4)) {
        *(undefined4 *)(uVar3 + 0x50) = 1;
      }
      uVar4 = *(uint *)(*(int *)(param_1 + 0x2678) + uVar4 + 4);
      if ((uVar4 & 1) != 0) break;
joined_r0x0059eee9:
    } while (uVar4 != 0);
  } while( true );
LAB_0059ef99:
  uVar4 = 0;
  do {
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      return;
    }
    puVar1 = (undefined4 *)(uVar4 + 0x20);
    if (*(int *)(uVar4 + 0x20) != 0) {
      iVar2 = *(int *)(param_1 + 0x2d0);
      if (iVar2 == 2) {
        (*DAT_00c0f3a0)(1,puVar1);
      }
      else if ((2 < iVar2) && (iVar2 < 5)) {
        (*DAT_00c0f370)(1,puVar1);
      }
    }
    *(undefined4 *)(uVar4 + 0x30) = 1;
    uVar3 = *(uint *)(uVar4 + 0x40);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(*(int *)(uVar4 + 0x38) + uVar3 + 4)
        ) {
      *(undefined4 *)(uVar3 + 0x50) = 1;
    }
    uVar3 = *(uint *)(uVar4 + 0x4c);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(*(int *)(uVar4 + 0x44) + uVar3 + 4)
        ) {
      *(undefined4 *)(uVar3 + 0x50) = 1;
    }
    *puVar1 = 0;
    uVar4 = *(uint *)(*(int *)(param_1 + 0x2650) + uVar4 + 4);
    if ((uVar4 & 1) != 0) break;
joined_r0x0059ef97:
  } while (uVar4 != 0);
  goto LAB_0059ef99;
}

