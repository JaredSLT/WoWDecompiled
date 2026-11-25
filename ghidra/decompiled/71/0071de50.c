
int __thiscall M2Batch_EffectIndex(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  int local_10 [3];
  
  uVar2 = *(uint *)(*(int *)(param_1 + 4) + 4);
  iVar3 = *(int *)(param_1 + 0x130);
  uVar5 = *(ushort *)(param_2 + 10);
  iVar4 = *(int *)(iVar3 + 0x88);
  uVar1 = *(ushort *)(param_2 + 0xe);
  puVar6 = (ushort *)(*(int *)(iVar3 + 0xb0) + (uint)*(ushort *)(param_2 + 0x16) * 2);
  uVar7 = 0;
  iVar8 = (*(int *)(iVar3 + 0xa0) + (uint)*(ushort *)(param_2 + 0x12) * 2) - (int)puVar6;
  do {
    if (uVar7 < uVar1) {
      if (*(ushort *)(iVar8 + (int)puVar6) < 3) {
        if (*(uint *)(iVar3 + 0x74) <= (uint)*puVar6) goto LAB_0071decd;
        local_10[uVar7] = 1;
      }
      else {
        local_10[uVar7] = 2;
      }
    }
    else {
LAB_0071decd:
      local_10[uVar7] = 0;
    }
    uVar7 = uVar7 + 1;
    puVar6 = puVar6 + 1;
    if (1 < uVar7) {
      uVar5 = ~*(ushort *)(iVar4 + (uint)uVar5 * 4);
      return (local_10[1] +
             (local_10[0] +
             ((uVar5 >> 1 & 1) +
             ((uVar5 & 1) + ((uint)*(ushort *)(param_3 + 0x10) + (uVar2 >> 4 & 1) * 5) * 2) * 2) * 3
             ) * 3) * 5;
    }
  } while( true );
}

