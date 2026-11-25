
uint __fastcall SpellRec_ImmunityBlocksAura(int param_1,int param_2,int param_3)

{
  uint *in_EAX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (((param_1 != 0) && (in_EAX = *(uint **)(param_1 + 0x1c), (char)((uint)in_EAX >> 8) < '\0')) &&
     ((*(uint *)(param_2 + 0x18) & 0x20000000) == 0)) {
    uVar3 = 0;
    in_EAX = (uint *)(param_1 + 0x1a8);
    do {
      if (in_EAX[-0x2d] != 6) goto switchD_006e9dbb_caseD_28;
      switch(in_EAX[-0xf]) {
      case 0x26:
        uVar1 = *in_EAX;
        uVar2 = *(uint *)(param_2 + 0x16c + param_3 * 4);
        break;
      case 0x27:
        if (((*(uint *)(param_2 + 0x20) & 0x4000000) == 0) &&
           ((*in_EAX & 1 << ((byte)*(undefined4 *)(param_2 + 4) & 0x1f)) != 0)) goto LAB_006e9de4;
      default:
        goto switchD_006e9dbb_caseD_28;
      case 0x29:
        uVar1 = *in_EAX;
        uVar2 = *(uint *)(param_2 + 0x10);
        break;
      case 0x4d:
        uVar1 = *in_EAX;
        if (uVar1 == *(uint *)(param_2 + 0x14)) goto LAB_006e9de4;
        uVar2 = *(uint *)(param_2 + 0x13c + param_3 * 4);
      }
      if (uVar1 == uVar2) {
LAB_006e9de4:
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
switchD_006e9dbb_caseD_28:
      uVar3 = uVar3 + 1;
      in_EAX = in_EAX + 1;
    } while (uVar3 < 3);
  }
  return (uint)in_EAX & 0xffffff00;
}

