
void __fastcall LightningObject_StampTickDecRef(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined1 *)(param_1 + 0x48) = 0;
  LightningObject_DecRefDelete();
  return;
}

