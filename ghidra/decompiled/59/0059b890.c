
void __thiscall CGxDevice_RestoreViewportAroundSlot6c(int *param_1,undefined4 param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(byte *)(param_1 + 0x9a7) & 0x40) != 0) {
    CGxDevice_ReadViewportFloats(&local_1c,&local_18,&local_14,&local_10,&local_c,&local_8);
    CGxDevice_StoreViewportIfChanged(0,0x3f800000,0,0x3f800000,0,0x3f800000);
    (**(code **)(*param_1 + 0x6c))(param_2);
    CGxDevice_StoreViewportIfChanged(local_1c,local_18,local_14,local_10,local_c,local_8);
  }
  return;
}

