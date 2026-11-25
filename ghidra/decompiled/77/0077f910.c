
void __thiscall CSimpleTexture_SetGradientFourVerts(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_8;
  
  uVar3 = 4;
  local_8 = 0;
  if (param_1[0x2d] != 4) {
    if ((uint)param_1[0x29] < 4) {
      ByteSpan_GrowExtraCap256(4 - param_1[0x29],1);
    }
    param_1[0x29] = 4;
    uVar2 = param_1[0x2d];
    if (uVar2 < 4) {
      NTempest_CImVector_Grow(4 - uVar2,1);
      for (uVar3 = param_1[0x2d]; uVar3 < 4; uVar3 = uVar3 + 1) {
        puVar1 = (undefined4 *)(param_1[0x2e] + uVar3 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
        }
      }
    }
    else if (4 < uVar2) {
      do {
        SMem3_FreeLockedAlways1_31(0);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)param_1[0x2d]);
    }
    param_1[0x2d] = 4;
    local_8 = 1;
  }
  if (param_2 == 0) {
    *(undefined1 *)param_1[0x2a] = *(undefined1 *)((int)param_3 + 3);
    *(undefined4 *)param_1[0x2e] = *param_3;
    *(undefined1 *)(param_1[0x2a] + 1) = *(undefined1 *)((int)param_3 + 3);
    *(undefined4 *)(param_1[0x2e] + 4) = *param_3;
    *(undefined1 *)(param_1[0x2a] + 2) = *(undefined1 *)((int)param_4 + 3);
    *(undefined4 *)(param_1[0x2e] + 8) = *param_4;
    *(undefined1 *)(param_1[0x2a] + 3) = *(undefined1 *)((int)param_4 + 3);
    *(undefined4 *)(param_1[0x2e] + 0xc) = *param_4;
    (**(code **)(*param_1 + 0x20))(local_8);
    return;
  }
  ((undefined1 *)param_1[0x2a])[1] = *(undefined1 *)((int)param_3 + 3);
  *(undefined4 *)(param_1[0x2e] + 4) = *param_3;
  *(undefined1 *)(param_1[0x2a] + 3) = *(undefined1 *)((int)param_3 + 3);
  *(undefined4 *)(param_1[0x2e] + 0xc) = *param_3;
  *(undefined1 *)param_1[0x2a] = *(undefined1 *)((int)param_4 + 3);
  *(undefined4 *)param_1[0x2e] = *param_4;
  *(undefined1 *)(param_1[0x2a] + 2) = *(undefined1 *)((int)param_4 + 3);
  *(undefined4 *)(param_1[0x2e] + 8) = *param_4;
  (**(code **)(*param_1 + 0x20))(local_8);
  return;
}

