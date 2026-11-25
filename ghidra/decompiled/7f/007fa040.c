
int XmlRole_Attlist2_CDATA(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0xf) {
    return 0x21;
  }
  if (param_2 == 0x12) {
    iVar2 = 0;
    do {
      iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,(&PTR_s_CDATA_008820f4)[iVar2]);
      if (iVar1 != 0) {
        *param_1 = XmlRole_Attlist8_IMPLIED;
        return iVar2 + 0x17;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 8);
    iVar2 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"NOTATION");
    if (iVar2 != 0) {
      *param_1 = XmlRole_Attlist5_OPEN_PAREN;
      return 0x21;
    }
  }
  else if (param_2 == 0x17) {
    *param_1 = XmlRole_Attlist3_ENUM;
    return 0x21;
  }
  iVar2 = XmlRole_Common(param_1,param_2);
  return iVar2;
}

