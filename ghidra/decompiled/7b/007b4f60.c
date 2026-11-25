
void __thiscall M2Particle_SetHeadTail(int param_1,int param_2,int param_3,undefined4 param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (param_2 << 2 ^ *(uint *)(param_1 + 0x1ac)) & 4 ^ *(uint *)(param_1 + 0x1ac);
  *(undefined4 *)(param_1 + 0xb4) = param_4;
  uVar2 = (param_5 & 1) << 0x10 ^ ((param_3 << 3 ^ uVar2) & 8 ^ uVar2) & 0xfffeffff;
  *(uint *)(param_1 + 0x1ac) = uVar2;
  iVar1 = (uVar2 >> 3 & 1) + (uVar2 >> 2 & 1);
  *(int *)(param_1 + 0x9c) = iVar1 * 4;
  *(int *)(param_1 + 0xa0) = iVar1 * 6;
  return;
}

