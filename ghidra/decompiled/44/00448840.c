
void __fastcall
GxTex_BlpAsyncCallback_Field120(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6,
            uint *param_7,undefined4 *param_8)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    if (*(int *)(param_6 + 0x120) == 0) {
      RetOnly_37(s_UpdateBlpTextureAsync____GxTex_L_0083556c,param_6 + 0xc);
      *(undefined4 *)(param_6 + 0x120) = DAT_00b05d14;
      iVar1 = Blp2_OpenHalveDecodeMips((undefined4 *)(param_6 + 0x120),0,0,0,0,0,0);
      if (iVar1 == 0) {
        FillB05d14ChainWithNeg1(1);
        piVar2 = (int *)M2Shared_ReturnStaticObject();
        (**(code **)(*piVar2 + 0xc))
                  (piVar2,2,s_Texture__s_not_loaded____replace_00835538,param_6 + 0xc);
      }
    }
  }
  else {
    if (param_1 == 1) {
      *param_7 = (uint)*(ushort *)(&DAT_008025fc + *(int *)(param_6 + 0x118) * 2) * param_2 >> 3;
      *param_8 = *(undefined4 *)(*(int *)(param_6 + 0x120) + param_5 * 4);
      return;
    }
    if (param_1 == 2) {
      *(undefined4 *)(param_6 + 0x120) = 0;
      return;
    }
  }
  return;
}

