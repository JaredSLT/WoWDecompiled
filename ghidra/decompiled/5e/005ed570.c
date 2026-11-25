
uint __fastcall Unit_Byte210OrActiveDword1d68(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = **(longlong **)(param_1 + 8);
  lVar2 = TheActivePlayerGetter();
  if (lVar2 != lVar1) {
    return (uint)*(byte *)(*(int *)(param_1 + 0x110) + 0x210);
  }
  return *(uint *)(param_1 + 0x1d68);
}

