
void Anim_CommandOpcodeRemapA2A4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    switch(param_1) {
    case 0:
    case 0xa3:
      goto switchD_005f49cb_caseD_0;
    case 0xa2:
      param_1 = 0xa3;
      break;
    case 0xa4:
      param_1 = 0;
    }
    CommandOpcode(0xffffffff,param_1,0xffffffff,0,0x3f800000,1,1);
  }
switchD_005f49cb_caseD_0:
  return;
}

