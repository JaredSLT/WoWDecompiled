
void __fastcall LimbVec_LoadLittleEndianBytes(uint *param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_14;
  uint local_8;
  
  uVar4 = param_1[4];
  if ((param_1[1] < uVar4) && (*param_1 < uVar4)) {
    uVar2 = param_1[3];
    if (uVar2 == 0) {
      uVar2 = ArrayGrow_Pow2Cap64(uVar4);
    }
    uVar3 = ArrayGrow_AlignUp(uVar4,uVar2);
    PtrVec_I_SetCapExact(uVar3);
  }
  param_1[1] = uVar4;
  local_8 = 0;
  if (param_3 != 0) {
    do {
      uVar4 = local_8 >> 2;
      bVar1 = *(byte *)(local_8 + param_2);
      if ((local_8 & 3) == 0) {
        local_14 = 0;
      }
      else {
        uVar2 = param_1[4] + uVar4;
        if (param_1[1] <= uVar2) {
          PtrVec_I_GrowCapByAlign((uVar2 - param_1[1]) + 1,1);
          puVar7 = (undefined4 *)(param_1[2] + param_1[1] * 4);
          for (uVar5 = (uVar2 - param_1[1]) * 4 + 4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(undefined1 *)puVar7 = 0;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          param_1[1] = uVar2 + 1;
        }
        local_14 = *(int *)(param_1[2] + (param_1[4] + uVar4) * 4);
      }
      uVar2 = param_1[4] + uVar4;
      if (param_1[1] <= uVar2) {
        PtrVec_I_GrowCapByAlign((uVar2 - param_1[1]) + 1,1);
        puVar7 = (undefined4 *)(param_1[2] + param_1[1] * 4);
        for (uVar5 = (uVar2 - param_1[1]) * 4 + 4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        param_1[1] = uVar2 + 1;
      }
      *(uint *)(param_1[2] + (param_1[4] + uVar4) * 4) =
           ((uint)bVar1 << (sbyte)((local_8 & 3) << 3)) + local_14;
      local_8 = local_8 + 1;
    } while (local_8 < param_3);
  }
  return;
}

