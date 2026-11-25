
void __thiscall LightRec_SetEnabledAndLink(int *param_1,int param_2)

{
  if (((param_1[0x18] == 0) != (param_2 == 0)) && (param_1[0x18] = param_2, *param_1 != 0)) {
    if (param_2 != 0) {
      M2Light_Link();
      return;
    }
    LightRec_Unlink64();
  }
  return;
}

