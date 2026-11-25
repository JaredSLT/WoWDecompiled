
void __fastcall Dispatch_UshortSpan(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = DAT_00883f34;
  iVar1 = 0;
  local_8 = 1;
  if (0 < param_3) {
    do {
      local_10 = (uint)*(ushort *)(param_2 + iVar1 * 2);
      Dispatch(&local_10);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}

