
int __fastcall ReturnSpellIdFromField357OrMinusOne(undefined4 param_1,char param_2)

{
  char cVar1;
  undefined4 in_EAX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char *unaff_ESI;
  
  cVar1 = *unaff_ESI;
  piVar2 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  piVar4 = (int *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(0xda,(char)param_1));
  *(char *)piVar2 = (char)*piVar2 + cVar1;
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *(char *)piVar4 = (char)*piVar4 + cVar1;
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar4 = (int)(*piVar4 + (int)piVar2);
  *piVar2 = (int)(*piVar2 + (int)piVar2);
  *(char *)(piVar2 + -0x1bdbdbdc) = (char)piVar2[-0x1bdbdbdc] + param_2;
  if ((piVar4[0x36] == 0) || (iVar3 = CM2Model_RequireLoadedChildren(0,0), iVar3 == 0)) {
    return -1;
  }
  if ((piVar4[0x357] != -1) && (iVar3 = M2Model_GetBoneF8(piVar4[0x357]), iVar3 != -1)) {
    return iVar3;
  }
  iVar3 = M2Model_GetBoneF8(0xffffffff);
  return iVar3;
}

