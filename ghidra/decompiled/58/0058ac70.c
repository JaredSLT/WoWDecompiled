
void __thiscall CGxDevice_ExpandRectIfDevOrErr57(int param_1)

{
  undefined4 in_stack_00000010;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  CGxDevice_ExpandRectOrErr57(in_stack_00000010);
  return;
}

