
/* WARNING: Instruction at (ram,0x005b27b4) overlaps instruction at (ram,0x005b27b3)
    */
/* WARNING: Type propagation algorithm not settling */

void __fastcall
Store_Grunt_SendRealmListIfState6(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  char *in_EAX;
  undefined3 uVar7;
  int *piVar6;
  int unaff_EBP;
  byte in_AF;
  char unaff_retaddr;
  undefined4 uVar8;
  byte *pbVar5;
  
  cVar3 = (char)in_EAX;
  uVar7 = (undefined3)((uint)in_EAX >> 8);
  if (param_1 == (int *)0x0) {
    *param_2 = (int)(in_EAX + *param_2);
    pcRam00000000 = pcRam00000000 + (int)in_EAX;
    cVar3 = cVar3 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
            (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
            (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2;
    *param_2 = *param_2 + CONCAT31(uVar7,cVar3);
    bVar4 = cVar3 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
            (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
            (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
            (char)*param_2;
    *(undefined4 *)(unaff_EBP + 0x270b0049) = *(undefined4 *)(unaff_EBP + 0x270b0049);
  }
  else {
    param_2 = (int *)CONCAT22((short)((uint)param_2 >> 0x10),
                              CONCAT11((char)((uint)param_2 >> 8) + unaff_retaddr,(char)param_2));
    *in_EAX = *in_EAX + cVar3;
    cVar3 = cVar3 + (char)*param_1 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
            (char)*param_1 + (char)*param_2;
    cVar3 = cVar3 + *(char *)CONCAT31(uVar7,cVar3);
    *param_2 = *param_2 + CONCAT31(uVar7,cVar3);
    cVar3 = cVar3 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
            (char)*param_1 + (char)*param_1 + (char)*param_1;
    *param_2 = *param_2 + CONCAT31(uVar7,cVar3);
    bVar4 = cVar3 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
            (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
            (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_1 +
            (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
            (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
            (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
            (char)*param_1;
  }
  pbVar5 = (byte *)CONCAT31(uVar7,bVar4);
  bVar1 = *pbVar5;
  *pbVar5 = *pbVar5 + (byte)param_2;
  bVar2 = 9 < (bVar4 & 0xf) | in_AF;
  bVar4 = bVar4 + bVar2 * '\x06';
  cVar3 = bVar4 + (0x90 < (bVar4 & 0xf0) | CARRY1(bVar1,(byte)param_2) | bVar2 * (0xf9 < bVar4)) *
                  '`';
  piVar6 = (int *)CONCAT31(uVar7,cVar3);
  *(char *)piVar6 = (char)*piVar6 + cVar3;
  *piVar6 = (int)(*piVar6 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *piVar6 = (int)(*piVar6 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *piVar6 = (int)(*piVar6 + (int)piVar6);
  *(char *)param_1 = (char)*param_1 + cVar3;
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *piVar6 = (int)(*piVar6 + (int)piVar6);
  *piVar6 = (int)(*piVar6 + (int)piVar6);
  *piVar6 = (int)(*piVar6 + (int)piVar6);
  *(char *)param_1 = (char)*param_1 + cVar3;
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *piVar6 = (int)(*piVar6 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *param_1 = (int)(*param_1 + (int)piVar6);
  *piVar6 = (int)(*piVar6 + (int)piVar6);
  if ((char)param_1[3] != '\0') {
    switch(param_5) {
    case 0:
    case 0xe:
      Grunt_SendRealmListIfState6();
      return;
    default:
      uVar8 = 1;
      break;
    case 9:
      uVar8 = 2;
      break;
    case 10:
      piVar6 = (int *)param_1[0x7c];
      RealmInfoVec_Resize(0);
      (**(code **)(*piVar6 + 0x14))(3);
      thunk_WowConn_WakeField194IfSet();
      return;
    }
    RealmInfoVec_ReadListPacket(uVar8,0);
    thunk_WowConn_WakeField194IfSet();
    return;
  }
  param_1[2] = 1;
  Login_NotifyStateAndResult(5,0xb,0);
  return;
}

