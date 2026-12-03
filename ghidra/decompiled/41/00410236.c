
/* WARNING: Instruction at (ram,0x00410248) overlaps instruction at (ram,0x00410247)
    */

undefined4 __fastcall CONCAT31_SCARRY1(char *param_1)

{
  char cVar1;
  int in_EAX;
  undefined4 uVar2;
  int unaff_EBX;
  int unaff_EBP;
  
  cVar1 = (char)(in_EAX + -1) + *param_1 + *param_1;
  uVar2 = CONCAT31((int3)((uint)(in_EAX + -1) >> 8),cVar1 + *param_1);
  if (SCARRY1(cVar1,*param_1)) {
    uVar2 = *(undefined4 *)(unaff_EBP + 8);
  }
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1 + '\x01';
  return uVar2;
}

