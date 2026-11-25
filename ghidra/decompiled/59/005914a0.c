
uint __thiscall PtrVec_SetCountAlignGrow_Flag10(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  RetOnly_232(s_EmergencyMem__Lock_____d_0085adc0,param_2);
  if (param_1[1] < param_2) {
    if (*param_1 < param_2) {
      uVar2 = param_1[3];
      if (uVar2 == 0) {
        if (param_2 < 0x100) {
          uVar3 = param_2 - 1 & param_2;
          uVar2 = param_2;
          while (uVar1 = uVar3, uVar1 != 0) {
            uVar2 = uVar1;
            uVar3 = uVar1 - 1 & uVar1;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
        }
        else {
          param_1[3] = 0x100;
          uVar2 = 0x100;
        }
      }
      uVar3 = param_2;
      if (param_2 % uVar2 != 0) {
        uVar3 = (uVar2 - param_2 % uVar2) + param_2;
      }
      ByteBuf_ReallocTagE(uVar3);
    }
    param_1[1] = param_2;
  }
  *(undefined1 *)(param_1 + 4) = 1;
  return param_1[2];
}

