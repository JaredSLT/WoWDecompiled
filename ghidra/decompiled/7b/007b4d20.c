
void __fastcall M2Particle_RetargetTexture(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1a0) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  uVar1 = Fastcall_AddRefOrNull();
  *(undefined4 *)(param_1 + 0x1a0) = uVar1;
  return;
}

