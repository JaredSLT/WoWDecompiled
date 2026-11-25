
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CGxDeviceOpenGl_BuildTexGenMatrix(int param_1,uint param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  undefined1 local_88 [64];
  float local_48 [16];
  int local_8;
  
  if (*(uint *)(param_1 + 0x23c) <= param_2) {
    return;
  }
  local_8 = param_1;
  switch(param_3) {
  case 0:
    uVar5 = param_2;
    break;
  case 1:
  case 2:
  case 3:
    uVar5 = param_2 | 0x20000;
    goto LAB_005a2b9f;
  case 4:
  case 6:
    uVar5 = param_2 | 0x30000;
LAB_005a2b9f:
    GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 0x3a,uVar5);
switchD_005a2b64_default:
    if (0 < param_3) {
      if (param_3 < 3) {
        pfVar7 = (float *)(*(int *)(param_1 + 0x1ac0) * 0x40 + 0x1ac8 + param_1);
        pfVar4 = local_48;
        for (iVar6 = 0x10; fVar3 = local_48[9], fVar2 = local_48[8], fVar1 = local_48[4], iVar6 != 0
            ; iVar6 = iVar6 + -1) {
          *pfVar4 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar4 = pfVar4 + 1;
        }
        local_48[4] = local_48[1];
        local_48[8] = local_48[2];
        local_48[2] = fVar2;
        local_48[9] = local_48[6];
        local_48[1] = fVar1;
        local_48[0xc] = local_48[0xc] * _DAT_008030a0;
        local_48[6] = fVar3;
        local_48[0xd] = local_48[0xd] * _DAT_008030a0;
        local_48[0xe] = local_48[0xe] * _DAT_008030a0;
        if (param_3 == 1) {
          fVar8 = (float10)TheDeterminant();
          Mat4_InverseScaledByRecip(local_88,(float)fVar8);
          pfVar4 = (float *)TheProduct(local_88);
          pfVar7 = local_48;
          iVar6 = 8;
          do {
            *pfVar7 = *pfVar4;
            pfVar7[1] = pfVar4[1];
            pfVar7 = pfVar7 + 2;
            pfVar4 = pfVar4 + 2;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        pfVar7 = local_48;
        pfVar4 = (float *)GxMatrixRecord_MarkDirtyReturnSlot();
        iVar6 = 8;
        do {
          *pfVar4 = *pfVar7;
          pfVar4[1] = pfVar7[1];
          pfVar4 = pfVar4 + 2;
          pfVar7 = pfVar7 + 2;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        return;
      }
      if (param_3 == 6) {
        local_48[1] = 0.0;
        local_48[2] = 0.0;
        local_48[3] = 0.0;
        local_48[4] = 0.0;
        local_48[6] = 0.0;
        local_48[7] = 0.0;
        local_48[8] = 0.0;
        local_48[9] = 0.0;
        local_48[10] = 1.0;
        local_48[0xb] = 0.0;
        local_48[0xe] = 0.0;
        local_48[0xf] = 1.0;
        local_48[0] = 0.5;
        local_48[5] = 0.5;
        local_48[0xc] = 0.5;
        local_48[0xd] = 0.5;
        pfVar4 = (float *)GxMatrixRecord_MarkDirtyReturnSlot();
        pfVar7 = local_48;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar4 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar4 = pfVar4 + 1;
        }
        return;
      }
    }
    goto LAB_005a2b77;
  case 5:
    uVar5 = param_2 | 0x10000;
    break;
  default:
    goto switchD_005a2b64_default;
  }
  GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 0x3a,uVar5);
LAB_005a2b77:
  GxMatrixRecord_WriteIdentityIfClear();
  return;
}

