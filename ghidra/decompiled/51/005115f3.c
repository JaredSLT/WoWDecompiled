
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
OffsetFloat3BySinCos_808acc(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
            float param_6,int param_7,float param_8,int param_9)

{
  char *pcVar1;
  undefined4 in_EAX;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte bVar6;
  uint *unaff_EBX;
  undefined1 in_CF;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  float *unaff_retaddr;
  byte bVar5;
  
  bVar2 = (byte)param_1;
  *unaff_EBX = *unaff_EBX << (bVar2 & 0x1f) |
               (uint)(CONCAT14(in_CF,*unaff_EBX) >> 0x21 - (bVar2 & 0x1f));
  bVar3 = (byte)((uint)param_1 >> 8);
  bVar7 = CARRY1(DAT_85005114,bVar3);
  DAT_85005114 = DAT_85005114 + bVar3;
  bVar5 = (byte)((uint)param_2 >> 8);
  pbVar4 = (byte *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(bVar5 + bVar2,(char)param_2));
  bVar3 = *pbVar4;
  bVar6 = (byte)((uint)unaff_EBX >> 8);
  *pbVar4 = *pbVar4 + bVar6;
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),
                             (char)in_EAX + bVar7 + -0x5e + CARRY1(bVar5,bVar2)) +
                    (uint)CARRY1(bVar3,bVar6) + 0x6b0d90e1);
  *pcVar1 = *pcVar1 + (char)param_2;
  fVar8 = (float10)fsin((float10)param_5 * (float10)param_6 * (float10)_DAT_0080295c);
  param_4 = (float)(fVar8 * (float10)param_4);
  if (param_7 == 1) {
    fVar9 = (float10)1.4426950408889634 * -((float10)param_5 * (float10)param_8);
    fVar8 = ROUND(fVar9);
    fVar9 = (float10)f2xm1(fVar9 - fVar8);
    fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
    param_4 = (float)(fVar8 * (float10)param_4);
  }
  if (param_9 == 0) {
    fVar8 = (float10)fcos((float10)param_3);
    fVar9 = (float10)fsin((float10)param_3);
  }
  else {
    if (param_9 != 1) {
      if (param_9 != 2) {
        return;
      }
      unaff_retaddr[2] = param_4 + unaff_retaddr[2];
      return;
    }
    fVar8 = (float10)fcos((float10)(param_3 + _DAT_00808acc));
    fVar9 = (float10)fsin((float10)(param_3 + _DAT_00808acc));
  }
  param_6 = (float)fVar9;
  param_5 = (float)fVar8;
  *unaff_retaddr = param_5 * param_4 + *unaff_retaddr;
  unaff_retaddr[1] = param_6 * param_4 + unaff_retaddr[1];
  return;
}

