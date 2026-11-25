
void __fastcall OsWindow_ClampTruncIntoCachedClient(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  OsWindow_CopyCachedClientRect();
  iVar1 = TheTruncateItCalls();
  *param_1 = iVar1 + local_18;
  if (iVar1 + local_18 < local_18) {
    *param_1 = local_18;
  }
  if (local_10 <= *param_1) {
    *param_1 = local_10 + -1;
  }
  iVar1 = TheTruncateItCalls();
  *param_2 = iVar1 + local_14;
  if (iVar1 + local_14 < local_14) {
    *param_2 = local_14;
  }
  if (local_c <= *param_2) {
    *param_2 = local_c + -1;
  }
  *param_2 = (local_c - *param_2) - local_14;
  return;
}

