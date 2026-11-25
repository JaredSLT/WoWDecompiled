
/* re-view.md: introduced as the function */

void __thiscall LightState_AccumOrInsertPoint(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)(param_2 + 0x60) != 0) {
    if (*(int *)(param_2 + 8) != 1) {
      LightState_AccumAmbient(param_2 + 0x30);
      LightState_AccumWeightedDir(param_2 + 0x3c,param_2 + 0x24);
      LightState_AddVec3At6c(param_2 + 0x48);
      return;
    }
    fVar2 = *(float *)(param_2 + 0xc) - *(float *)(param_1 + 4);
    uVar6 = *(uint *)(param_1 + 0x180);
    fVar3 = *(float *)(param_2 + 0x10) - *(float *)(param_1 + 8);
    fVar1 = *(float *)(param_2 + 0x14) - *(float *)(param_1 + 0xc);
    fVar2 = fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1;
    if (uVar6 < 4) {
      *(uint *)(param_1 + 0x180) = uVar6 + 1;
      while ((uVar6 != 0 &&
             (uVar4 = uVar6 - 1 >> 1, fVar1 = *(float *)(param_1 + 0x170 + uVar4 * 4),
             fVar2 < fVar1 == (fVar2 == fVar1)))) {
        *(undefined4 *)(param_1 + 0x160 + uVar6 * 4) = *(undefined4 *)(param_1 + 0x160 + uVar4 * 4);
        *(undefined4 *)(param_1 + 0x170 + uVar6 * 4) = *(undefined4 *)(param_1 + 0x170 + uVar4 * 4);
        uVar6 = uVar4;
      }
      *(int *)(param_1 + 0x160 + uVar6 * 4) = param_2;
      *(float *)(param_1 + 0x170 + uVar6 * 4) = fVar2;
      return;
    }
    if (fVar2 < *(float *)(param_1 + 0x170)) {
      uVar6 = 0;
      do {
        uVar4 = uVar6 * 2 + 2;
        uVar5 = uVar6 * 2 + 1;
        if (uVar4 < 4) {
          if (*(float *)(param_1 + 0x170 + uVar5 * 4) <= *(float *)(param_1 + 0x170 + uVar4 * 4)) {
            uVar5 = uVar4;
          }
        }
        else if (3 < uVar5) {
LAB_0071c0bc:
          *(float *)(param_1 + 0x170 + uVar6 * 4) = fVar2;
          *(int *)(param_1 + 0x160 + uVar6 * 4) = param_2;
          return;
        }
        if (*(float *)(param_1 + 0x170 + uVar5 * 4) <= fVar2) goto LAB_0071c0bc;
        *(undefined4 *)(param_1 + 0x160 + uVar6 * 4) = *(undefined4 *)(param_1 + 0x160 + uVar5 * 4);
        *(undefined4 *)(param_1 + 0x170 + uVar6 * 4) = *(undefined4 *)(param_1 + 0x170 + uVar5 * 4);
        uVar6 = uVar5;
      } while( true );
    }
  }
  return;
}

