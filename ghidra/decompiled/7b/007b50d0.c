
void __thiscall M2Particle_CopyVec3To23c_UnlessBit40(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  *(undefined4 *)(param_1 + 0x23c) = *param_3;
  *(undefined4 *)(param_1 + 0x240) = param_3[1];
  *(undefined4 *)(param_1 + 0x244) = param_3[2];
  uVar2 = 0;
  if (*(int *)(param_1 + 0x7c) != 0) {
    piVar4 = (int *)(param_1 + 0x80);
    do {
      iVar1 = *piVar4;
      *(undefined4 *)(iVar1 + 0x23c) = *param_3;
      *(undefined4 *)(iVar1 + 0x240) = param_3[1];
      *(undefined4 *)(iVar1 + 0x244) = param_3[2];
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x7c));
  }
  if ((*(uint *)(param_1 + 0x1ac) & 0x40) == 0) {
    uVar3 = 1;
    if (-1 < (char)*(uint *)(param_1 + 0x1ac)) {
      uVar3 = param_4;
    }
    CParticleEmitter2_FixedSubstepEmit(param_2,uVar3);
  }
  *(uint *)(param_1 + 0x1ac) = *(uint *)(param_1 + 0x1ac) & 0xffffff3f;
  return;
}

