
int __thiscall M2Batch_BlendIndex(int param_1,int param_2)

{
  byte *pbVar1;
  ushort uVar2;
  uint uVar3;
  int local_c [2];
  
  uVar2 = *(ushort *)(param_2 + 0xe);
  pbVar1 = (byte *)(*(int *)(*(int *)(param_1 + 0x130) + 0x88) + (uint)*(ushort *)(param_2 + 10) * 4
                   );
  uVar3 = 0;
  do {
    if (uVar3 < uVar2) {
      local_c[uVar3] = *(int *)(&DAT_008120d4 + (uint)*(ushort *)(pbVar1 + 2) * 4);
    }
    else {
      local_c[uVar3] = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  return local_c[1] + (local_c[0] + ((byte)~*pbVar1 & 1) * 4) * 4;
}

