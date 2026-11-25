
void MsgBuffer_AppendCappedString(char *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  char *pcVar7;
  
  pcVar3 = param_1;
  uVar6 = 0xffffffff;
  pcVar7 = param_1;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  if (0x3fff < uVar6) {
    uVar6 = 0x3fff;
  }
  bVar2 = (byte)uVar6;
  bVar5 = bVar2 & 0x3f;
  param_1 = (char *)(CONCAT31(param_1._1_3_,bVar2) & 0xffffff3f);
  if (0x3f < uVar6) {
    bVar5 = bVar5 | 0x40;
    param_1 = (char *)(CONCAT31(param_1._1_3_,bVar2) & 0xffffff3f | 0x40);
  }
  if (param_2 == 0) {
LAB_007fde33:
    param_1 = (char *)(CONCAT31(param_1._1_3_,bVar5) | 0x80);
  }
  else {
    uVar4 = 0;
    if (uVar6 != 0) {
      do {
        if (0xff < pcVar3[uVar4]) goto LAB_007fde33;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar6);
    }
  }
  MsgBuffer_AppendByte3(param_1);
  if (((uint)param_1 & 0x40) != 0) {
    MsgBuffer_AppendByte3(uVar6 >> 8);
  }
  if (-1 < (char)param_1) {
    uVar4 = 0;
    if (uVar6 != 0) {
      do {
        MsgBuffer_AppendByte3(pcVar3[uVar4]);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar6);
    }
    return;
  }
  MsgBuffer_AppendBytesUntilNul(pcVar3,uVar6,0);
  return;
}

