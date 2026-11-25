
void __thiscall M2Particle_CopySegment(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(param_2 * 0x60 + 0xbc + param_1);
  *puVar1 = *param_3;
  iVar3 = 4;
  puVar2 = puVar1;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = *(undefined4 *)(((int)param_3 - (int)puVar1) + (int)puVar2);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1[5] = param_3[5];
  puVar1[6] = param_3[6];
  puVar1[7] = param_3[7];
  puVar1[8] = param_3[8];
  puVar1[9] = param_3[9];
  puVar1[10] = param_3[10];
  puVar1[0xb] = param_3[0xb];
  puVar1[0xc] = param_3[0xc];
  puVar1[0xd] = param_3[0xd];
  puVar1[0xe] = param_3[0xe];
  puVar1[0xf] = param_3[0xf];
  puVar1[0x10] = param_3[0x10];
  puVar1[0x11] = param_3[0x11];
  puVar1[0x12] = param_3[0x12];
  puVar1[0x13] = param_3[0x13];
  puVar1[0x14] = param_3[0x14];
  puVar1[0x15] = param_3[0x15];
  puVar1[0x16] = param_3[0x16];
  puVar1[0x17] = param_3[0x17];
  return;
}

