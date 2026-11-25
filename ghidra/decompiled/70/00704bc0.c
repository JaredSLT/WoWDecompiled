
undefined4 __fastcall FrameScript_LoadFile(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_114 [264];
  undefined4 local_c;
  undefined4 local_8;
  
  SStr_PrintfVaStack(local_114,0x105,&DAT_008716e0,param_1);
  iVar1 = SFile2_LoadFile(0,param_1,&local_8,&local_c,0,1,0);
  if (iVar1 == 0) {
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 0xc))(param_3,2,s_Error_loading__s_00872e50,param_1);
    }
    return 0;
  }
  if (param_2 != 0) {
    Md5_Update(local_c);
  }
  uVar2 = FrameScript_LoadChunkPcallOrReport(local_114,param_3);
  SFile2_FreeBytes(local_8);
  return uVar2;
}

