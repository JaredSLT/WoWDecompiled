
int __fastcall FontFace_LoadHorzOrVertMetrics(int param_1,undefined4 param_2,char param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined4 *puVar10;
  uint *local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  
  local_8 = param_2;
  if (param_3 == '\0') {
    iVar3 = (**(code **)(param_1 + 0x1f8))(param_2,&local_10);
    if (iVar3 != 0) {
      return 0x436;
    }
    uVar1 = *(ushort *)(param_1 + 0xfa);
    local_14 = (uint *)(param_1 + 0xfc);
    local_c = (int *)(param_1 + 0x100);
  }
  else {
    iVar3 = (**(code **)(param_1 + 0x1f8))(param_2,&local_10);
    if (iVar3 != 0) {
      *(undefined2 *)(param_1 + 0x14e) = 0;
      return 0;
    }
    uVar1 = *(ushort *)(param_1 + 0x14e);
    local_14 = (uint *)(param_1 + 0x150);
    local_c = (int *)(param_1 + 0x154);
  }
  uVar4 = (uint)uVar1;
  uVar7 = *(ushort *)(param_1 + 0x108) - uVar4;
  uVar5 = local_10 + uVar4 * -4 >> 1;
  if (-1 < (int)uVar7) {
    iVar3 = FT_Mem_AllocZero(local_14);
    if (iVar3 == 0) {
      iVar3 = FT_Mem_AllocZero(local_c);
      if ((iVar3 == 0) && (iVar3 = FT_Stream_EnterFrame(), iVar3 == 0)) {
        puVar8 = (undefined2 *)*local_14;
        puVar9 = puVar8 + uVar4 * 2;
        for (; puVar8 < puVar9; puVar8 = puVar8 + 2) {
          uVar2 = Cursor20_ReadBe16OrZero();
          *puVar8 = uVar2;
          uVar2 = Cursor20_ReadBe16OrZero();
          puVar8[1] = uVar2;
        }
        puVar10 = (undefined4 *)*local_c;
        uVar4 = uVar7;
        if ((int)uVar5 <= (int)uVar7) {
          uVar4 = uVar5;
        }
        puVar6 = (undefined4 *)((int)puVar10 + uVar4 * 2);
        for (; puVar10 < puVar6; puVar10 = (undefined4 *)((int)puVar10 + 2)) {
          uVar2 = Cursor20_ReadBe16OrZero();
          *(undefined2 *)puVar10 = uVar2;
        }
        if (((int)uVar5 < (int)uVar7) && (uVar5 != 0)) {
          uVar2 = *(undefined2 *)local_c[uVar5 - 1];
          puVar6 = (undefined4 *)(*local_c + uVar7 * 2);
          if (puVar10 < puVar6) {
            uVar4 = ((uint)((int)puVar6 + (-1 - (int)puVar10)) >> 1) + 1;
            for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar10 = CONCAT22(uVar2,uVar2);
              puVar10 = puVar10 + 1;
            }
            for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined2 *)puVar10 = uVar2;
              puVar10 = (undefined4 *)((int)puVar10 + 2);
            }
          }
        }
        FT_Stream_ExitFrame();
      }
    }
    return iVar3;
  }
  return (-(uint)(param_3 != '\0') & 3) + 0x440;
}

