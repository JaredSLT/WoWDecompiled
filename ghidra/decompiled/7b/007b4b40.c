
void __thiscall M2Particle_DrawBatchThenRecurseChildren(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 100) != 0) {
    if (*(int *)(param_1 + 0x28) == 0) {
      M2Particle_BuildViewAndDrawBatch(param_2);
    }
    if (*(int *)(param_1 + 0x7c) != 0) {
      uVar1 = 0;
      do {
        M2Particle_DrawBatchThenRecurseChildren(param_2);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0x7c));
    }
  }
  return;
}

