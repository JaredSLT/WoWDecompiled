
void __fastcall FontFace_ReleaseTablesAndFrames(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x210);
  if (*(code **)(param_1 + 0x2b4) != (code *)0x0) {
    (**(code **)(param_1 + 0x2b4))();
  }
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0xc))();
  }
  FT_Mem_FreeAndClear();
  *(undefined2 *)(param_1 + 0x280) = 0;
  FT_Mem_FreeAndClear();
  *(undefined4 *)(param_1 + 0x298) = 0;
  FT_Stream_ReleaseFrame();
  FT_Stream_ReleaseFrame();
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  return;
}

