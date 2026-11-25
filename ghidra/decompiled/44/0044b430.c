
undefined4 __fastcall
TextureGetInfo_WaitSixFields(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,uint *param_6,undefined4 *param_7,int param_8)

{
  if (*(int *)(param_1 + 0x120) == 0) {
    if (param_8 == 0) {
      return 0;
    }
    RetOnly_37(s_TextureGetInfo___Wait___s_00835780,param_1 + 0xc);
    AsyncTextureWait_RelinkAndReadWait();
  }
  *param_2 = *(undefined4 *)(param_1 + 0x144);
  *param_3 = *(undefined4 *)(param_1 + 0x148);
  *param_4 = *(undefined4 *)(param_1 + 0x14c);
  *param_5 = *(undefined4 *)(param_1 + 0x118);
  *param_6 = *(uint *)(param_1 + 0x110) & 1;
  *param_7 = *(undefined4 *)(param_1 + 0x11c);
  return 1;
}

