
void __thiscall M2Particle_SetCameraSort(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x1ac) =
       (param_2 << 4 ^ *(uint *)(param_1 + 0x1ac)) & 0x10 ^ *(uint *)(param_1 + 0x1ac);
  return;
}

