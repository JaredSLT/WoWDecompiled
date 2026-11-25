
void OsWindow_StoreCopiedRectExtent(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  OsWindow_CopyClientOrWindowRect(param_3);
  *param_1 = local_8 - local_10;
  *param_2 = local_c - local_14;
  return;
}

