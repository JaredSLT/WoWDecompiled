
undefined4 __thiscall XmlPredefinedEntity_gt_lt_amp(int *param_1,undefined4 param_2,char *param_3,int param_4)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  int *unaff_EBX;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *(char *)unaff_EBX = (char)*unaff_EBX + cVar1;
  iVar2 = *unaff_EBX + *unaff_EBX + *unaff_EBX;
  *param_1 = (int)(in_EAX + *param_1 + iVar2);
  *param_1 = (int)(in_EAX + *param_1 + iVar2);
  *param_1 = (int)(in_EAX + *param_1 + iVar2);
  iVar2 = (param_4 - (int)param_3) / 2;
  if (iVar2 == 2) {
    if (((param_3[2] == '\0') && (param_3[3] == 't')) && (*param_3 == '\0')) {
      if (param_3[1] == 'g') {
        return 0x3e;
      }
      if (param_3[1] == 'l') {
        return 0x3c;
      }
    }
  }
  else if (iVar2 == 3) {
    if ((((*param_3 == '\0') && (param_3[1] == 'a')) &&
        ((param_3[2] == '\0' && ((param_3[3] == 'm' && (param_3[4] == '\0')))))) &&
       (param_3[5] == 'p')) {
      return 0x26;
    }
  }
  else if ((iVar2 == 4) && (*param_3 == '\0')) {
    if (param_3[1] == 'a') {
      if ((((param_3[2] == '\0') && (param_3[3] == 'p')) && (param_3[4] == '\0')) &&
         (((param_3[5] == 'o' && (param_3[6] == '\0')) && (param_3[7] == 's')))) {
        return 0x27;
      }
    }
    else if (((param_3[1] == 'q') && (param_3[2] == '\0')) &&
            ((param_3[3] == 'u' &&
             ((((param_3[4] == '\0' && (param_3[5] == 'o')) && (param_3[6] == '\0')) &&
              (param_3[7] == 't')))))) {
      return 0x22;
    }
  }
  return 0;
}

