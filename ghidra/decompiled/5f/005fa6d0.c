
undefined4 __fastcall Unit_C_IsActivePlayer(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = **(longlong **)(param_1 + 8);
  lVar2 = TheActivePlayerGetter();
  if (lVar2 != lVar1) {
    return 0;
  }
  return 1;
}

