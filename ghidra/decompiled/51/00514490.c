
void __thiscall InputControl_FlushMoveKeysIfArg10Zero(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_2 + 0x10) == 0) {
    uVar2 = 1;
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffff00f;
    uVar1 = thunk_ServerLink_TruncTickOrTsc(1);
    InputControl_FlushMoveKeys(uVar1,uVar2);
  }
  return;
}

