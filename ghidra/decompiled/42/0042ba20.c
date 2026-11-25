
void __thiscall PerfRing_MilliRate(int param_1,int param_2,undefined8 *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  puVar1 = (uint *)((((*(int *)(param_1 + 0x7b8) - param_2) + 0x79) % 0x79) * 0x10 + 0x28 + param_1)
  ;
  uVar3 = puVar1[2];
  puVar2 = (uint *)(*(int *)(param_1 + 0x7b8) * 0x10 + 0x28 + param_1);
  uVar4 = puVar2[2];
  if (uVar4 - uVar3 != 0) {
    uVar5 = __allmul(*puVar2 - *puVar1,(puVar2[1] - puVar1[1]) - (uint)(*puVar2 < *puVar1),1000,0);
    uVar5 = __alldiv(uVar5,uVar4 - uVar3,0);
    *param_3 = uVar5;
  }
  return;
}

