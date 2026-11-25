
void __thiscall CSimpleFrame_BindInputMask(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((*(uint *)(param_1 + 0xcc) & 1 << ((byte)uVar1 & 0x1f)) != 0) {
      CSimpleTop_InsertInputFrame(param_1,uVar1,param_2,0xffffffff);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  return;
}

