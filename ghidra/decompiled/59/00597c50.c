
void __thiscall GxObj_ReadSixSpansTo0_4c_54(int param_1,undefined4 param_2)

{
  SFile_ReadSyncOrEnqueueByKind(param_2,param_1,0x40,0,0,0);
  SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x4c,4,0,0,0);
  SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x54,0x40,0,0,0);
  SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x40,4,0,0,0);
  SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x44,4,0,0,0);
  SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x48,4,0,0,0);
  return;
}

