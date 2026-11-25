
void __thiscall Field3c_StoreAndSetByte2IfObject(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  Field3c_StoreAndSetByte2IfChanged(param_1,param_2);
  return;
}

