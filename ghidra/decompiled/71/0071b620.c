
void __thiscall LightRec_StoreTypeAndRelink(int *param_1,int param_2)

{
  if (((param_1[2] != param_2) && (param_1[2] = param_2, param_1[0x18] != 0)) && (*param_1 != 0)) {
    LightRec_Unlink64();
    M2Light_Link();
  }
  return;
}

