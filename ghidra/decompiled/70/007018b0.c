
void __fastcall luaK_patch_field18_clear_field20(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  luaK_WalkJumps_Op18_StoreByte24_Fixjump(uVar1,0xff,uVar1,0xff,uVar1);
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  return;
}

