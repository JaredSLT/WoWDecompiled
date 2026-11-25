
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
Liquid_BilerpHeightIfTypeNotF(int param_1,float *param_2,uint *param_3,float *param_4,undefined4 *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (*(uint *)(param_1 + 0x38) != 0xf) {
    *param_3 = *(uint *)(param_1 + 0x38);
    *param_4 = 3.4028235e+38;
    *param_5 = 0;
    param_5[1] = 0;
    param_5[2] = 0;
    return 1;
  }
  if ((*(uint *)(param_1 + 0x10) & 0x1000) != 0) {
    fVar4 = _DAT_00ce26dc * (*param_2 - *(float *)(param_1 + 0x108));
    fVar5 = _DAT_00ce26dc * (param_2[1] - *(float *)(param_1 + 0x10c));
    Crt_RoundDoubleViaFrnd((double)fVar4);
    iVar6 = TheTruncateItCalls();
    Crt_RoundDoubleViaFrnd((double)fVar5);
    iVar7 = TheTruncateItCalls();
    if ((((-1 < iVar6) && (-1 < iVar7)) && (iVar6 < *(int *)(param_1 + 0x100))) &&
       ((iVar7 < *(int *)(param_1 + 0x104) &&
        (uVar8 = (uint)*(byte *)(*(int *)(param_1 + 0x100) * iVar7 + *(int *)(param_1 + 0x11c) +
                                iVar6), (uVar8 & 0xf) != 0xf)))) {
      fVar4 = fVar4 - (float)iVar6;
      iVar6 = *(int *)(param_1 + 0xf8) * iVar7 + iVar6;
      iVar1 = *(int *)(param_1 + 0xf8) + iVar6;
      uVar8 = uVar8 & 3;
      fVar5 = fVar5 - (float)iVar7;
      switch(uVar8) {
      case 0:
        iVar7 = *(int *)(param_1 + 0x118);
        fVar2 = *(float *)(iVar7 + 4 + iVar6 * 8);
        fVar2 = (*(float *)(iVar7 + 0xc + iVar6 * 8) - fVar2) * fVar4 + fVar2;
        fVar3 = *(float *)(iVar7 + 4 + iVar1 * 8);
        fVar2 = (((*(float *)(iVar7 + 0xc + iVar1 * 8) - fVar3) * fVar4 + fVar3) - fVar2) * fVar5 +
                fVar2;
        if (param_2[2] < _DAT_008029d0 + fVar2) {
          *param_4 = fVar2;
          *param_5 = 0;
          param_5[1] = 0;
          param_5[2] = 0;
          *param_3 = uVar8;
          return 1;
        }
        break;
      case 2:
      case 3:
        iVar7 = *(int *)(param_1 + 0x118);
        fVar2 = *(float *)(iVar7 + 4 + iVar6 * 8);
        fVar2 = (*(float *)(iVar7 + 0xc + iVar6 * 8) - fVar2) * fVar4 + fVar2;
        fVar3 = *(float *)(iVar7 + 4 + iVar1 * 8);
        fVar2 = (((*(float *)(iVar7 + 0xc + iVar1 * 8) - fVar3) * fVar4 + fVar3) - fVar2) * fVar5 +
                fVar2;
        if (param_2[2] < fVar2) {
          *param_4 = fVar2;
          *param_5 = 0;
          param_5[1] = 0;
          param_5[2] = 0;
          *param_3 = uVar8;
          return 1;
        }
      }
    }
  }
  return 0;
}

