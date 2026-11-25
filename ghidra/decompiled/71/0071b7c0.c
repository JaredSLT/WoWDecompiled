
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxuLight_ResetPackRecordSlot0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  CGxuLight_ResetFields();
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = TheTruncateItCalls();
    uVar2 = TheTruncateItCalls(uVar1);
    uVar3 = TheTruncateItCalls(uVar2);
    ColorTable_PackFourBytes(0,uVar3,uVar2,uVar1);
    uVar1 = TheTruncateItCalls();
    uVar2 = TheTruncateItCalls(uVar1);
    uVar3 = TheTruncateItCalls(uVar2);
    ColorTable_PackFourBytes(0,uVar3,uVar2,uVar1);
  }
  TheTruncateItCalls();
  TheTruncateItCalls();
  TheTruncateItCalls();
  CGxDevice_ApplyFloatBlock_SlotLe3(0,0,0,1);
  return;
}

