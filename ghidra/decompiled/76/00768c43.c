
undefined4 __thiscall CLayoutFrame_ResizeToCopiedPointIfPositive(uint param_1,float *param_2)

{
  uint *puVar1;
  int *piVar2;
  float fVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 in_EAX;
  uint uVar6;
  int unaff_EBP;
  int *unaff_ESI;
  byte in_AF;
  float10 in_ST0;
  
  bVar4 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  uVar6 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + bVar4 * -6) & 0xffffff0f;
  LOCK();
  piVar2 = (int *)*unaff_ESI;
  *unaff_ESI = (int)unaff_ESI;
  UNLOCK();
  puVar1 = (uint *)(CONCAT22((short)(uVar6 >> 0x10),
                             CONCAT11((char)((uint)in_EAX >> 8) - bVar4,(char)uVar6)) + -0x7751ff8a)
  ;
  *puVar1 = *puVar1 ^ param_1;
  if (0 < (int)*puVar1) {
    fVar3 = (float)piVar2[0x1a];
    *(int *)(unaff_EBP + -8) = piVar2[0x1a];
    *(float *)(unaff_EBP + 0xc) =
         (float)((in_ST0 - (float10)fVar3) * (float10)(float)piVar2[0x16] +
                (float10)*(float *)(unaff_EBP + 0xc));
    *(undefined4 *)(unaff_EBP + 0x10) = 0;
    uVar5 = CLayoutFrame_ResizeToCopiedPoint(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + -8),
                         *(undefined4 *)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + 0xc),
                         *(undefined4 *)(unaff_EBP + 0x10));
    return uVar5;
  }
  *(int *)(*piVar2 + 1) = *piVar2 + 1;
  if (((((*(byte *)(param_1 + 0x3c) & 1) != 0) && (*(float *)(param_1 + 0x44) <= *param_2)) &&
      (*param_2 < *(float *)(param_1 + 0x4c) != (*param_2 == *(float *)(param_1 + 0x4c)))) &&
     ((*(float *)(param_1 + 0x40) <= param_2[1] &&
      (param_2[1] < *(float *)(param_1 + 0x48) != (param_2[1] == *(float *)(param_1 + 0x48)))))) {
    return 1;
  }
  return 0;
}

