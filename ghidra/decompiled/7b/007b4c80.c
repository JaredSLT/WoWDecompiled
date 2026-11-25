
void __thiscall M2Particle_SetBlendTexture(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1a0) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  uVar1 = Fastcall_AddRefOrNull();
  *(undefined4 *)(param_1 + 0x1a0) = uVar1;
  *(undefined4 *)(param_1 + 400) = *param_2;
  *(undefined4 *)(param_1 + 0x194) = param_2[1];
  return;
}

