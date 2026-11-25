
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall switchD_006180b7::switchdataD_00618574(uint param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  uint in_EAX;
  byte bVar4;
  char cVar5;
  undefined3 uVar7;
  uint *puVar6;
  bool bVar8;
  
  bVar2 = *param_2;
  bVar4 = (byte)param_2;
  *param_2 = *param_2 + bVar4;
  bVar8 = CARRY1(bVar4,*param_2) || CARRY1(bVar4 + *param_2,CARRY1(bVar2,bVar4));
  uVar7 = (undefined3)((uint)param_2 >> 8);
  bVar4 = bVar4 + *param_2 + CARRY1(bVar2,bVar4);
  bVar2 = bVar4 + *(byte *)CONCAT31(uVar7,bVar4);
  cVar5 = bVar2 + bVar8;
  bVar4 = cVar5 + *(char *)CONCAT31(uVar7,cVar5) +
          (CARRY1(bVar4,*(byte *)CONCAT31(uVar7,bVar4)) || CARRY1(bVar2,bVar8));
  puVar6 = (uint *)CONCAT31(uVar7,bVar4);
  uVar3 = *puVar6;
  *puVar6 = *puVar6 + in_EAX;
  bVar2 = bVar4 + (char)*puVar6;
  cVar5 = bVar2 + CARRY4(uVar3,in_EAX);
  cVar5 = cVar5 + *(char *)CONCAT31(uVar7,cVar5) +
          (CARRY1(bVar4,(byte)*puVar6) || CARRY1(bVar2,CARRY4(uVar3,in_EAX)));
  uVar3 = *(uint *)(in_EAX + 0x12080706);
  puVar6 = (uint *)CONCAT31(uVar7,cVar5 + *(char *)CONCAT31(uVar7,cVar5) +
                                  CARRY4(in_EAX,*(uint *)(in_EAX + 0x12080706)));
  *puVar6 = *puVar6 | param_1;
  piVar1 = (int *)(in_EAX + uVar3 + -0x6f6f6f70);
  *piVar1 = *piVar1 + (int)puVar6;
  _DAT_00c4dbb8 = _DAT_0080c6b0 + _DAT_0080c6b0;
  return;
}

