
void __fastcall CollectBoundTris_Stamp180184(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_3 + 4);
  M2Model_CollectBoundTris(param_1,param_2 + 0xcc,param_3);
  uVar1 = *(uint *)(param_3 + 4);
  if ((*(uint *)(param_3 + 0x14) < uVar1) && (*(uint *)(param_3 + 0x10) < uVar1)) {
    uVar4 = *(uint *)(param_3 + 0x1c);
    if (uVar4 == 0) {
      if (uVar1 < 0x20) {
        uVar4 = uVar1;
        for (uVar5 = uVar1 - 1 & uVar1; uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
          uVar4 = uVar5;
        }
        if (uVar4 == 0) {
          uVar4 = 1;
        }
      }
      else {
        *(undefined4 *)(param_3 + 0x1c) = 0x20;
        uVar4 = 0x20;
      }
    }
    uVar5 = uVar1;
    if (uVar1 % uVar4 != 0) {
      uVar5 = (uVar4 - uVar1 % uVar4) + uVar1;
    }
    SMemTagK_ReallocPair8Buffer(uVar5);
  }
  *(uint *)(param_3 + 0x14) = uVar1;
  for (; uVar3 < uVar1; uVar3 = uVar3 + 1) {
    iVar2 = *(int *)(param_3 + 0x18);
    *(undefined4 *)(iVar2 + uVar3 * 8) = *(undefined4 *)(param_2 + 0x180);
    *(undefined4 *)(iVar2 + 4 + uVar3 * 8) = *(undefined4 *)(param_2 + 0x184);
  }
  return;
}

