/*---aacim_cvi---*/	if @aacim_xidclg is null select @aacim_xidclg = ''
/*---aacim_cvi---*/	if @aacim_aidaci is null select @aacim_aidaci = ''
/*---aacim_cvi---*/	if @aacim_alcaci is null select @aacim_alcaci = ''
/*---aacim_cvi---*/	if @aacim_allaci is null select @aacim_allaci = ''
/*---aactm_cvi---*/	if @aactm_xidclg is null select @aactm_xidclg = ''
/*---aactm_cvi---*/	if @aactm_aidact is null select @aactm_aidact = ''
/*---aactm_cvi---*/	if @aactm_alcact is null select @aactm_alcact = ''
/*---aactm_cvi---*/	if @aactm_allact is null select @aactm_allact = ''
/*---aadg_cvi---*/	if @aadg_aidtgp is null select @aadg_aidtgp = ''
/*---aadg_cvi---*/	if @aadg_ridtin is null select @aadg_ridtin = ''
/*---aadg_cvi---*/	if @aadg_riddevc is null select @aadg_riddevc = 0
/*---aadg_cvi---*/	if @aadg_riddevc_c is not null
/*---aadg_cvi---*/	select @aadg_riddevc = convert(smallint,@aadg_riddevc_c)
/*---aadg_cvi---*/	if @aadg_aidcedc is null select @aadg_aidcedc = ''
/*---aadg_cvi---*/	if @aadg_aidges is null select @aadg_aidges = ''
/*---aaev_cvi---*/	if @aaev_xiduti is null select @aaev_xiduti = ''
/*---aaev_cvi---*/	if @aaev_aidevn is null select @aaev_aidevn = 0
/*---aaev_cvi---*/	if @aaev_aidevn_c is not null
/*---aaev_cvi---*/	select @aaev_aidevn = convert(tinyint,@aaev_aidevn_c)
/*---aaff_cvi---*/	if @aaff_aidlig is null select @aaff_aidlig = ''
/*---aaff_cvi---*/	if @aaff_adtarr is null select @aaff_adtarr = ''
/*---aaff_cvi---*/	if @aaff_aqtaff is null select @aaff_aqtaff = 0
/*---aaff_cvi---*/	if @aaff_aqtaff_c is not null
/*---aaff_cvi---*/	select @aaff_aqtaff = convert(numeric(26,09),@aaff_aqtaff_c)
/*---aaff_cvi---*/	if @aaff_affect is null select @aaff_affect = ''
/*---aafg_cvi---*/	if @aafg_aidprt is null select @aafg_aidprt = ''
/*---aafg_cvi---*/	if @aafg_aidcls is null select @aafg_aidcls = ''
/*---aafg_cvi---*/	if @aafg_aidcla is null select @aafg_aidcla = ''
/*---aafg_cvi---*/	if @aafg_acecla is not null
/*---aafg_cvi---*/	select @aafg_aidcla = null
/*---aafg_cvi---*/	if @aafg_aidnfr is null select @aafg_aidnfr = ''
/*---aafg_cvi---*/	if @aafg_adtafg is null select @aafg_adtafg = ''
/*---aafg_cvi---*/	if @aafg_azidafg is null select @aafg_azidafg = ''
/*---aafg_cvi---*/	if @aafg_ridintw is null select @aafg_ridintw = ''
/*---aafg_cvi---*/	if @aafg_adtvaf1 is null select @aafg_adtvaf1 = ''
/*---aafg_cvi---*/	if @aafg_atxafg1 is null select @aafg_atxafg1 = 0
/*---aafg_cvi---*/	if @aafg_amtafg1 is null select @aafg_amtafg1 = $0
/*---aafg_cvi---*/	if @aafg_amtafh1 is null select @aafg_amtafh1 = $0
/*---aafg_cvi---*/	if @aafg_amtafv1 is null select @aafg_amtafv1 = $0
/*---aafg_cvi---*/	if @aafg_amtafw1 is null select @aafg_amtafw1 = $0
/*---aafg_cvi---*/	if @aafg_ridintx is null select @aafg_ridintx = ''
/*---aafg_cvi---*/	if @aafg_adtvaf2 is null select @aafg_adtvaf2 = ''
/*---aafg_cvi---*/	if @aafg_atxafg2 is null select @aafg_atxafg2 = 0
/*---aafg_cvi---*/	if @aafg_amtafg2 is null select @aafg_amtafg2 = $0
/*---aafg_cvi---*/	if @aafg_amtafh2 is null select @aafg_amtafh2 = $0
/*---aafg_cvi---*/	if @aafg_amtafv2 is null select @aafg_amtafv2 = $0
/*---aafg_cvi---*/	if @aafg_amtafw2 is null select @aafg_amtafw2 = $0
/*---aafg_cvi---*/	if @aafg_ridinty is null select @aafg_ridinty = ''
/*---aafg_cvi---*/	if @aafg_adtvaf3 is null select @aafg_adtvaf3 = ''
/*---aafg_cvi---*/	if @aafg_atxafg3 is null select @aafg_atxafg3 = 0
/*---aafg_cvi---*/	if @aafg_amtafg3 is null select @aafg_amtafg3 = $0
/*---aafg_cvi---*/	if @aafg_amtafh3 is null select @aafg_amtafh3 = $0
/*---aafg_cvi---*/	if @aafg_amtafv3 is null select @aafg_amtafv3 = $0
/*---aafg_cvi---*/	if @aafg_amtafw3 is null select @aafg_amtafw3 = $0
/*---aafg_cvi---*/	if @aafg_riddevr is null select @aafg_riddevr = 0
/*---aafg_cvi---*/	if @aafg_riddevr_c is not null
/*---aafg_cvi---*/	select @aafg_riddevr = convert(smallint,@aafg_riddevr_c)
/*---aafg_cvi---*/	if @aafg_amtfrtc is null select @aafg_amtfrtc = $0
/*---aafg_cvi---*/	if @aafg_amtfruc is null select @aafg_amtfruc = $0
/*---aafg_cvi---*/	if @aafg_amtfrtv is null select @aafg_amtfrtv = $0
/*---aafg_cvi---*/	if @aafg_amtfruv is null select @aafg_amtfruv = $0
/*---aafg_cvi---*/	if @aafg_amtfctt is null select @aafg_amtfctt = $0
/*---aafg_cvi---*/	if @aafg_amtfcut is null select @aafg_amtfcut = $0
/*---aafg_cvi---*/	if @aafg_amtfctv is null select @aafg_amtfctv = $0
/*---aafg_cvi---*/	if @aafg_amtfcuv is null select @aafg_amtfcuv = $0
/*---aafg_cvi---*/	if @aafg_adtdpe is null select @aafg_adtdpe = ''
/*---aafg_cvi---*/	if @aafg_adtcta is null select @aafg_adtcta = ''
/*---aalgm_cvi---*/	if @aalgm_xidclg is null select @aalgm_xidclg = ''
/*---aalgm_cvi---*/	if @aalgm_aidalg is null select @aalgm_aidalg = ''
/*---aalgm_cvi---*/	if @aalgm_alcalg is null select @aalgm_alcalg = ''
/*---aalgm_cvi---*/	if @aalgm_allalg is null select @aalgm_allalg = ''
/*---aarc_cvi---*/	if @aarc_aidcta is null select @aarc_aidcta = ''
/*---aarc_cvi---*/	if @aarc_aidtap is null select @aarc_aidtap = ''
/*---aarc_cvi---*/	if @aarc_acetap is not null
/*---aarc_cvi---*/	select @aarc_aidtap = null
/*---aarc_cvi---*/	if @aarc_aidcla is null select @aarc_aidcla = ''
/*---aarc_cvi---*/	if @aarc_acecla is not null
/*---aarc_cvi---*/	select @aarc_aidcla = null
/*---aarc_cvi---*/	if @aarc_acdrpr is null select @aarc_acdrpr = ''
/*---aarc_cvi---*/	if @aarc_aidcls is null select @aarc_aidcls = ''
/*---aarrm_cvi---*/	if @aarrm_xidclg is null select @aarrm_xidclg = ''
/*---aarrm_cvi---*/	if @aarrm_aidarr is null select @aarrm_aidarr = ''
/*---aarrm_cvi---*/	if @aarrm_alcarr is null select @aarrm_alcarr = ''
/*---aatpm_cvi---*/	if @aatpm_xidclg is null select @aatpm_xidclg = ''
/*---aatpm_cvi---*/	if @aatpm_aidatp is null select @aatpm_aidatp = ''
/*---aatpm_cvi---*/	if @aatpm_allatp is null select @aatpm_allatp = ''
/*---aats_cvi---*/	if @aats_aidprt is null select @aats_aidprt = ''
/*---aats_cvi---*/	if @aats_aidcta is null select @aats_aidcta = ''
/*---aatv_cvi---*/	if @aatv_aidprt is null select @aatv_aidprt = ''
/*---aatv_cvi---*/	if @aatv_aidcls is null select @aatv_aidcls = ''
/*---aatv_cvi---*/	if @aatv_aidcla is null select @aatv_aidcla = ''
/*---aatv_cvi---*/	if @aatv_acecla is not null
/*---aatv_cvi---*/	select @aatv_aidcla = null
/*---aatv_cvi---*/	if @aatv_aidnfr is null select @aatv_aidnfr = ''
/*---aatv_cvi---*/	if @aatv_adtatv is null select @aatv_adtatv = ''
/*---aatv_cvi---*/	if @aatv_azidatv is null select @aatv_azidatv = ''
/*---aatv_cvi---*/	if @aatv_ridintb is null select @aatv_ridintb = ''
/*---aatv_cvi---*/	if @aatv_adtvatd is null select @aatv_adtvatd = ''
/*---aatv_cvi---*/	if @aatv_riddevr is null select @aatv_riddevr = 0
/*---aatv_cvi---*/	if @aatv_riddevr_c is not null
/*---aatv_cvi---*/	select @aatv_riddevr = convert(smallint,@aatv_riddevr_c)
/*---aatv_cvi---*/	if @aatv_amtcrtv is null select @aatv_amtcrtv = $0
/*---aatv_cvi---*/	if @aatv_amtcruv is null select @aatv_amtcruv = $0
/*---aatv_cvi---*/	if @aatv_amtprtv is null select @aatv_amtprtv = $0
/*---aatv_cvi---*/	if @aatv_amtpruv is null select @aatv_amtpruv = $0
/*---aatv_cvi---*/	if @aatv_adtcta is null select @aatv_adtcta = ''
/*---aatxm_cvi---*/	if @aatxm_xidclg is null select @aatxm_xidclg = ''
/*---aatxm_cvi---*/	if @aatxm_aidatx is null select @aatxm_aidatx = ''
/*---aatxm_cvi---*/	if @aatxm_alcatx is null select @aatxm_alcatx = ''
/*---abagm_cvi---*/	if @abagm_xidclg is null select @abagm_xidclg = ''
/*---abagm_cvi---*/	if @abagm_aidbag is null select @abagm_aidbag = ''
/*---abagm_cvi---*/	if @abagm_alcbag is null select @abagm_alcbag = ''
/*---abagm_cvi---*/	if @abagm_allbag is null select @abagm_allbag = ''
/*---abmdm_cvi---*/	if @abmdm_xidclg is null select @abmdm_xidclg = ''
/*---abmdm_cvi---*/	if @abmdm_aidbmd is null select @abmdm_aidbmd = ''
/*---abmdm_cvi---*/	if @abmdm_allbmd is null select @abmdm_allbmd = ''
/*---abtxm_cvi---*/	if @abtxm_xidclg is null select @abtxm_xidclg = ''
/*---abtxm_cvi---*/	if @abtxm_aidbtx is null select @abtxm_aidbtx = ''
/*---abtxm_cvi---*/	if @abtxm_alcbtx is null select @abtxm_alcbtx = ''
/*---acafm_cvi---*/	if @acafm_xidclg is null select @acafm_xidclg = ''
/*---acafm_cvi---*/	if @acafm_aidcaf is null select @acafm_aidcaf = 0
/*---acafm_cvi---*/	if @acafm_aidcaf_c is not null
/*---acafm_cvi---*/	select @acafm_aidcaf = convert(smallint,@acafm_aidcaf_c)
/*---acafm_cvi---*/	if @acafm_alccaf is null select @acafm_alccaf = ''
/*---acafm_cvi---*/	if @acafm_allcaf is null select @acafm_allcaf = ''
/*---acaf_cvi---*/	if @acaf_aidcaf_c is not null
/*---acaf_cvi---*/	select @acaf_aidcaf = convert(smallint,@acaf_aidcaf_c)
/*---acarm_cvi---*/	if @acarm_xidclg is null select @acarm_xidclg = ''
/*---acarm_cvi---*/	if @acarm_aidcar is null select @acarm_aidcar = ''
/*---acarm_cvi---*/	if @acarm_alccar is null select @acarm_alccar = ''
/*---acarm_cvi---*/	if @acarm_algcar is null select @acarm_algcar = ''
/*---acar_cvi---*/	if @acar_aidtcg is null select @acar_aidtcg = ''
/*---acar_cvi---*/	if @acar_acdcar is null select @acar_acdcar = ''
/*---acar_cvi---*/	if @acar_adccar is null select @acar_adccar = ''
/*---acatm_cvi---*/	if @acatm_xidclg is null select @acatm_xidclg = ''
/*---acatm_cvi---*/	if @acatm_aidcat is null select @acatm_aidcat = ''
/*---acatm_cvi---*/	if @acatm_allcat is null select @acatm_allcat = ''
/*---acat_cvi---*/	if @acat_aidtgp is null select @acat_aidtgp = ''
/*---acat_cvi---*/	if @acat_acdcat is null select @acat_acdcat = ''
/*---acav_cvi---*/	if @acav_aidmcv is null select @acav_aidmcv = ''
/*---acav_cvi---*/	if @acav_avniaa is null select @acav_avniaa = 0
/*---acav_cvi---*/	if @acav_avniaa_c is not null
/*---acav_cvi---*/	select @acav_avniaa = convert(smallint,@acav_avniaa_c)
/*---acav_cvi---*/	if @acav_avnimm is null select @acav_avnimm = 0
/*---acav_cvi---*/	if @acav_avnimm_c is not null
/*---acav_cvi---*/	select @acav_avnimm = convert(smallint,@acav_avnimm_c)
/*---acav_cvi---*/	if @acav_avnijj is null select @acav_avnijj = 0
/*---acav_cvi---*/	if @acav_avnijj_c is not null
/*---acav_cvi---*/	select @acav_avnijj = convert(smallint,@acav_avnijj_c)
/*---accd_cvi---*/	if @accd_aidccv is null select @accd_aidccv = ''
/*---accd_cvi---*/	if @accd_ridval is null select @accd_ridval = 0
/*---accd_cvi---*/	if @accd_ridval_c is not null
/*---accd_cvi---*/	select @accd_ridval = convert(int,@accd_ridval_c)
/*---accd_cvi---*/	if @accd_acirej is null select @accd_acirej = ''
/*---accd_cvi---*/	if @accd_adtcrsj is null select @accd_adtcrsj = ''
/*---accd_cvi---*/	if @accd_adtcrsv is null select @accd_adtcrsv = ''
/*---accd_cvi---*/	if @accd_amtvblj is null select @accd_amtvblj = $0
/*---accd_cvi---*/	if @accd_amtvblv is null select @accd_amtvblv = $0
/*---accd_cvi---*/	if @accd_anbjrsa is null select @accd_anbjrsa = 0
/*---accd_cvi---*/	if @accd_anbjrsa_c is not null
/*---accd_cvi---*/	select @accd_anbjrsa = convert(smallint,@accd_anbjrsa_c)
/*---accd_cvi---*/	if @accd_anbjrsc is null select @accd_anbjrsc = 0
/*---accd_cvi---*/	if @accd_anbjrsc_c is not null
/*---accd_cvi---*/	select @accd_anbjrsc = convert(smallint,@accd_anbjrsc_c)
/*---accd_cvi---*/	if @accd_atxpcta is null select @accd_atxpcta = 0
/*---accd_cvi---*/	if @accd_atxpctc is null select @accd_atxpctc = 0
/*---accd_cvi---*/	if @accd_amtpmva is null select @accd_amtpmva = $0
/*---accd_cvi---*/	if @accd_amtpmvc is null select @accd_amtpmvc = $0
/*---accd_cvi---*/	if @accd_atxpmva is null select @accd_atxpmva = 0
/*---accd_cvi---*/	if @accd_atxpmvc is null select @accd_atxpmvc = 0
/*---acco_cvi---*/	if @acco_xidfct is null select @acco_xidfct = ''
/*---acco_cvi---*/	if @acco_aidprt is null select @acco_aidprt = ''
/*---acco_cvi---*/	if @acco_adtcri is null select @acco_adtcri = ''
/*---acco_cvi---*/	if @acco_anotr is null select @acco_anotr = ''
/*---accp_cvi---*/	if @accp_aidprt is null select @accp_aidprt = ''
/*---accp_cvi---*/	if @accp_aidcls is null select @accp_aidcls = ''
/*---accp_cvi---*/	if @accp_anbdecp is null select @accp_anbdecp = 0
/*---accp_cvi---*/	if @accp_anbdecp_c is not null
/*---accp_cvi---*/	select @accp_anbdecp = convert(tinyint,@accp_anbdecp_c)
/*---accp_cvi---*/	if @accp_anbdecv is null select @accp_anbdecv = 0
/*---accp_cvi---*/	if @accp_anbdecv_c is not null
/*---accp_cvi---*/	select @accp_anbdecv = convert(tinyint,@accp_anbdecv_c)
/*---accp_cvi---*/	if @accp_aidcla is null select @accp_aidcla = ''
/*---accp_cvi---*/	if @accp_acecla is not null
/*---accp_cvi---*/	select @accp_aidcla = null
/*---accp_cvi---*/	if @accp_aid01tr is null select @accp_aid01tr = '1'
/*---accp_cvi---*/	if @accp_ace01tr is not null
/*---accp_cvi---*/	select @accp_aid01tr = null
/*---accp_cvi---*/	if @accp_aid01vn is null select @accp_aid01vn = '1'
/*---accp_cvi---*/	if @accp_ace01vn is not null
/*---accp_cvi---*/	select @accp_aid01vn = null
/*---accp_cvi---*/	if @accp_aidcevp is null select @accp_aidcevp = ''
/*---accp_cvi---*/	if @accp_rcevalp is null select @accp_rcevalp = ''
/*---accp_cvi---*/	if @accp_ridcdev is null select @accp_ridcdev = 0
/*---accp_cvi---*/	if @accp_ridcdev_c is not null
/*---accp_cvi---*/	select @accp_ridcdev = convert(smallint,@accp_ridcdev_c)
/*---accp_cvi---*/	if @accp_ridori2 is null select @accp_ridori2 = ''
/*---accp_cvi---*/	if @accp_ridpla2 is null select @accp_ridpla2 = 0
/*---accp_cvi---*/	if @accp_ridpla2_c is not null
/*---accp_cvi---*/	select @accp_ridpla2 = convert(smallint,@accp_ridpla2_c)
/*---accp_cvi---*/	if @accp_ridtit2 is null select @accp_ridtit2 = ''
/*---accp_cvi---*/	if @accp_anbpari is null select @accp_anbpari = $0
/*---accp_cvi---*/	if @accp_anbpara is null select @accp_anbpara = $0
/*---accp_cvi---*/	if @accp_atxsou is null select @accp_atxsou = $0
/*---accp_cvi---*/	if @accp_atxrac is null select @accp_atxrac = $0
/*---accp_cvi---*/	if @accp_aidarec is null select @accp_aidarec = ''
/*---accp_cvi---*/	if @accp_amtarec is null select @accp_amtarec = $0
/*---accp_cvi---*/	if @accp_aidarrc is null select @accp_aidarrc = ''
/*---accp_cvi---*/	if @accp_amtarrc is null select @accp_amtarrc = $0
/*---accp_cvi---*/	if @accp_amtnomc is null select @accp_amtnomc = $0
/*---accp_cvi---*/	if @accp_azidcr1 is null select @accp_azidcr1 = ''
/*---accp_cvi---*/	if @accp_azidcr2 is null select @accp_azidcr2 = ''
/*---accp_cvi---*/	if @accp_atxenac is null select @accp_atxenac = 0
/*---accp_cvi---*/	if @accp_atxsoac is null select @accp_atxsoac = 0
/*---accp_cvi---*/	if @accp_aidcevd is null select @accp_aidcevd = ''
/*---accp_cvi---*/	if @accp_rcevald is null select @accp_rcevald = ''
/*---accp_cvi---*/	if @accp_ridori1 is null select @accp_ridori1 = ''
/*---accp_cvi---*/	if @accp_ridpla1 is null select @accp_ridpla1 = 0
/*---accp_cvi---*/	if @accp_ridpla1_c is not null
/*---accp_cvi---*/	select @accp_ridpla1 = convert(smallint,@accp_ridpla1_c)
/*---accp_cvi---*/	if @accp_ridtit1 is null select @accp_ridtit1 = ''
/*---accp_cvi---*/	if @accp_anbparf is null select @accp_anbparf = $0
/*---accp_cvi---*/	if @accp_anbpare is null select @accp_anbpare = $0
/*---accp_cvi---*/	if @accp_atxsoud is null select @accp_atxsoud = $0
/*---accp_cvi---*/	if @accp_atxracd is null select @accp_atxracd = $0
/*---accp_cvi---*/	if @accp_aidared is null select @accp_aidared = ''
/*---accp_cvi---*/	if @accp_amtared is null select @accp_amtared = $0
/*---accp_cvi---*/	if @accp_aidarrd is null select @accp_aidarrd = ''
/*---accp_cvi---*/	if @accp_amtarrd is null select @accp_amtarrd = $0
/*---accp_cvi---*/	if @accp_amtnomd is null select @accp_amtnomd = $0
/*---accp_cvi---*/	if @accp_azidcr3 is null select @accp_azidcr3 = ''
/*---accp_cvi---*/	if @accp_azidcr4 is null select @accp_azidcr4 = ''
/*---accp_cvi---*/	if @accp_atxenad is null select @accp_atxenad = 0
/*---accp_cvi---*/	if @accp_atxsoad is null select @accp_atxsoad = 0
/*---accp_cvi---*/	if @accp_adtnpa is null select @accp_adtnpa = ''
/*---accp_cvi---*/	if @accp_aidgcv is null select @accp_aidgcv = ''
/*---acct_cvi---*/	if @acct_aidprt is null select @acct_aidprt = ''
/*---acct_cvi---*/	if @acct_adtarr is null select @acct_adtarr = ''
/*---acct_cvi---*/	if @acct_ridintd is null select @acct_ridintd = ''
/*---acct_cvi---*/	if @acct_ridval is null select @acct_ridval = 0
/*---acct_cvi---*/	if @acct_ridval_c is not null
/*---acct_cvi---*/	select @acct_ridval = convert(int,@acct_ridval_c)
/*---acct_cvi---*/	if @acct_azcptdp is null select @acct_azcptdp = ''
/*---acct_cvi---*/	if @acct_aidsra is null select @acct_aidsra = ''
/*---acct_cvi---*/	if @acct_acirej is null select @acct_acirej = ''
/*---acct_cvi---*/	if @acct_aqtc is null select @acct_aqtc = 0
/*---acct_cvi---*/	if @acct_aqtc_c is not null
/*---acct_cvi---*/	select @acct_aqtc = convert(numeric(26,09),@acct_aqtc_c)
/*---acct_cvi---*/	if @acct_aqtcar is null select @acct_aqtcar = 0
/*---acct_cvi---*/	if @acct_aqtcar_c is not null
/*---acct_cvi---*/	select @acct_aqtcar = convert(numeric(26,09),@acct_aqtcar_c)
/*---acct_cvi---*/	if @acct_amtvb is null select @acct_amtvb = $0
/*---acct_cvi---*/	if @acct_amtvbar is null select @acct_amtvbar = $0
/*---accu_cvi---*/	if @accu_aidccu_c is not null
/*---accu_cvi---*/	select @accu_aidccu = convert(smallint,@accu_aidccu_c)
/*---accu_cvi---*/	if @accu_aidtcu is null select @accu_aidtcu = 0
/*---accu_cvi---*/	if @accu_aidtcu_c is not null
/*---accu_cvi---*/	select @accu_aidtcu = convert(smallint,@accu_aidtcu_c)
/*---accu_cvi---*/	if @accu_allcon is null select @accu_allcon = ''
/*---accv_cvi---*/	if @accv_aidprt is null select @accv_aidprt = ''
/*---accv_cvi---*/	if @accv_adtccv is null select @accv_adtccv = ''
/*---accv_cvi---*/	if @accv_acirej is null select @accv_acirej = ''
/*---accv_cvi---*/	if @accv_amtsltj is null select @accv_amtsltj = $0
/*---accv_cvi---*/	if @accv_amtsltv is null select @accv_amtsltv = $0
/*---accv_cvi---*/	if @accv_amtvbpj is null select @accv_amtvbpj = $0
/*---accv_cvi---*/	if @accv_amtvbpv is null select @accv_amtvbpv = $0
/*---accv_cvi---*/	if @accv_atxpcta is null select @accv_atxpcta = 0
/*---accv_cvi---*/	if @accv_atxpctc is null select @accv_atxpctc = 0
/*---accv_cvi---*/	if @accv_amtvnij is null select @accv_amtvnij = $0
/*---accv_cvi---*/	if @accv_amtvniv is null select @accv_amtvniv = $0
/*---accv_cvi---*/	if @accv_atxvnia is null select @accv_atxvnia = 0
/*---accv_cvi---*/	if @accv_atxvnic is null select @accv_atxvnic = 0
/*---acdr_cvi---*/	if @acdr_aidtcn is null select @acdr_aidtcn = ''
/*---acdr_cvi---*/	if @acdr_aidctr is null select @acdr_aidctr = ''
/*---acdr_cvi---*/	if @acdr_anuctr is null select @acdr_anuctr = 0
/*---acdr_cvi---*/	if @acdr_anuctr_c is not null
/*---acdr_cvi---*/	select @acdr_anuctr = convert(tinyint,@acdr_anuctr_c)
/*---acdr_cvi---*/	if @acdr_aidind is null select @acdr_aidind = ''
/*---acdt_cvi---*/	if @acdt_aidnat is null select @acdt_aidnat = ''
/*---acdt_cvi---*/	if @acdt_aznomoi is null select @acdt_aznomoi = ''
/*---acdt_cvi---*/	if @acdt_riddev8 is null select @acdt_riddev8 = 0
/*---acdt_cvi---*/	if @acdt_riddev8_c is not null
/*---acdt_cvi---*/	select @acdt_riddev8 = convert(smallint,@acdt_riddev8_c)
/*---acdt_cvi---*/	if @acdt_aid01od is null select @acdt_aid01od = '1'
/*---acdt_cvi---*/	if @acdt_ace01od is not null
/*---acdt_cvi---*/	select @acdt_aid01od = null
/*---acdt_cvi---*/	if @acdt_ridgvl is null select @acdt_ridgvl = 0
/*---acdt_cvi---*/	if @acdt_ridgvl_c is not null
/*---acdt_cvi---*/	select @acdt_ridgvl = convert(int,@acdt_ridgvl_c)
/*---acerm_cvi---*/	if @acerm_xidclg is null select @acerm_xidclg = ''
/*---acerm_cvi---*/	if @acerm_aidcer is null select @acerm_aidcer = ''
/*---acerm_cvi---*/	if @acerm_alccer is null select @acerm_alccer = ''
/*---acfg_cvi---*/	if @acfg_aidtfg is null select @acfg_aidtfg = ''
/*---acfg_cvi---*/	if @acfg_aidbtx is null select @acfg_aidbtx = ''
/*---acfr_cvi---*/	if @acfr_adtcri is null select @acfr_adtcri = ''
/*---acfr_cvi---*/	if @acfr_acinsit is null select @acfr_acinsit = ''
/*---acfr_cvi---*/	if @acfr_aidlig is null select @acfr_aidlig = ''
/*---acfr_cvi---*/	if @acfr_riddevb is null select @acfr_riddevb = 0
/*---acfr_cvi---*/	if @acfr_riddevb_c is not null
/*---acfr_cvi---*/	select @acfr_riddevb = convert(smallint,@acfr_riddevb_c)
/*---acfr_cvi---*/	if @acfr_afreoc is null select @acfr_afreoc = $0
/*---acfr_cvi---*/	if @acfr_afrsoc is null select @acfr_afrsoc = $0
/*---acfr_cvi---*/	if @acfr_afrfrv is null select @acfr_afrfrv = $0
/*---acfr_cvi---*/	if @acfr_afrenc is null select @acfr_afrenc = $0
/*---acgm_cvi---*/	if @acgm_atxfrf is null select @acgm_atxfrf = 0
/*---acgm_cvi---*/	if @acgm_atxcpn is null select @acgm_atxcpn = 0
/*---acgm_cvi---*/	if @acgm_atxcpn_c is not null
/*---acgm_cvi---*/	select @acgm_atxcpn = convert(numeric(34,16),@acgm_atxcpn_c)
/*---acgm_cvi---*/	if @acgm_aidnar is null select @acgm_aidnar = ''
/*---acgm_cvi---*/	if @acgm_anoarb is null select @acgm_anoarb = 0
/*---acgm_cvi---*/	if @acgm_anoarb_c is not null
/*---acgm_cvi---*/	select @acgm_anoarb = convert(int,@acgm_anoarb_c)
/*---acgm_cvi---*/	if @acgm_atxspr is null select @acgm_atxspr = 0
/*---acgm_cvi---*/	if @acgm_azbchk1 is null select @acgm_azbchk1 = ''
/*---acgm_cvi---*/	if @acgm_azval1 is null select @acgm_azval1 = 0
/*---acgm_cvi---*/	if @acgm_azbchk2 is null select @acgm_azbchk2 = ''
/*---acgm_cvi---*/	if @acgm_azval2 is null select @acgm_azval2 = 0
/*---acgm_cvi---*/	if @acgm_bidsrl is null select @acgm_bidsrl = ''
/*---acgm_cvi---*/	if @acgm_bcdcir is null select @acgm_bcdcir = ''
/*---acgm_cvi---*/	if @acgm_azcom1 is null select @acgm_azcom1 = ''
/*---acgm_cvi---*/	if @acgm_azcom2 is null select @acgm_azcom2 = ''
/*---acgm_cvi---*/	if @acgm_azcom3 is null select @acgm_azcom3 = ''
/*---acgm_cvi---*/	if @acgm_azcom4 is null select @acgm_azcom4 = ''
/*---acgm_cvi---*/	if @acgm_azcom5 is null select @acgm_azcom5 = ''
/*---acgm_cvi---*/	if @acgm_azcom6 is null select @acgm_azcom6 = ''
/*---acgm_cvi---*/	if @acgm_azutim is null select @acgm_azutim = ''
/*---acgm_cvi---*/	if @acgm_adtxsa is null select @acgm_adtxsa = ''
/*---acgm_cvi---*/	if @acgm_adtrsa is null select @acgm_adtrsa = ''
/*---acgm_cvi---*/	if @acgm_aidsra is null select @acgm_aidsra = ''
/*---acgm_cvi---*/	if @acgm_adtxec is null select @acgm_adtxec = ''
/*---acgm_cvi---*/	if @acgm_adtexe is null select @acgm_adtexe = ''
/*---acgm_cvi---*/	if @acgm_adtpass is null select @acgm_adtpass = ''
/*---acgm_cvi---*/	if @acgm_ridplan is null select @acgm_ridplan = 0
/*---acgm_cvi---*/	if @acgm_ridplan_c is not null
/*---acgm_cvi---*/	select @acgm_ridplan = convert(smallint,@acgm_ridplan_c)
/*---acgm_cvi---*/	if @acgm_acdflbo is null select @acgm_acdflbo = ''
/*---acgm_cvi---*/	if @acgm_bidmrl is null select @acgm_bidmrl = 0
/*---acgm_cvi---*/	if @acgm_bidmrl_c is not null
/*---acgm_cvi---*/	select @acgm_bidmrl = convert(int,@acgm_bidmrl_c)
/*---acgm_cvi---*/	if @acgm_azrord is null select @acgm_azrord = ''
/*---acgm_cvi---*/	if @acgm_azrtckt is null select @acgm_azrtckt = ''
/*---acgm_cvi---*/	if @acgm_azutico is null select @acgm_azutico = ''
/*---acgm_cvi---*/	if @acgm_adtcreo is null select @acgm_adtcreo = ''
/*---acgm_cvi---*/	if @acgm_azutimo is null select @acgm_azutimo = ''
/*---acgm_cvi---*/	if @acgm_adtmodo is null select @acgm_adtmodo = ''
/*---acgm_cvi---*/	if @acgm_bidedp is null select @acgm_bidedp = ''
/*---acgo_cvi---*/	if @acgo_adtcri is null select @acgo_adtcri = ''
/*---acgo_cvi---*/	if @acgo_acinsit is null select @acgo_acinsit = ''
/*---acgo_cvi---*/	if @acgo_aidprt is null select @acgo_aidprt = ''
/*---acgo_cvi---*/	if @acgo_aidgin is null select @acgo_aidgin = ''
/*---acgo_cvi---*/	if @acgo_anodev is null select @acgo_anodev = ''
/*---acgo_cvi---*/	if @acgo_riddev is null select @acgo_riddev = 0
/*---acgo_cvi---*/	if @acgo_riddev_c is not null
/*---acgo_cvi---*/	select @acgo_riddev = convert(smallint,@acgo_riddev_c)
/*---acgo_cvi---*/	if @acgo_amtcreg is null select @acgo_amtcreg = $0
/*---acgo_cvi---*/	if @acgo_amtcnr is null select @acgo_amtcnr = $0
/*---acgo_cvi---*/	if @acgo_amtccha is null select @acgo_amtccha = $0
/*---acgo_cvi---*/	if @acgo_amtcpro is null select @acgo_amtcpro = $0
/*---acgo_cvi---*/	if @acgo_amtcpv is null select @acgo_amtcpv = $0
/*---acgo_cvi---*/	if @acgo_amtcmv is null select @acgo_amtcmv = $0
/*---acgo_cvi---*/	if @acgo_amtcchc is null select @acgo_amtcchc = $0
/*---acgo_cvi---*/	if @acgo_amtcprc is null select @acgo_amtcprc = $0
/*---acgo_cvi---*/	if @acgo_amtcam is null select @acgo_amtcam = $0
/*---acim_cvi---*/	if @acim_adtclo is null select @acim_adtclo = ''
/*---acim_cvi---*/	if @acim_aidtcn is null select @acim_aidtcn = ''
/*---acim_cvi---*/	if @acim_aidprt is null select @acim_aidprt = ''
/*---acim_cvi---*/	if @acim_rceval is null select @acim_rceval = ''
/*---acim_cvi---*/	if @acim_allprt is null select @acim_allprt = ''
/*---acim_cvi---*/	if @acim_aidlot is null select @acim_aidlot = ''
/*---acim_cvi---*/	if @acim_alllot is null select @acim_alllot = ''
/*---acim_cvi---*/	if @acim_azcptdp is null select @acim_azcptdp = ''
/*---acim_cvi---*/	if @acim_allcdp is null select @acim_allcdp = ''
/*---acim_cvi---*/	if @acim_ridori is null select @acim_ridori = ''
/*---acim_cvi---*/	if @acim_rllgvl is null select @acim_rllgvl = ''
/*---acim_cvi---*/	if @acim_rcevalm is null select @acim_rcevalm = ''
/*---acim_cvi---*/	if @acim_ridorim is null select @acim_ridorim = ''
/*---acim_cvi---*/	if @acim_rllgvlm is null select @acim_rllgvlm = ''
/*---acim_cvi---*/	if @acim_aqtccho is null select @acim_aqtccho = 0
/*---acim_cvi---*/	if @acim_aqtccho_c is not null
/*---acim_cvi---*/	select @acim_aqtccho = convert(numeric(26,09),@acim_aqtccho_c)
/*---acim_cvi---*/	if @acim_aqtcchd is null select @acim_aqtcchd = 0
/*---acim_cvi---*/	if @acim_aqtcchd_c is not null
/*---acim_cvi---*/	select @acim_aqtcchd = convert(numeric(26,09),@acim_aqtcchd_c)
/*---acim_cvi---*/	if @acim_amtcicc is null select @acim_amtcicc = $0
/*---acim_cvi---*/	if @acim_amtcidc is null select @acim_amtcidc = $0
/*---acim_cvi---*/	if @acim_atxsegl is null select @acim_atxsegl = 0
/*---acim_cvi---*/	if @acim_atxecgl is null select @acim_atxecgl = 0
/*---acim_cvi---*/	if @acim_amtcicv is null select @acim_amtcicv = $0
/*---acim_cvi---*/	if @acim_amtcidv is null select @acim_amtcidv = $0
/*---acim_cvi---*/	if @acim_atxseva is null select @acim_atxseva = 0
/*---acim_cvi---*/	if @acim_atxecva is null select @acim_atxecva = 0
/*---acim_cvi---*/	if @acim_xllcom is null select @acim_xllcom = ''
/*---acin_cvi---*/	if @acin_alscin is null select @acin_alscin = ''
/*---aclam_cvi---*/	if @aclam_xidclg is null select @aclam_xidclg = ''
/*---aclam_cvi---*/	if @aclam_aidcla is null select @aclam_aidcla = ''
/*---aclam_cvi---*/	if @aclam_acecla is null select @aclam_acecla = ''
/*---aclam_cvi---*/	if @aclam_alccla is null select @aclam_alccla = ''
/*---aclo_cvi---*/	if @aclo_aidlot is null select @aclo_aidlot = ''
/*---aclsm_cvi---*/	if @aclsm_xidclg is null select @aclsm_xidclg = ''
/*---aclsm_cvi---*/	if @aclsm_aidcls is null select @aclsm_aidcls = ''
/*---aclsm_cvi---*/	if @aclsm_alscls is null select @aclsm_alscls = ''
/*---aclsm_cvi---*/	if @aclsm_alccls is null select @aclsm_alccls = ''
/*---aclsm_cvi---*/	if @aclsm_allcls is null select @aclsm_allcls = ''
/*---acls_cvi---*/	if @acls_aid01ic is null select @acls_aid01ic = '1'
/*---acls_cvi---*/	if @acls_ace01ic is not null
/*---acls_cvi---*/	select @acls_aid01ic = null
/*---acmam_cvi---*/	if @acmam_xidclg is null select @acmam_xidclg = ''
/*---acmam_cvi---*/	if @acmam_aidcma is null select @acmam_aidcma = ''
/*---acmam_cvi---*/	if @acmam_acecma is null select @acmam_acecma = ''
/*---acmam_cvi---*/	if @acmam_allcma is null select @acmam_allcma = ''
/*---acmam_cvi---*/	if @acmam_alccma is null select @acmam_alccma = ''
/*---acma_cvi---*/	if @acma_acimsd is null select @acma_acimsd = ''
/*---acma_cvi---*/	if @acma_acisme is null select @acma_acisme = ''
/*---acma_cvi---*/	if @acma_aidsaf is null select @acma_aidsaf = ''
/*---acma_cvi---*/	if @acma_acitqti is null select @acma_acitqti = ''
/*---acma_cvi---*/	if @acma_acitpri is null select @acma_acitpri = ''
/*---acma_cvi---*/	if @acma_aidcme1 is null select @acma_aidcme1 = ''
/*---acma_cvi---*/	if @acma_aidcme2 is null select @acma_aidcme2 = ''
/*---acma_cvi---*/	if @acma_aciprcn is null select @acma_aciprcn = ''
/*---acma_cvi---*/	if @acma_acimvtv is null select @acma_acimvtv = ''
/*---acma_cvi---*/	if @acma_acirpo is null select @acma_acirpo = ''
/*---acma_cvi---*/	if @acma_acibr is null select @acma_acibr = ''
/*---acma_cvi---*/	if @acma_anovent is null select @acma_anovent = 0
/*---acma_cvi---*/	if @acma_anovent_c is not null
/*---acma_cvi---*/	select @acma_anovent = convert(tinyint,@acma_anovent_c)
/*---acma_cvi---*/	if @acma_aciecr is null select @acma_aciecr = 0
/*---acma_cvi---*/	if @acma_aciecr_c is not null
/*---acma_cvi---*/	select @acma_aciecr = convert(tinyint,@acma_aciecr_c)
/*---acma_cvi---*/	if @acma_acigcpt is null select @acma_acigcpt = ''
/*---acma_cvi---*/	if @acma_acigdep is null select @acma_acigdep = ''
/*---acma_cvi---*/	if @acma_acigtre is null select @acma_acigtre = ''
/*---acma_cvi---*/	if @acma_aidcqm is null select @acma_aidcqm = ''
/*---acma_cvi---*/	if @acma_acigrea is null select @acma_acigrea = ''
/*---acma_cvi---*/	if @acma_bidsei is null select @acma_bidsei = ''
/*---acmem_cvi---*/	if @acmem_xidclg is null select @acmem_xidclg = ''
/*---acmem_cvi---*/	if @acmem_aidcme is null select @acmem_aidcme = ''
/*---acmem_cvi---*/	if @acmem_acecme is null select @acmem_acecme = ''
/*---acmem_cvi---*/	if @acmem_alccme is null select @acmem_alccme = ''
/*---acmi_cvi---*/	if @acmi_acimcsd is null select @acmi_acimcsd = 0
/*---acmi_cvi---*/	if @acmi_acimcsd_c is not null
/*---acmi_cvi---*/	select @acmi_acimcsd = convert(tinyint,@acmi_acimcsd_c)
/*---acmi_cvi---*/	if @acmi_acimcrc is null select @acmi_acimcrc = 0
/*---acmi_cvi---*/	if @acmi_acimcrc_c is not null
/*---acmi_cvi---*/	select @acmi_acimcrc = convert(tinyint,@acmi_acimcrc_c)
/*---acmi_cvi---*/	if @acmi_acimcic is null select @acmi_acimcic = 0
/*---acmi_cvi---*/	if @acmi_acimcic_c is not null
/*---acmi_cvi---*/	select @acmi_acimcic = convert(tinyint,@acmi_acimcic_c)
/*---acmi_cvi---*/	if @acmi_acimcif is null select @acmi_acimcif = 0
/*---acmi_cvi---*/	if @acmi_acimcif_c is not null
/*---acmi_cvi---*/	select @acmi_acimcif = convert(tinyint,@acmi_acimcif_c)
/*---acmi_cvi---*/	if @acmi_acimcit is null select @acmi_acimcit = 0
/*---acmi_cvi---*/	if @acmi_acimcit_c is not null
/*---acmi_cvi---*/	select @acmi_acimcit = convert(tinyint,@acmi_acimcit_c)
/*---acmi_cvi---*/	if @acmi_acimcec is null select @acmi_acimcec = 0
/*---acmi_cvi---*/	if @acmi_acimcec_c is not null
/*---acmi_cvi---*/	select @acmi_acimcec = convert(tinyint,@acmi_acimcec_c)
/*---acmi_cvi---*/	if @acmi_acimcri is null select @acmi_acimcri = 0
/*---acmi_cvi---*/	if @acmi_acimcri_c is not null
/*---acmi_cvi---*/	select @acmi_acimcri = convert(tinyint,@acmi_acimcri_c)
/*---acmo_cvi---*/	if @acmo_xidect is null select @acmo_xidect = ''
/*---acmo_cvi---*/	if @acmo_anbvls is null select @acmo_anbvls = 0
/*---acmo_cvi---*/	if @acmo_anbvls_c is not null
/*---acmo_cvi---*/	select @acmo_anbvls = convert(tinyint,@acmo_anbvls_c)
/*---acnrm_cvi---*/	if @acnrm_xidclg is null select @acnrm_xidclg = ''
/*---acnrm_cvi---*/	if @acnrm_aidcnr is null select @acnrm_aidcnr = ''
/*---acnrm_cvi---*/	if @acnrm_alccnr is null select @acnrm_alccnr = ''
/*---acnrm_cvi---*/	if @acnrm_allcnr is null select @acnrm_allcnr = ''
/*---acoa_cvi---*/	if @acoa_aidtgp is null select @acoa_aidtgp = ''
/*---acoa_cvi---*/	if @acoa_aidcop is null select @acoa_aidcop = ''
/*---acoa_cvi---*/	if @acoa_anocop is null select @acoa_anocop = 0
/*---acoa_cvi---*/	if @acoa_anocop_c is not null
/*---acoa_cvi---*/	select @acoa_anocop = convert(smallint,@acoa_anocop_c)
/*---acod_cvi---*/	if @acod_adtcri is null select @acod_adtcri = ''
/*---acod_cvi---*/	if @acod_acinsit is null select @acod_acinsit = ''
/*---acod_cvi---*/	if @acod_aidprt is null select @acod_aidprt = ''
/*---acod_cvi---*/	if @acod_aidind is null select @acod_aidind = ''
/*---acod_cvi---*/	if @acod_anodev is null select @acod_anodev = ''
/*---acod_cvi---*/	if @acod_riddev is null select @acod_riddev = 0
/*---acod_cvi---*/	if @acod_riddev_c is not null
/*---acod_cvi---*/	select @acod_riddev = convert(smallint,@acod_riddev_c)
/*---acod_cvi---*/	if @acod_amtcreg is null select @acod_amtcreg = $0
/*---acod_cvi---*/	if @acod_amtcnr is null select @acod_amtcnr = $0
/*---acod_cvi---*/	if @acod_amtccha is null select @acod_amtccha = $0
/*---acod_cvi---*/	if @acod_amtcpro is null select @acod_amtcpro = $0
/*---acod_cvi---*/	if @acod_amtcpv is null select @acod_amtcpv = $0
/*---acod_cvi---*/	if @acod_amtcmv is null select @acod_amtcmv = $0
/*---acod_cvi---*/	if @acod_amtcchc is null select @acod_amtcchc = $0
/*---acod_cvi---*/	if @acod_amtcprc is null select @acod_amtcprc = $0
/*---acod_cvi---*/	if @acod_amtcam is null select @acod_amtcam = $0
/*---acol_cvi---*/	if @acol_aidlig1 is null select @acol_aidlig1 = ''
/*---acol_cvi---*/	if @acol_aidlig2 is null select @acol_aidlig2 = ''
/*---acol_cvi---*/	if @acol_bcecmo1 is null select @acol_bcecmo1 = ''
/*---acol_cvi---*/	if @acol_bcecmo2 is null select @acol_bcecmo2 = ''
/*---acol_cvi---*/	if @acol_aqtcol is null select @acol_aqtcol = 0
/*---acol_cvi---*/	if @acol_aqtcol_c is not null
/*---acol_cvi---*/	select @acol_aqtcol = convert(numeric(34,16),@acol_aqtcol_c)
/*---acol_cvi---*/	if @acol_aqtcouv is null select @acol_aqtcouv = 0
/*---acol_cvi---*/	if @acol_aqtcouv_c is not null
/*---acol_cvi---*/	select @acol_aqtcouv = convert(numeric(34,16),@acol_aqtcouv_c)
/*---acol_cvi---*/	if @acol_bidtcl is null select @acol_bidtcl = ''
/*---acol_cvi---*/	if @acol_adtdpe is null select @acol_adtdpe = ''
/*---acol_cvi---*/	if @acol_adtfpe is null select @acol_adtfpe = ''
/*---acol_cvi---*/	if @acol_aid01la is null select @acol_aid01la = '1'
/*---acol_cvi---*/	if @acol_ace01la is not null
/*---acol_cvi---*/	select @acol_aid01la = null
/*---aconm_cvi---*/	if @aconm_xidclg is null select @aconm_xidclg = ''
/*---aconm_cvi---*/	if @aconm_aidcon is null select @aconm_aidcon = ''
/*---aconm_cvi---*/	if @aconm_alccon is null select @aconm_alccon = ''
/*---aconm_cvi---*/	if @aconm_allcon is null select @aconm_allcon = ''
/*---acon_cvi---*/	if @acon_acecon is null select @acon_acecon = ''
/*---acon_cvi---*/	if @acon_aidcnr is null select @acon_aidcnr = ''
/*---acopm_cvi---*/	if @acopm_xidclg is null select @acopm_xidclg = ''
/*---acopm_cvi---*/	if @acopm_aidcop is null select @acopm_aidcop = ''
/*---acopm_cvi---*/	if @acopm_allcop is null select @acopm_allcop = ''
/*---acop_cvi---*/	if @acop_ridtin is null select @acop_ridtin = ''
/*---acop_cvi---*/	if @acop_ridmvi is null select @acop_ridmvi = ''
/*---acop_cvi---*/	if @acop_acdcop is null select @acop_acdcop = ''
/*---acop_cvi---*/	if @acop_aid01om is null select @acop_aid01om = '1'
/*---acop_cvi---*/	if @acop_ace01om is not null
/*---acop_cvi---*/	select @acop_aid01om = null
/*---acpr_cvi---*/	if @acpr_aidrup is null select @acpr_aidrup = ''
/*---acpr_cvi---*/	if @acpr_azctf is null select @acpr_azctf = ''
/*---acpr_cvi---*/	if @acpr_azcts is null select @acpr_azcts = ''
/*---acpt_cvi---*/	if @acpt_anodet is null select @acpt_anodet = 0
/*---acpt_cvi---*/	if @acpt_anodet_c is not null
/*---acpt_cvi---*/	select @acpt_anodet = convert(int,@acpt_anodet_c)
/*---acqmm_cvi---*/	if @acqmm_xidclg is null select @acqmm_xidclg = ''
/*---acqmm_cvi---*/	if @acqmm_aidcqm is null select @acqmm_aidcqm = ''
/*---acqmm_cvi---*/	if @acqmm_allcqm is null select @acqmm_allcqm = ''
/*---acr2_cvi---*/	if @acr2_azdurct is null select @acr2_azdurct = 0
/*---acr2_cvi---*/	if @acr2_azdurct_c is not null
/*---acr2_cvi---*/	select @acr2_azdurct = convert(smallint,@acr2_azdurct_c)
/*---acr2_cvi---*/	if @acr2_aprajc1 is null select @acr2_aprajc1 = $0
/*---acr2_cvi---*/	if @acr2_aprajc2 is null select @acr2_aprajc2 = $0
/*---acr2_cvi---*/	if @acr2_aprajc3 is null select @acr2_aprajc3 = $0
/*---acr2_cvi---*/	if @acr2_aprajc4 is null select @acr2_aprajc4 = $0
/*---acr2_cvi---*/	if @acr2_aprapc1 is null select @acr2_aprapc1 = $0
/*---acr2_cvi---*/	if @acr2_aprapc2 is null select @acr2_aprapc2 = $0
/*---acr2_cvi---*/	if @acr2_aprapc3 is null select @acr2_aprapc3 = $0
/*---acr2_cvi---*/	if @acr2_amtcaec is null select @acr2_amtcaec = $0
/*---acr2_cvi---*/	if @acr2_amtcasc is null select @acr2_amtcasc = $0
/*---acr2_cvi---*/	if @acr2_apvlc1 is null select @acr2_apvlc1 = $0
/*---acr2_cvi---*/	if @acr2_apvlc2 is null select @acr2_apvlc2 = $0
/*---acr2_cvi---*/	if @acr2_amvlc1 is null select @acr2_amvlc1 = $0
/*---acr2_cvi---*/	if @acr2_amvlc2 is null select @acr2_amvlc2 = $0
/*---acr2_cvi---*/	if @acr2_apvcc1 is null select @acr2_apvcc1 = $0
/*---acr2_cvi---*/	if @acr2_apvcc2 is null select @acr2_apvcc2 = $0
/*---acr2_cvi---*/	if @acr2_amvcc1 is null select @acr2_amvcc1 = $0
/*---acr2_cvi---*/	if @acr2_amvcc2 is null select @acr2_amvcc2 = $0
/*---acr2_cvi---*/	if @acr2_asuc1 is null select @acr2_asuc1 = $0
/*---acr2_cvi---*/	if @acr2_asuc2 is null select @acr2_asuc2 = $0
/*---acr2_cvi---*/	if @acr2_asuc3 is null select @acr2_asuc3 = $0
/*---acr2_cvi---*/	if @acr2_adec1 is null select @acr2_adec1 = $0
/*---acr2_cvi---*/	if @acr2_adec2 is null select @acr2_adec2 = $0
/*---acr2_cvi---*/	if @acr2_adec3 is null select @acr2_adec3 = $0
/*---acr2_cvi---*/	if @acr2_arcpc is null select @acr2_arcpc = $0
/*---acr2_cvi---*/	if @acr2_arcdc is null select @acr2_arcdc = $0
/*---acr2_cvi---*/	if @acr2_amnefc6 is null select @acr2_amnefc6 = $0
/*---acr2_cvi---*/	if @acr2_amnefc7 is null select @acr2_amnefc7 = $0
/*---acr2_cvi---*/	if @acr2_amnsfc7 is null select @acr2_amnsfc7 = $0
/*---acr2_cvi---*/	if @acr2_aprefc7 is null select @acr2_aprefc7 = $0
/*---acr2_cvi---*/	if @acr2_aprsfc7 is null select @acr2_aprsfc7 = $0
/*---acr2_cvi---*/	if @acr2_aprefcd is null select @acr2_aprefcd = $0
/*---acr2_cvi---*/	if @acr2_aprsfcd is null select @acr2_aprsfcd = $0
/*---acr2_cvi---*/	if @acr2_aprefct is null select @acr2_aprefct = $0
/*---acr2_cvi---*/	if @acr2_aprsfct is null select @acr2_aprsfct = $0
/*---acr2_cvi---*/	if @acr2_amtjint is null select @acr2_amtjint = $0
/*---acr2_cvi---*/	if @acr2_asuresf is null select @acr2_asuresf = $0
/*---acr2_cvi---*/	if @acr2_aderesf is null select @acr2_aderesf = $0
/*---acr2_cvi---*/	if @acr2_acpvbf is null select @acr2_acpvbf = $0
/*---acr2_cvi---*/	if @acr2_amtincf is null select @acr2_amtincf = $0
/*---acr2_cvi---*/	if @acr2_acdmopt is null select @acr2_acdmopt = ''
/*---acr2_cvi---*/	if @acr2_bid01rc is null select @acr2_bid01rc = '1'
/*---acr2_cvi---*/	if @acr2_bce01rc is not null
/*---acr2_cvi---*/	select @acr2_bid01rc = null
/*---acr2_cvi---*/	if @acr2_amtinec is null select @acr2_amtinec = $0
/*---acr2_cvi---*/	if @acr2_aprxs is null select @acr2_aprxs = $0
/*---acr2_cvi---*/	if @acr2_adfic is null select @acr2_adfic = $0
/*---acr2_cvi---*/	if @acr2_adfinc is null select @acr2_adfinc = $0
/*---acr2_cvi---*/	if @acr2_aidaci is null select @acr2_aidaci = ''
/*---acr2_cvi---*/	if @acr2_acdmopm is null select @acr2_acdmopm = ''
/*---acr2_cvi---*/	if @acr2_apexvcc is null select @acr2_apexvcc = $0
/*---acr2_cvi---*/	if @acr2_apexvcl is null select @acr2_apexvcl = $0
/*---acr2_cvi---*/	if @acr2_anexvcc is null select @acr2_anexvcc = $0
/*---acr2_cvi---*/	if @acr2_anexvcl is null select @acr2_anexvcl = $0
/*---acr2_cvi---*/	if @acr2_apexacc is null select @acr2_apexacc = $0
/*---acr2_cvi---*/	if @acr2_apexacl is null select @acr2_apexacl = $0
/*---acr2_cvi---*/	if @acr2_anexacc is null select @acr2_anexacc = $0
/*---acr2_cvi---*/	if @acr2_anexacl is null select @acr2_anexacl = $0
/*---acr2_cvi---*/	if @acr2_apeoc is null select @acr2_apeoc = $0
/*---acr2_cvi---*/	if @acr2_aneoc is null select @acr2_aneoc = $0
/*---acr2_cvi---*/	if @acr2_apexvca is null select @acr2_apexvca = $0
/*---acr2_cvi---*/	if @acr2_apexvla is null select @acr2_apexvla = $0
/*---acr2_cvi---*/	if @acr2_anexvca is null select @acr2_anexvca = $0
/*---acr2_cvi---*/	if @acr2_anexvla is null select @acr2_anexvla = $0
/*---acr2_cvi---*/	if @acr2_apexaca is null select @acr2_apexaca = $0
/*---acr2_cvi---*/	if @acr2_apexala is null select @acr2_apexala = $0
/*---acr2_cvi---*/	if @acr2_anexaca is null select @acr2_anexaca = $0
/*---acr2_cvi---*/	if @acr2_anexala is null select @acr2_anexala = $0
/*---acr2_cvi---*/	if @acr2_apeoa is null select @acr2_apeoa = $0
/*---acr2_cvi---*/	if @acr2_aneoa is null select @acr2_aneoa = $0
/*---acr2_cvi---*/	if @acr2_apvpatv is null select @acr2_apvpatv = $0
/*---acr2_cvi---*/	if @acr2_apvpvtv is null select @acr2_apvpvtv = $0
/*---acr2_cvi---*/	if @acr2_amvpatv is null select @acr2_amvpatv = $0
/*---acr2_cvi---*/	if @acr2_amvpvtv is null select @acr2_amvpvtv = $0
/*---acr2_cvi---*/	if @acr2_amtvbtv is null select @acr2_amtvbtv = $0
/*---acr2_cvi---*/	if @acr2_amtdetv is null select @acr2_amtdetv = $0
/*---acr2_cvi---*/	if @acr2_aprxtv is null select @acr2_aprxtv = $0
/*---acr2_cvi---*/	if @acr2_apvpata is null select @acr2_apvpata = $0
/*---acr2_cvi---*/	if @acr2_apvpvta is null select @acr2_apvpvta = $0
/*---acr2_cvi---*/	if @acr2_amvpata is null select @acr2_amvpata = $0
/*---acr2_cvi---*/	if @acr2_amvpvta is null select @acr2_amvpvta = $0
/*---acr2_cvi---*/	if @acr2_amtvbta is null select @acr2_amtvbta = $0
/*---acr2_cvi---*/	if @acr2_amtdeta is null select @acr2_amtdeta = $0
/*---acr2_cvi---*/	if @acr2_aprxta is null select @acr2_aprxta = $0
/*---acr2_cvi---*/	if @acr2_apvcco is null select @acr2_apvcco = $0
/*---acr2_cvi---*/	if @acr2_apvclo is null select @acr2_apvclo = $0
/*---acr2_cvi---*/	if @acr2_amvcco is null select @acr2_amvcco = $0
/*---acr2_cvi---*/	if @acr2_amvclo is null select @acr2_amvclo = $0
/*---acr2_cvi---*/	if @acr2_apvccoa is null select @acr2_apvccoa = $0
/*---acr2_cvi---*/	if @acr2_apvcloa is null select @acr2_apvcloa = $0
/*---acr2_cvi---*/	if @acr2_amvccoa is null select @acr2_amvccoa = $0
/*---acr2_cvi---*/	if @acr2_amvcloa is null select @acr2_amvcloa = $0
/*---acr2_cvi---*/	if @acr2_apvccs is null select @acr2_apvccs = $0
/*---acr2_cvi---*/	if @acr2_apvcls is null select @acr2_apvcls = $0
/*---acr2_cvi---*/	if @acr2_amvccs is null select @acr2_amvccs = $0
/*---acr2_cvi---*/	if @acr2_amvcls is null select @acr2_amvcls = $0
/*---acr2_cvi---*/	if @acr2_apvccsa is null select @acr2_apvccsa = $0
/*---acr2_cvi---*/	if @acr2_apvclsa is null select @acr2_apvclsa = $0
/*---acr2_cvi---*/	if @acr2_amvccsa is null select @acr2_amvccsa = $0
/*---acr2_cvi---*/	if @acr2_amvclsa is null select @acr2_amvclsa = $0
/*---acr2_cvi---*/	if @acr2_amtviao is null select @acr2_amtviao = $0
/*---acr2_cvi---*/	if @acr2_apvpato is null select @acr2_apvpato = $0
/*---acr2_cvi---*/	if @acr2_aprxiao is null select @acr2_aprxiao = $0
/*---acr2_cvi---*/	if @acr2_amtchao is null select @acr2_amtchao = $0
/*---acr2_cvi---*/	if @acr2_amvpato is null select @acr2_amvpato = $0
/*---acr2_cvi---*/	if @acr2_amtvivo is null select @acr2_amtvivo = $0
/*---acr2_cvi---*/	if @acr2_apvpvto is null select @acr2_apvpvto = $0
/*---acr2_cvi---*/	if @acr2_aprxivo is null select @acr2_aprxivo = $0
/*---acr2_cvi---*/	if @acr2_amtchvo is null select @acr2_amtchvo = $0
/*---acr2_cvi---*/	if @acr2_amvpvto is null select @acr2_amvpvto = $0
/*---acr2_cvi---*/	if @acr2_amtvbto is null select @acr2_amtvbto = $0
/*---acr2_cvi---*/	if @acr2_amtdeto is null select @acr2_amtdeto = $0
/*---acr2_cvi---*/	if @acr2_aprxto is null select @acr2_aprxto = $0
/*---acr2_cvi---*/	if @acr2_amtchgo is null select @acr2_amtchgo = $0
/*---acr2_cvi---*/	if @acr2_amtvias is null select @acr2_amtvias = $0
/*---acr2_cvi---*/	if @acr2_apvpats is null select @acr2_apvpats = $0
/*---acr2_cvi---*/	if @acr2_aprxias is null select @acr2_aprxias = $0
/*---acr2_cvi---*/	if @acr2_amtchas is null select @acr2_amtchas = $0
/*---acr2_cvi---*/	if @acr2_amvpats is null select @acr2_amvpats = $0
/*---acr2_cvi---*/	if @acr2_amtvivs is null select @acr2_amtvivs = $0
/*---acr2_cvi---*/	if @acr2_apvpvts is null select @acr2_apvpvts = $0
/*---acr2_cvi---*/	if @acr2_aprxivs is null select @acr2_aprxivs = $0
/*---acr2_cvi---*/	if @acr2_amtchvs is null select @acr2_amtchvs = $0
/*---acr2_cvi---*/	if @acr2_amvpvts is null select @acr2_amvpvts = $0
/*---acr2_cvi---*/	if @acr2_amtvbts is null select @acr2_amtvbts = $0
/*---acr2_cvi---*/	if @acr2_amtdets is null select @acr2_amtdets = $0
/*---acr2_cvi---*/	if @acr2_aprxts is null select @acr2_aprxts = $0
/*---acr2_cvi---*/	if @acr2_amtchgs is null select @acr2_amtchgs = $0
/*---acr2_cvi---*/	if @acr2_rmtcodp is null select @acr2_rmtcodp = 0
/*---acr2_cvi---*/	if @acr2_rdtcodp is null select @acr2_rdtcodp = ''
/*---acr2_cvi---*/	if @acr2_amtviae is null select @acr2_amtviae = $0
/*---acr2_cvi---*/	if @acr2_apvpate is null select @acr2_apvpate = $0
/*---acr2_cvi---*/	if @acr2_aprxiae is null select @acr2_aprxiae = $0
/*---acr2_cvi---*/	if @acr2_amtchae is null select @acr2_amtchae = $0
/*---acr2_cvi---*/	if @acr2_amvpate is null select @acr2_amvpate = $0
/*---acr2_cvi---*/	if @acr2_amtvive is null select @acr2_amtvive = $0
/*---acr2_cvi---*/	if @acr2_apvpvte is null select @acr2_apvpvte = $0
/*---acr2_cvi---*/	if @acr2_aprxive is null select @acr2_aprxive = $0
/*---acr2_cvi---*/	if @acr2_amtchve is null select @acr2_amtchve = $0
/*---acr2_cvi---*/	if @acr2_amvpvte is null select @acr2_amvpvte = $0
/*---acr2_cvi---*/	if @acr2_amtvbte is null select @acr2_amtvbte = $0
/*---acr2_cvi---*/	if @acr2_amtdete is null select @acr2_amtdete = $0
/*---acr2_cvi---*/	if @acr2_aprxte is null select @acr2_aprxte = $0
/*---acr2_cvi---*/	if @acr2_amtchge is null select @acr2_amtchge = $0
/*---acr2_cvi---*/	if @acr2_amtviau is null select @acr2_amtviau = $0
/*---acr2_cvi---*/	if @acr2_apvpatu is null select @acr2_apvpatu = $0
/*---acr2_cvi---*/	if @acr2_aprxiau is null select @acr2_aprxiau = $0
/*---acr2_cvi---*/	if @acr2_amtchau is null select @acr2_amtchau = $0
/*---acr2_cvi---*/	if @acr2_amvpatu is null select @acr2_amvpatu = $0
/*---acr2_cvi---*/	if @acr2_amtvivu is null select @acr2_amtvivu = $0
/*---acr2_cvi---*/	if @acr2_apvpvtu is null select @acr2_apvpvtu = $0
/*---acr2_cvi---*/	if @acr2_aprxivu is null select @acr2_aprxivu = $0
/*---acr2_cvi---*/	if @acr2_amtchvu is null select @acr2_amtchvu = $0
/*---acr2_cvi---*/	if @acr2_amvpvtu is null select @acr2_amvpvtu = $0
/*---acr2_cvi---*/	if @acr2_amtvbtu is null select @acr2_amtvbtu = $0
/*---acr2_cvi---*/	if @acr2_amtdetu is null select @acr2_amtdetu = $0
/*---acr2_cvi---*/	if @acr2_aprxtu is null select @acr2_aprxtu = $0
/*---acr2_cvi---*/	if @acr2_amtchgu is null select @acr2_amtchgu = $0
/*---acr2_cvi---*/	if @acr2_atxirc is null select @acr2_atxirc = 0
/*---acr2_cvi---*/	if @acr2_adteff is null select @acr2_adteff = ''
/*---acr2_cvi---*/	if @acr2_arcpria is null select @acr2_arcpria = $0
/*---acr2_cvi---*/	if @acr2_arcdoia is null select @acr2_arcdoia = $0
/*---acr2_cvi---*/	if @acr2_azpos is null select @acr2_azpos = ''
/*---acr2_cvi---*/	if @acr2_riddevz is null select @acr2_riddevz = 0
/*---acr2_cvi---*/	if @acr2_riddevz_c is not null
/*---acr2_cvi---*/	select @acr2_riddevz = convert(smallint,@acr2_riddevz_c)
/*---acr2_cvi---*/	if @acr2_amtdrcr is null select @acr2_amtdrcr = $0
/*---acr2_cvi---*/	if @acr2_amtdrrr is null select @acr2_amtdrrr = $0
/*---acr2_cvi---*/	if @acr2_bidtie is null select @acr2_bidtie = ''
/*---acr2_cvi---*/	if @acr2_aprefca is null select @acr2_aprefca = $0
/*---acr2_cvi---*/	if @acr2_aprsfca is null select @acr2_aprsfca = $0
/*---acr3_cvi---*/	if @acr3_aprefc6 is null select @acr3_aprefc6 = $0
/*---acr3_cvi---*/	if @acr3_aprefc8 is null select @acr3_aprefc8 = $0
/*---acr3_cvi---*/	if @acr3_aprefc9 is null select @acr3_aprefc9 = $0
/*---acr3_cvi---*/	if @acr3_aprsfc6 is null select @acr3_aprsfc6 = $0
/*---acr3_cvi---*/	if @acr3_aprsfc8 is null select @acr3_aprsfc8 = $0
/*---acr3_cvi---*/	if @acr3_aprsfc9 is null select @acr3_aprsfc9 = $0
/*---acr3_cvi---*/	if @acr3_amtcec2 is null select @acr3_amtcec2 = $0
/*---acr3_cvi---*/	if @acr3_amtcsc2 is null select @acr3_amtcsc2 = $0
/*---acr3_cvi---*/	if @acr3_amtslce is null select @acr3_amtslce = $0
/*---acr3_cvi---*/	if @acr3_amtpsn is null select @acr3_amtpsn = $0
/*---acr3_cvi---*/	if @acr3_amtprn is null select @acr3_amtprn = $0
/*---acr3_cvi---*/	if @acr3_amtppr is null select @acr3_amtppr = $0
/*---acr3_cvi---*/	if @acr3_amtpps is null select @acr3_amtpps = $0
/*---acr3_cvi---*/	if @acr3_amtrpr is null select @acr3_amtrpr = $0
/*---acr3_cvi---*/	if @acr3_amtrps is null select @acr3_amtrps = $0
/*---acr3_cvi---*/	if @acr3_amtrrp is null select @acr3_amtrrp = $0
/*---acr3_cvi---*/	if @acr3_amtrsp is null select @acr3_amtrsp = $0
/*---acr3_cvi---*/	if @acr3_amtrpm is null select @acr3_amtrpm = $0
/*---acr3_cvi---*/	if @acr3_asuc4 is null select @acr3_asuc4 = $0
/*---acr3_cvi---*/	if @acr3_asuc5 is null select @acr3_asuc5 = $0
/*---acr3_cvi---*/	if @acr3_asuc6 is null select @acr3_asuc6 = $0
/*---acr3_cvi---*/	if @acr3_adec4 is null select @acr3_adec4 = $0
/*---acr3_cvi---*/	if @acr3_adec5 is null select @acr3_adec5 = $0
/*---acr3_cvi---*/	if @acr3_adec6 is null select @acr3_adec6 = $0
/*---acr3_cvi---*/	if @acr3_avberst is null select @acr3_avberst = $0
/*---acr3_cvi---*/	if @acr3_avbsrst is null select @acr3_avbsrst = $0
/*---acr3_cvi---*/	if @acr3_avbersg is null select @acr3_avbersg = $0
/*---acr3_cvi---*/	if @acr3_avbsrsg is null select @acr3_avbsrsg = $0
/*---acr3_cvi---*/	if @acr3_amtsrp is null select @acr3_amtsrp = $0
/*---acr3_cvi---*/	if @acr3_amtssp is null select @acr3_amtssp = $0
/*---acr3_cvi---*/	if @acr3_amtrrg is null select @acr3_amtrrg = $0
/*---acr3_cvi---*/	if @acr3_amtrsg is null select @acr3_amtrsg = $0
/*---acr3_cvi---*/	if @acr3_amtsgr is null select @acr3_amtsgr = $0
/*---acr3_cvi---*/	if @acr3_amtssg is null select @acr3_amtssg = $0
/*---acr3_cvi---*/	if @acr3_amtpus is null select @acr3_amtpus = $0
/*---acr3_cvi---*/	if @acr3_amtrus is null select @acr3_amtrus = $0
/*---acr3_cvi---*/	if @acr3_amtpur is null select @acr3_amtpur = $0
/*---acr3_cvi---*/	if @acr3_amtrur is null select @acr3_amtrur = $0
/*---acr3_cvi---*/	if @acr3_amtpun is null select @acr3_amtpun = $0
/*---acr3_cvi---*/	if @acr3_amtdpi is null select @acr3_amtdpi = $0
/*---acr3_cvi---*/	if @acr3_amtrpi is null select @acr3_amtrpi = $0
/*---acr3_cvi---*/	if @acr3_amtdir is null select @acr3_amtdir = $0
/*---acr3_cvi---*/	if @acr3_amtrir is null select @acr3_amtrir = $0
/*---acr3_cvi---*/	if @acr3_amtdig is null select @acr3_amtdig = $0
/*---acr3_cvi---*/	if @acr3_amtrig is null select @acr3_amtrig = $0
/*---acr3_cvi---*/	if @acr3_amtpin is null select @acr3_amtpin = $0
/*---acr3_cvi---*/	if @acr3_amtdic is null select @acr3_amtdic = $0
/*---acr3_cvi---*/	if @acr3_amtric is null select @acr3_amtric = $0
/*---acr3_cvi---*/	if @acr3_amtpug is null select @acr3_amtpug = $0
/*---acr3_cvi---*/	if @acr3_amtrug is null select @acr3_amtrug = $0
/*---acr3_cvi---*/	if @acr3_amtpuc is null select @acr3_amtpuc = $0
/*---acr3_cvi---*/	if @acr3_amtruc is null select @acr3_amtruc = $0
/*---acr3_cvi---*/	if @acr3_amtrpv is null select @acr3_amtrpv = $0
/*---acr3_cvi---*/	if @acr3_amtpn is null select @acr3_amtpn = $0
/*---acr4_cvi---*/	if @acr4_asnires is null select @acr4_asnires = $0
/*---acr4_cvi---*/	if @acr4_adnires is null select @acr4_adnires = $0
/*---acr4_cvi---*/	if @acr4_adfires is null select @acr4_adfires = $0
/*---acr4_cvi---*/	if @acr4_adfnres is null select @acr4_adfnres = $0
/*---acr4_cvi---*/	if @acr4_anbpart is null select @acr4_anbpart = $0
/*---acr4_cvi---*/	if @acr4_amtaifr is null select @acr4_amtaifr = $0
/*---acr4_cvi---*/	if @acr4_amtaifc is null select @acr4_amtaifc = $0
/*---acr4_cvi---*/	if @acr4_atxiftc is null select @acr4_atxiftc = 0
/*---acr4_cvi---*/	if @acr4_bidctr is null select @acr4_bidctr = ''
/*---acr4_cvi---*/	if @acr4_aidocrs is null select @acr4_aidocrs = ''
/*---acr4_cvi---*/	if @acr4_ridmexs is null select @acr4_ridmexs = 0
/*---acr4_cvi---*/	if @acr4_ridmexs_c is not null
/*---acr4_cvi---*/	select @acr4_ridmexs = convert(tinyint,@acr4_ridmexs_c)
/*---acr4_cvi---*/	if @acr4_ridtcus is null select @acr4_ridtcus = 0
/*---acr4_cvi---*/	if @acr4_ridtcus_c is not null
/*---acr4_cvi---*/	select @acr4_ridtcus = convert(tinyint,@acr4_ridtcus_c)
/*---acr4_cvi---*/	if @acr4_rdtoros is null select @acr4_rdtoros = ''
/*---acr4_cvi---*/	if @acr4_amtavta is null select @acr4_amtavta = $0
/*---acr4_cvi---*/	if @acr4_amtvipa is null select @acr4_amtvipa = $0
/*---acr4_cvi---*/	if @acr4_amtvina is null select @acr4_amtvina = $0
/*---acr4_cvi---*/	if @acr4_amtifta is null select @acr4_amtifta = $0
/*---acr4_cvi---*/	if @acr4_amtavtv is null select @acr4_amtavtv = $0
/*---acr4_cvi---*/	if @acr4_amtvipv is null select @acr4_amtvipv = $0
/*---acr4_cvi---*/	if @acr4_amtvinv is null select @acr4_amtvinv = $0
/*---acr4_cvi---*/	if @acr4_amtiftv is null select @acr4_amtiftv = $0
/*---acr5_cvi---*/	if @acr5_amtvb1 is null select @acr5_amtvb1 = $0
/*---acr5_cvi---*/	if @acr5_aprxaf1 is null select @acr5_aprxaf1 = $0
/*---acr5_cvi---*/	if @acr5_aprxvf1 is null select @acr5_aprxvf1 = $0
/*---acr5_cvi---*/	if @acr5_aprxaf is null select @acr5_aprxaf = $0
/*---acr5_cvi---*/	if @acr5_aprxvf is null select @acr5_aprxvf = $0
/*---acr5_cvi---*/	if @acr5_apmvora is null select @acr5_apmvora = $0
/*---acr5_cvi---*/	if @acr5_apmvorv is null select @acr5_apmvorv = $0
/*---acr5_cvi---*/	if @acr5_apmvdia is null select @acr5_apmvdia = $0
/*---acr5_cvi---*/	if @acr5_apmvdiv is null select @acr5_apmvdiv = $0
/*---acr5_cvi---*/	if @acr5_acdmopi is null select @acr5_acdmopi = ''
/*---acr6_cvi---*/	if @acr6_amtamn is null select @acr6_amtamn = $0
/*---acr6_cvi---*/	if @acr6_amtlth is null select @acr6_amtlth = $0
/*---acr6_cvi---*/	if @acr6_amtlrl is null select @acr6_amtlrl = $0
/*---acra_cvi---*/	if @acra_aidmel is null select @acra_aidmel = ''
/*---acra_cvi---*/	if @acra_aidmela is null select @acra_aidmela = ''
/*---acra_cvi---*/	if @acra_azidcra is null select @acra_azidcra = ''
/*---acra_cvi---*/	if @acra_acicr is null select @acra_acicr = ''
/*---acra_cvi---*/	if @acra_aqtres is null select @acra_aqtres = 0
/*---acra_cvi---*/	if @acra_aqtres_c is not null
/*---acra_cvi---*/	select @acra_aqtres = convert(numeric(26,09),@acra_aqtres_c)
/*---acra_cvi---*/	if @acra_aprres is null select @acra_aprres = $0
/*---acra_cvi---*/	if @acra_aprhres is null select @acra_aprhres = $0
/*---acra_cvi---*/	if @acra_abrres is null select @acra_abrres = $0
/*---acra_cvi---*/	if @acra_apreres is null select @acra_apreres = $0
/*---acra_cvi---*/	if @acra_aqtaf is null select @acra_aqtaf = 0
/*---acra_cvi---*/	if @acra_aqtaf_c is not null
/*---acra_cvi---*/	select @acra_aqtaf = convert(numeric(26,09),@acra_aqtaf_c)
/*---acra_cvi---*/	if @acra_aprel is null select @acra_aprel = $0
/*---acra_cvi---*/	if @acra_aprela is null select @acra_aprela = $0
/*---acra_cvi---*/	if @acra_aprhaf is null select @acra_aprhaf = $0
/*---acra_cvi---*/	if @acra_abraf is null select @acra_abraf = $0
/*---acra_cvi---*/	if @acra_apreaf is null select @acra_apreaf = $0
/*---acra_cvi---*/	if @acra_asdc is null select @acra_asdc = $0
/*---acra_cvi---*/	if @acra_accrt is null select @acra_accrt = $0
/*---acra_cvi---*/	if @acra_apm is null select @acra_apm = $0
/*---acra_cvi---*/	if @acra_adp is null select @acra_adp = $0
/*---acra_cvi---*/	if @acra_ava is null select @acra_ava = $0
/*---acra_cvi---*/	if @acra_adfi is null select @acra_adfi = $0
/*---acra_cvi---*/	if @acra_apif is null select @acra_apif = $0
/*---acra_cvi---*/	if @acra_apifres is null select @acra_apifres = $0
/*---acra_cvi---*/	if @acra_amtpsn is null select @acra_amtpsn = $0
/*---acra_cvi---*/	if @acra_amtprn is null select @acra_amtprn = $0
/*---acra_cvi---*/	if @acra_aeprv is null select @acra_aeprv = $0
/*---acra_cvi---*/	if @acra_aerrv is null select @acra_aerrv = $0
/*---acra_cvi---*/	if @acra_aepra is null select @acra_aepra = $0
/*---acra_cvi---*/	if @acra_aerra is null select @acra_aerra = $0
/*---acra_cvi---*/	if @acra_aepo is null select @acra_aepo = $0
/*---acra_cvi---*/	if @acra_aero is null select @acra_aero = $0
/*---acra_cvi---*/	if @acra_aqtresl is null select @acra_aqtresl = 0
/*---acra_cvi---*/	if @acra_aqtresl_c is not null
/*---acra_cvi---*/	select @acra_aqtresl = convert(numeric(26,09),@acra_aqtresl_c)
/*---acra_cvi---*/	if @acra_aprresl is null select @acra_aprresl = $0
/*---acra_cvi---*/	if @acra_aprhrsl is null select @acra_aprhrsl = $0
/*---acra_cvi---*/	if @acra_abrresl is null select @acra_abrresl = $0
/*---acra_cvi---*/	if @acra_aprersl is null select @acra_aprersl = $0
/*---acra_cvi---*/	if @acra_aqtafl is null select @acra_aqtafl = 0
/*---acra_cvi---*/	if @acra_aqtafl_c is not null
/*---acra_cvi---*/	select @acra_aqtafl = convert(numeric(26,09),@acra_aqtafl_c)
/*---acra_cvi---*/	if @acra_aprell is null select @acra_aprell = $0
/*---acra_cvi---*/	if @acra_aprelal is null select @acra_aprelal = $0
/*---acra_cvi---*/	if @acra_aprhafl is null select @acra_aprhafl = $0
/*---acra_cvi---*/	if @acra_abrafl is null select @acra_abrafl = $0
/*---acra_cvi---*/	if @acra_apreafl is null select @acra_apreafl = $0
/*---acri_cvi---*/	if @acri_adtcri is null select @acri_adtcri = ''
/*---acri_cvi---*/	if @acri_acinsit is null select @acri_acinsit = ''
/*---acri_cvi---*/	if @acri_aidsli1 is null select @acri_aidsli1 = ''
/*---acri_cvi---*/	if @acri_aidprt is null select @acri_aidprt = ''
/*---acri_cvi---*/	if @acri_ridvalv is null select @acri_ridvalv = 0
/*---acri_cvi---*/	if @acri_ridvalv_c is not null
/*---acri_cvi---*/	select @acri_ridvalv = convert(int,@acri_ridvalv_c)
/*---acri_cvi---*/	if @acri_ridvalj is null select @acri_ridvalj = 0
/*---acri_cvi---*/	if @acri_ridvalj_c is not null
/*---acri_cvi---*/	select @acri_ridvalj = convert(int,@acri_ridvalj_c)
/*---acri_cvi---*/	if @acri_riddev is null select @acri_riddev = 0
/*---acri_cvi---*/	if @acri_riddev_c is not null
/*---acri_cvi---*/	select @acri_riddev = convert(smallint,@acri_riddev_c)
/*---acri_cvi---*/	if @acri_bidatv1 is null select @acri_bidatv1 = ''
/*---acri_cvi---*/	if @acri_bidatv2 is null select @acri_bidatv2 = ''
/*---acri_cvi---*/	if @acri_bidatv3 is null select @acri_bidatv3 = ''
/*---acri_cvi---*/	if @acri_bidatv4 is null select @acri_bidatv4 = ''
/*---acri_cvi---*/	if @acri_bidatv5 is null select @acri_bidatv5 = ''
/*---acri_cvi---*/	if @acri_bidatj1 is null select @acri_bidatj1 = ''
/*---acri_cvi---*/	if @acri_bidatj2 is null select @acri_bidatj2 = ''
/*---acri_cvi---*/	if @acri_bidatj3 is null select @acri_bidatj3 = ''
/*---acri_cvi---*/	if @acri_bidatj4 is null select @acri_bidatj4 = ''
/*---acri_cvi---*/	if @acri_bidatj5 is null select @acri_bidatj5 = ''
/*---acri_cvi---*/	if @acri_cnocpl is null select @acri_cnocpl = ''
/*---acri_cvi---*/	if @acri_aidges is null select @acri_aidges = ''
/*---acri_cvi---*/	if @acri_bidea5 is null select @acri_bidea5 = ''
/*---acri_cvi---*/	if @acri_bidca5 is null select @acri_bidca5 = ''
/*---acri_cvi---*/	if @acri_bidaa5 is null select @acri_bidaa5 = ''
/*---acri_cvi---*/	if @acri_aidoco is null select @acri_aidoco = ''
/*---acri_cvi---*/	if @acri_aceoco is not null
/*---acri_cvi---*/	select @acri_aidoco = null
/*---acri_cvi---*/	if @acri_ridtcu is null select @acri_ridtcu = 0
/*---acri_cvi---*/	if @acri_ridtcu_c is not null
/*---acri_cvi---*/	select @acri_ridtcu = convert(tinyint,@acri_ridtcu_c)
/*---acri_cvi---*/	if @acri_aidnat is null select @acri_aidnat = ''
/*---acri_cvi---*/	if @acri_aidalg is null select @acri_aidalg = ''
/*---acri_cvi---*/	if @acri_aidmttv is null select @acri_aidmttv = ''
/*---acri_cvi---*/	if @acri_aidmttj is null select @acri_aidmttj = ''
/*---acri_cvi---*/	if @acri_aid01sd is null select @acri_aid01sd = '1'
/*---acri_cvi---*/	if @acri_ace01sd is not null
/*---acri_cvi---*/	select @acri_aid01sd = null
/*---acri_cvi---*/	if @acri_aid01pm is null select @acri_aid01pm = '1'
/*---acri_cvi---*/	if @acri_ace01pm is not null
/*---acri_cvi---*/	select @acri_aid01pm = null
/*---acri_cvi---*/	if @acri_ridtinv is null select @acri_ridtinv = ''
/*---acri_cvi---*/	if @acri_ridtvlv is null select @acri_ridtvlv = ''
/*---acri_cvi---*/	if @acri_ridmviv is null select @acri_ridmviv = ''
/*---acri_cvi---*/	if @acri_ridtinj is null select @acri_ridtinj = ''
/*---acri_cvi---*/	if @acri_ridtvlj is null select @acri_ridtvlj = ''
/*---acri_cvi---*/	if @acri_bidtcr is null select @acri_bidtcr = ''
/*---acri_cvi---*/	if @acri_bnobra is null select @acri_bnobra = ''
/*---acri_cvi---*/	if @acri_bdtter is null select @acri_bdtter = ''
/*---acri_cvi---*/	if @acri_ridpayv is null select @acri_ridpayv = 0
/*---acri_cvi---*/	if @acri_ridpayv_c is not null
/*---acri_cvi---*/	select @acri_ridpayv = convert(smallint,@acri_ridpayv_c)
/*---acri_cvi---*/	if @acri_ridpayj is null select @acri_ridpayj = 0
/*---acri_cvi---*/	if @acri_ridpayj_c is not null
/*---acri_cvi---*/	select @acri_ridpayj = convert(smallint,@acri_ridpayj_c)
/*---acri_cvi---*/	if @acri_aidcevv is null select @acri_aidcevv = ''
/*---acri_cvi---*/	if @acri_aidcevj is null select @acri_aidcevj = ''
/*---acri_cvi---*/	if @acri_rllgvl is null select @acri_rllgvl = ''
/*---acri_cvi---*/	if @acri_rcevalu is null select @acri_rcevalu = ''
/*---acri_cvi---*/	if @acri_rcevalv is null select @acri_rcevalv = ''
/*---acri_cvi---*/	if @acri_ridoriv is null select @acri_ridoriv = ''
/*---acri_cvi---*/	if @acri_rcepla is null select @acri_rcepla = ''
/*---acri_cvi---*/	if @acri_ridsec is null select @acri_ridsec = ''
/*---acri_cvi---*/	if @acri_rllsec is null select @acri_rllsec = ''
/*---acri_cvi---*/	if @acri_aqtca is null select @acri_aqtca = 0
/*---acri_cvi---*/	if @acri_aqtca_c is not null
/*---acri_cvi---*/	select @acri_aqtca = convert(numeric(26,09),@acri_aqtca_c)
/*---acri_cvi---*/	if @acri_aqtcv is null select @acri_aqtcv = 0
/*---acri_cvi---*/	if @acri_aqtcv_c is not null
/*---acri_cvi---*/	select @acri_aqtcv = convert(numeric(26,09),@acri_aqtcv_c)
/*---acri_cvi---*/	if @acri_aprxa is null select @acri_aprxa = $0
/*---acri_cvi---*/	if @acri_aprxv is null select @acri_aprxv = $0
/*---acri_cvi---*/	if @acri_apvcc is null select @acri_apvcc = $0
/*---acri_cvi---*/	if @acri_amvcc is null select @acri_amvcc = $0
/*---acri_cvi---*/	if @acri_apvcl is null select @acri_apvcl = $0
/*---acri_cvi---*/	if @acri_amvcl is null select @acri_amvcl = $0
/*---acri_cvi---*/	if @acri_asuc is null select @acri_asuc = $0
/*---acri_cvi---*/	if @acri_adec is null select @acri_adec = $0
/*---acri_cvi---*/	if @acri_arcprec is null select @acri_arcprec = $0
/*---acri_cvi---*/	if @acri_arcdotc is null select @acri_arcdotc = $0
/*---acri_cvi---*/	if @acri_aciven is null select @acri_aciven = ''
/*---acri_cvi---*/	if @acri_aqtcven is null select @acri_aqtcven = ''
/*---acri_cvi---*/	if @acri_abrres is null select @acri_abrres = $0
/*---acri_cvi---*/	if @acri_apreca is null select @acri_apreca = $0
/*---acri_cvi---*/	if @acri_aprecv is null select @acri_aprecv = $0
/*---acri_cvi---*/	if @acri_aqtcaa is null select @acri_aqtcaa = 0
/*---acri_cvi---*/	if @acri_aqtcaa_c is not null
/*---acri_cvi---*/	select @acri_aqtcaa = convert(numeric(26,09),@acri_aqtcaa_c)
/*---acri_cvi---*/	if @acri_aqtcva is null select @acri_aqtcva = 0
/*---acri_cvi---*/	if @acri_aqtcva_c is not null
/*---acri_cvi---*/	select @acri_aqtcva = convert(numeric(26,09),@acri_aqtcva_c)
/*---acri_cvi---*/	if @acri_aprxaa is null select @acri_aprxaa = $0
/*---acri_cvi---*/	if @acri_aprxva is null select @acri_aprxva = $0
/*---acri_cvi---*/	if @acri_apvcca is null select @acri_apvcca = $0
/*---acri_cvi---*/	if @acri_amvcca is null select @acri_amvcca = $0
/*---acri_cvi---*/	if @acri_apvcla is null select @acri_apvcla = $0
/*---acri_cvi---*/	if @acri_amvcla is null select @acri_amvcla = $0
/*---acri_cvi---*/	if @acri_asuca is null select @acri_asuca = $0
/*---acri_cvi---*/	if @acri_adeca is null select @acri_adeca = $0
/*---acri_cvi---*/	if @acri_arcprea is null select @acri_arcprea = $0
/*---acri_cvi---*/	if @acri_arcdota is null select @acri_arcdota = $0
/*---acri_cvi---*/	if @acri_adtges is null select @acri_adtges = ''
/*---acri_cvi---*/	if @acri_anoges is null select @acri_anoges = 0
/*---acri_cvi---*/	if @acri_anoges_c is not null
/*---acri_cvi---*/	select @acri_anoges = convert(smallint,@acri_anoges_c)
/*---acri_cvi---*/	if @acri_aprefc1 is null select @acri_aprefc1 = $0
/*---acri_cvi---*/	if @acri_aprefc2 is null select @acri_aprefc2 = $0
/*---acri_cvi---*/	if @acri_aprefc3 is null select @acri_aprefc3 = $0
/*---acri_cvi---*/	if @acri_aprefc4 is null select @acri_aprefc4 = $0
/*---acri_cvi---*/	if @acri_aprefc5 is null select @acri_aprefc5 = $0
/*---acri_cvi---*/	if @acri_aprsfc1 is null select @acri_aprsfc1 = $0
/*---acri_cvi---*/	if @acri_aprsfc2 is null select @acri_aprsfc2 = $0
/*---acri_cvi---*/	if @acri_aprsfc3 is null select @acri_aprsfc3 = $0
/*---acri_cvi---*/	if @acri_aprsfc4 is null select @acri_aprsfc4 = $0
/*---acri_cvi---*/	if @acri_aprepc is null select @acri_aprepc = $0
/*---acri_cvi---*/	if @acri_aprspc is null select @acri_aprspc = $0
/*---acri_cvi---*/	if @acri_amnefc1 is null select @acri_amnefc1 = $0
/*---acri_cvi---*/	if @acri_amnefc2 is null select @acri_amnefc2 = $0
/*---acri_cvi---*/	if @acri_amnefc3 is null select @acri_amnefc3 = $0
/*---acri_cvi---*/	if @acri_amnefc4 is null select @acri_amnefc4 = $0
/*---acri_cvi---*/	if @acri_amnsfc1 is null select @acri_amnsfc1 = $0
/*---acri_cvi---*/	if @acri_amnsfc2 is null select @acri_amnsfc2 = $0
/*---acri_cvi---*/	if @acri_amnsfc3 is null select @acri_amnsfc3 = $0
/*---acri_cvi---*/	if @acri_amnsfc4 is null select @acri_amnsfc4 = $0
/*---acri_cvi---*/	if @acri_amnepc is null select @acri_amnepc = $0
/*---acri_cvi---*/	if @acri_amnspc is null select @acri_amnspc = $0
/*---acri_cvi---*/	if @acri_amtslc is null select @acri_amtslc = $0
/*---acri_cvi---*/	if @acri_amtcec is null select @acri_amtcec = $0
/*---acri_cvi---*/	if @acri_amtcsc is null select @acri_amtcsc = $0
/*---acri_cvi---*/	if @acri_amtic is null select @acri_amtic = $0
/*---acri_cvi---*/	if @acri_afroc is null select @acri_afroc = $0
/*---acri_cvi---*/	if @acri_afrlc is null select @acri_afrlc = $0
/*---acri_cvi---*/	if @acri_afric is null select @acri_afric = $0
/*---acri_cvi---*/	if @acri_afrtc is null select @acri_afrtc = $0
/*---acri_cvi---*/	if @acri_amtsc is null select @acri_amtsc = $0
/*---acri_cvi---*/	if @acri_afrfc is null select @acri_afrfc = $0
/*---acri_cvi---*/	if @acri_afreoc is null select @acri_afreoc = $0
/*---acri_cvi---*/	if @acri_afrsoc is null select @acri_afrsoc = $0
/*---acri_cvi---*/	if @acri_amtvba is null select @acri_amtvba = $0
/*---acri_cvi---*/	if @acri_amtvbv is null select @acri_amtvbv = $0
/*---acri_cvi---*/	if @acri_amtvbae is null select @acri_amtvbae = $0
/*---acri_cvi---*/	if @acri_amtvbai is null select @acri_amtvbai = $0
/*---acri_cvi---*/	if @acri_amtvbve is null select @acri_amtvbve = $0
/*---acri_cvi---*/	if @acri_amtvbvi is null select @acri_amtvbvi = $0
/*---acri_cvi---*/	if @acri_amtvbe is null select @acri_amtvbe = $0
/*---acri_cvi---*/	if @acri_amtvbi is null select @acri_amtvbi = $0
/*---acri_cvi---*/	if @acri_rmtcouv is null select @acri_rmtcouv = 0
/*---acri_cvi---*/	if @acri_rdtorov is null select @acri_rdtorov = ''
/*---acri_cvi---*/	if @acri_ridmexv is null select @acri_ridmexv = 0
/*---acri_cvi---*/	if @acri_ridmexv_c is not null
/*---acri_cvi---*/	select @acri_ridmexv = convert(tinyint,@acri_ridmexv_c)
/*---acri_cvi---*/	if @acri_aidocrv is null select @acri_aidocrv = ''
/*---acri_cvi---*/	if @acri_acpvb is null select @acri_acpvb = $0
/*---acri_cvi---*/	if @acri_rtxccnv is null select @acri_rtxccnv = 0
/*---acri_cvi---*/	if @acri_aidocp is null select @acri_aidocp = ''
/*---acri_cvi---*/	if @acri_aceocp is not null
/*---acri_cvi---*/	select @acri_aidocp = null
/*---acri_cvi---*/	if @acri_rmtcodc is null select @acri_rmtcodc = 0
/*---acri_cvi---*/	if @acri_rdtcodc is null select @acri_rdtcodc = ''
/*---acri_cvi---*/	if @acri_rmtcodn is null select @acri_rmtcodn = 0
/*---acri_cvi---*/	if @acri_rdtcodn is null select @acri_rdtcodn = ''
/*---acri_cvi---*/	if @acri_amtinc is null select @acri_amtinc = $0
/*---acri_cvi---*/	if @acri_rtxicnv is null select @acri_rtxicnv = 0
/*---acri_cvi---*/	if @acri_aidosd is null select @acri_aidosd = ''
/*---acri_cvi---*/	if @acri_asures is null select @acri_asures = $0
/*---acri_cvi---*/	if @acri_aderes is null select @acri_aderes = $0
/*---acri_cvi---*/	if @acri_aprxact is null select @acri_aprxact = $0
/*---acri_cvi---*/	if @acri_apvpa is null select @acri_apvpa = $0
/*---acri_cvi---*/	if @acri_apvpv is null select @acri_apvpv = $0
/*---acri_cvi---*/	if @acri_amvpa is null select @acri_amvpa = $0
/*---acri_cvi---*/	if @acri_amvpv is null select @acri_amvpv = $0
/*---acri_cvi---*/	if @acri_apvpact is null select @acri_apvpact = $0
/*---acri_cvi---*/	if @acri_amvpact is null select @acri_amvpact = $0
/*---acri_cvi---*/	if @acri_amtvb is null select @acri_amtvb = $0
/*---acri_cvi---*/	if @acri_amtde is null select @acri_amtde = $0
/*---acri_cvi---*/	if @acri_aprx is null select @acri_aprx = $0
/*---acri_cvi---*/	if @acri_aqtc is null select @acri_aqtc = 0
/*---acri_cvi---*/	if @acri_aqtc_c is not null
/*---acri_cvi---*/	select @acri_aqtc = convert(numeric(26,09),@acri_aqtc_c)
/*---acri_cvi---*/	if @acri_amtdint is null select @acri_amtdint = $0
/*---acri_cvi---*/	if @acri_amteint is null select @acri_amteint = $0
/*---acri_cvi---*/	if @acri_amtciaf is null select @acri_amtciaf = $0
/*---acri_cvi---*/	if @acri_amtiend is null select @acri_amtiend = $0
/*---acri_cvi---*/	if @acri_acpvbp is null select @acri_acpvbp = $0
/*---acri_cvi---*/	if @acri_asuresp is null select @acri_asuresp = $0
/*---acri_cvi---*/	if @acri_aderesp is null select @acri_aderesp = $0
/*---acri_cvi---*/	if @acri_amtincp is null select @acri_amtincp = $0
/*---acri_cvi---*/	if @acri_amtrevp is null select @acri_amtrevp = $0
/*---acri_cvi---*/	if @acri_amtindp is null select @acri_amtindp = $0
/*---acrm_cvi---*/	if @acrm_adtcri is null select @acrm_adtcri = ''
/*---acrm_cvi---*/	if @acrm_aidprt is null select @acrm_aidprt = ''
/*---acrm_cvi---*/	if @acrm_ridval is null select @acrm_ridval = 0
/*---acrm_cvi---*/	if @acrm_ridval_c is not null
/*---acrm_cvi---*/	select @acrm_ridval = convert(int,@acrm_ridval_c)
/*---acrm_cvi---*/	if @acrm_aidmad is null select @acrm_aidmad = ''
/*---acrp_cvi---*/	if @acrp_adtcri is null select @acrp_adtcri = ''
/*---acrp_cvi---*/	if @acrp_anocri is null select @acrp_anocri = 0
/*---acrp_cvi---*/	if @acrp_anocri_c is not null
/*---acrp_cvi---*/	select @acrp_anocri = convert(int,@acrp_anocri_c)
/*---acrp_cvi---*/	if @acrp_aidcrpo is null select @acrp_aidcrpo = ''
/*---acrp_cvi---*/	if @acrp_azlot is null select @acrp_azlot = ''
/*---acrp_cvi---*/	if @acrp_azprtf is null select @acrp_azprtf = ''
/*---acrp_cvi---*/	if @acrp_azprts is null select @acrp_azprts = ''
/*---acrp_cvi---*/	if @acrp_aid01cs is null select @acrp_aid01cs = '1'
/*---acrp_cvi---*/	if @acrp_ace01cs is not null
/*---acrp_cvi---*/	select @acrp_aid01cs = null
/*---acrp_cvi---*/	if @acrp_izjob is null select @acrp_izjob = 0
/*---acrp_cvi---*/	if @acrp_izjob_c is not null
/*---acrp_cvi---*/	select @acrp_izjob = convert(int,@acrp_izjob_c)
/*---acrp_cvi---*/	if @acrp_xidsft is null select @acrp_xidsft = ''
/*---acrt_cvi---*/	if @acrt_aidtrt is null select @acrt_aidtrt = ''
/*---acrt_cvi---*/	if @acrt_anucrt is null select @acrt_anucrt = 0
/*---acrt_cvi---*/	if @acrt_anucrt_c is not null
/*---acrt_cvi---*/	select @acrt_anucrt = convert(tinyint,@acrt_anucrt_c)
/*---acrt_cvi---*/	if @acrt_allcrt is null select @acrt_allcrt = ''
/*---acrt_cvi---*/	if @acrt_aid01cz is null select @acrt_aid01cz = '1'
/*---acrt_cvi---*/	if @acrt_ace01cz is not null
/*---acrt_cvi---*/	select @acrt_aid01cz = null
/*---acrv_cvi---*/	if @acrv_adtcri is null select @acrv_adtcri = ''
/*---acrv_cvi---*/	if @acrv_acinsit is null select @acrv_acinsit = ''
/*---acrv_cvi---*/	if @acrv_aidsli1 is null select @acrv_aidsli1 = ''
/*---acrv_cvi---*/	if @acrv_aidprt is null select @acrv_aidprt = ''
/*---acrv_cvi---*/	if @acrv_ridvalv is null select @acrv_ridvalv = 0
/*---acrv_cvi---*/	if @acrv_ridvalv_c is not null
/*---acrv_cvi---*/	select @acrv_ridvalv = convert(int,@acrv_ridvalv_c)
/*---acrv_cvi---*/	if @acrv_ridvalj is null select @acrv_ridvalj = 0
/*---acrv_cvi---*/	if @acrv_ridvalj_c is not null
/*---acrv_cvi---*/	select @acrv_ridvalj = convert(int,@acrv_ridvalj_c)
/*---acrv_cvi---*/	if @acrv_riddev is null select @acrv_riddev = 0
/*---acrv_cvi---*/	if @acrv_riddev_c is not null
/*---acrv_cvi---*/	select @acrv_riddev = convert(smallint,@acrv_riddev_c)
/*---acrv_cvi---*/	if @acrv_bidatv1 is null select @acrv_bidatv1 = ''
/*---acrv_cvi---*/	if @acrv_bidatv2 is null select @acrv_bidatv2 = ''
/*---acrv_cvi---*/	if @acrv_bidatv3 is null select @acrv_bidatv3 = ''
/*---acrv_cvi---*/	if @acrv_bidatv4 is null select @acrv_bidatv4 = ''
/*---acrv_cvi---*/	if @acrv_bidatv5 is null select @acrv_bidatv5 = ''
/*---acrv_cvi---*/	if @acrv_bidatj1 is null select @acrv_bidatj1 = ''
/*---acrv_cvi---*/	if @acrv_bidatj2 is null select @acrv_bidatj2 = ''
/*---acrv_cvi---*/	if @acrv_bidatj3 is null select @acrv_bidatj3 = ''
/*---acrv_cvi---*/	if @acrv_bidatj4 is null select @acrv_bidatj4 = ''
/*---acrv_cvi---*/	if @acrv_bidatj5 is null select @acrv_bidatj5 = ''
/*---acrv_cvi---*/	if @acrv_cnocpl is null select @acrv_cnocpl = ''
/*---acrv_cvi---*/	if @acrv_aidges is null select @acrv_aidges = ''
/*---acrv_cvi---*/	if @acrv_bidea5 is null select @acrv_bidea5 = ''
/*---acrv_cvi---*/	if @acrv_bidca5 is null select @acrv_bidca5 = ''
/*---acrv_cvi---*/	if @acrv_bidaa5 is null select @acrv_bidaa5 = ''
/*---acrv_cvi---*/	if @acrv_aidoco is null select @acrv_aidoco = ''
/*---acrv_cvi---*/	if @acrv_aceoco is not null
/*---acrv_cvi---*/	select @acrv_aidoco = null
/*---acrv_cvi---*/	if @acrv_ridtcu is null select @acrv_ridtcu = 0
/*---acrv_cvi---*/	if @acrv_ridtcu_c is not null
/*---acrv_cvi---*/	select @acrv_ridtcu = convert(tinyint,@acrv_ridtcu_c)
/*---acrv_cvi---*/	if @acrv_aidnat is null select @acrv_aidnat = ''
/*---acrv_cvi---*/	if @acrv_aidalg is null select @acrv_aidalg = ''
/*---acrv_cvi---*/	if @acrv_aidmttv is null select @acrv_aidmttv = ''
/*---acrv_cvi---*/	if @acrv_aidmttj is null select @acrv_aidmttj = ''
/*---acrv_cvi---*/	if @acrv_aid01sd is null select @acrv_aid01sd = '1'
/*---acrv_cvi---*/	if @acrv_ace01sd is not null
/*---acrv_cvi---*/	select @acrv_aid01sd = null
/*---acrv_cvi---*/	if @acrv_aid01pm is null select @acrv_aid01pm = '1'
/*---acrv_cvi---*/	if @acrv_ace01pm is not null
/*---acrv_cvi---*/	select @acrv_aid01pm = null
/*---acrv_cvi---*/	if @acrv_ridtinv is null select @acrv_ridtinv = ''
/*---acrv_cvi---*/	if @acrv_ridtvlv is null select @acrv_ridtvlv = ''
/*---acrv_cvi---*/	if @acrv_ridmviv is null select @acrv_ridmviv = ''
/*---acrv_cvi---*/	if @acrv_ridtinj is null select @acrv_ridtinj = ''
/*---acrv_cvi---*/	if @acrv_ridtvlj is null select @acrv_ridtvlj = ''
/*---acrv_cvi---*/	if @acrv_bidtcr is null select @acrv_bidtcr = ''
/*---acrv_cvi---*/	if @acrv_bnobra is null select @acrv_bnobra = ''
/*---acrv_cvi---*/	if @acrv_bdtter is null select @acrv_bdtter = ''
/*---acrv_cvi---*/	if @acrv_ridpayv is null select @acrv_ridpayv = 0
/*---acrv_cvi---*/	if @acrv_ridpayv_c is not null
/*---acrv_cvi---*/	select @acrv_ridpayv = convert(smallint,@acrv_ridpayv_c)
/*---acrv_cvi---*/	if @acrv_ridpayj is null select @acrv_ridpayj = 0
/*---acrv_cvi---*/	if @acrv_ridpayj_c is not null
/*---acrv_cvi---*/	select @acrv_ridpayj = convert(smallint,@acrv_ridpayj_c)
/*---acrv_cvi---*/	if @acrv_aidcevv is null select @acrv_aidcevv = ''
/*---acrv_cvi---*/	if @acrv_aidcevj is null select @acrv_aidcevj = ''
/*---acrv_cvi---*/	if @acrv_rllgvl is null select @acrv_rllgvl = ''
/*---acrv_cvi---*/	if @acrv_rcevalu is null select @acrv_rcevalu = ''
/*---acrv_cvi---*/	if @acrv_rcevalv is null select @acrv_rcevalv = ''
/*---acrv_cvi---*/	if @acrv_ridoriv is null select @acrv_ridoriv = ''
/*---acrv_cvi---*/	if @acrv_rcepla is null select @acrv_rcepla = ''
/*---acrv_cvi---*/	if @acrv_ridsec is null select @acrv_ridsec = ''
/*---acrv_cvi---*/	if @acrv_rllsec is null select @acrv_rllsec = ''
/*---acrv_cvi---*/	if @acrv_aqtca is null select @acrv_aqtca = 0
/*---acrv_cvi---*/	if @acrv_aqtca_c is not null
/*---acrv_cvi---*/	select @acrv_aqtca = convert(numeric(26,09),@acrv_aqtca_c)
/*---acrv_cvi---*/	if @acrv_aqtcv is null select @acrv_aqtcv = 0
/*---acrv_cvi---*/	if @acrv_aqtcv_c is not null
/*---acrv_cvi---*/	select @acrv_aqtcv = convert(numeric(26,09),@acrv_aqtcv_c)
/*---acrv_cvi---*/	if @acrv_aprxa is null select @acrv_aprxa = $0
/*---acrv_cvi---*/	if @acrv_aprxv is null select @acrv_aprxv = $0
/*---acrv_cvi---*/	if @acrv_apvcc is null select @acrv_apvcc = $0
/*---acrv_cvi---*/	if @acrv_amvcc is null select @acrv_amvcc = $0
/*---acrv_cvi---*/	if @acrv_apvcl is null select @acrv_apvcl = $0
/*---acrv_cvi---*/	if @acrv_amvcl is null select @acrv_amvcl = $0
/*---acrv_cvi---*/	if @acrv_asuc is null select @acrv_asuc = $0
/*---acrv_cvi---*/	if @acrv_adec is null select @acrv_adec = $0
/*---acrv_cvi---*/	if @acrv_arcprec is null select @acrv_arcprec = $0
/*---acrv_cvi---*/	if @acrv_arcdotc is null select @acrv_arcdotc = $0
/*---acrv_cvi---*/	if @acrv_aciven is null select @acrv_aciven = ''
/*---acrv_cvi---*/	if @acrv_aqtcven is null select @acrv_aqtcven = ''
/*---acrv_cvi---*/	if @acrv_abrres is null select @acrv_abrres = $0
/*---acrv_cvi---*/	if @acrv_apreca is null select @acrv_apreca = $0
/*---acrv_cvi---*/	if @acrv_aprecv is null select @acrv_aprecv = $0
/*---acrv_cvi---*/	if @acrv_aqtcaa is null select @acrv_aqtcaa = 0
/*---acrv_cvi---*/	if @acrv_aqtcaa_c is not null
/*---acrv_cvi---*/	select @acrv_aqtcaa = convert(numeric(26,09),@acrv_aqtcaa_c)
/*---acrv_cvi---*/	if @acrv_aqtcva is null select @acrv_aqtcva = 0
/*---acrv_cvi---*/	if @acrv_aqtcva_c is not null
/*---acrv_cvi---*/	select @acrv_aqtcva = convert(numeric(26,09),@acrv_aqtcva_c)
/*---acrv_cvi---*/	if @acrv_aprxaa is null select @acrv_aprxaa = $0
/*---acrv_cvi---*/	if @acrv_aprxva is null select @acrv_aprxva = $0
/*---acrv_cvi---*/	if @acrv_apvcca is null select @acrv_apvcca = $0
/*---acrv_cvi---*/	if @acrv_amvcca is null select @acrv_amvcca = $0
/*---acrv_cvi---*/	if @acrv_apvcla is null select @acrv_apvcla = $0
/*---acrv_cvi---*/	if @acrv_amvcla is null select @acrv_amvcla = $0
/*---acrv_cvi---*/	if @acrv_asuca is null select @acrv_asuca = $0
/*---acrv_cvi---*/	if @acrv_adeca is null select @acrv_adeca = $0
/*---acrv_cvi---*/	if @acrv_arcprea is null select @acrv_arcprea = $0
/*---acrv_cvi---*/	if @acrv_arcdota is null select @acrv_arcdota = $0
/*---acrv_cvi---*/	if @acrv_adtges is null select @acrv_adtges = ''
/*---acrv_cvi---*/	if @acrv_anoges is null select @acrv_anoges = 0
/*---acrv_cvi---*/	if @acrv_anoges_c is not null
/*---acrv_cvi---*/	select @acrv_anoges = convert(smallint,@acrv_anoges_c)
/*---acrv_cvi---*/	if @acrv_aprefc1 is null select @acrv_aprefc1 = $0
/*---acrv_cvi---*/	if @acrv_aprefc2 is null select @acrv_aprefc2 = $0
/*---acrv_cvi---*/	if @acrv_aprefc3 is null select @acrv_aprefc3 = $0
/*---acrv_cvi---*/	if @acrv_aprefc4 is null select @acrv_aprefc4 = $0
/*---acrv_cvi---*/	if @acrv_aprefc5 is null select @acrv_aprefc5 = $0
/*---acrv_cvi---*/	if @acrv_aprsfc1 is null select @acrv_aprsfc1 = $0
/*---acrv_cvi---*/	if @acrv_aprsfc2 is null select @acrv_aprsfc2 = $0
/*---acrv_cvi---*/	if @acrv_aprsfc3 is null select @acrv_aprsfc3 = $0
/*---acrv_cvi---*/	if @acrv_aprsfc4 is null select @acrv_aprsfc4 = $0
/*---acrv_cvi---*/	if @acrv_aprepc is null select @acrv_aprepc = $0
/*---acrv_cvi---*/	if @acrv_aprspc is null select @acrv_aprspc = $0
/*---acrv_cvi---*/	if @acrv_amnefc1 is null select @acrv_amnefc1 = $0
/*---acrv_cvi---*/	if @acrv_amnefc2 is null select @acrv_amnefc2 = $0
/*---acrv_cvi---*/	if @acrv_amnefc3 is null select @acrv_amnefc3 = $0
/*---acrv_cvi---*/	if @acrv_amnefc4 is null select @acrv_amnefc4 = $0
/*---acrv_cvi---*/	if @acrv_amnsfc1 is null select @acrv_amnsfc1 = $0
/*---acrv_cvi---*/	if @acrv_amnsfc2 is null select @acrv_amnsfc2 = $0
/*---acrv_cvi---*/	if @acrv_amnsfc3 is null select @acrv_amnsfc3 = $0
/*---acrv_cvi---*/	if @acrv_amnsfc4 is null select @acrv_amnsfc4 = $0
/*---acrv_cvi---*/	if @acrv_amnepc is null select @acrv_amnepc = $0
/*---acrv_cvi---*/	if @acrv_amnspc is null select @acrv_amnspc = $0
/*---acrv_cvi---*/	if @acrv_amtslc is null select @acrv_amtslc = $0
/*---acrv_cvi---*/	if @acrv_amtcec is null select @acrv_amtcec = $0
/*---acrv_cvi---*/	if @acrv_amtcsc is null select @acrv_amtcsc = $0
/*---acrv_cvi---*/	if @acrv_amtic is null select @acrv_amtic = $0
/*---acrv_cvi---*/	if @acrv_afroc is null select @acrv_afroc = $0
/*---acrv_cvi---*/	if @acrv_afrlc is null select @acrv_afrlc = $0
/*---acrv_cvi---*/	if @acrv_afric is null select @acrv_afric = $0
/*---acrv_cvi---*/	if @acrv_afrtc is null select @acrv_afrtc = $0
/*---acrv_cvi---*/	if @acrv_amtsc is null select @acrv_amtsc = $0
/*---acrv_cvi---*/	if @acrv_afrfc is null select @acrv_afrfc = $0
/*---acrv_cvi---*/	if @acrv_afreoc is null select @acrv_afreoc = $0
/*---acrv_cvi---*/	if @acrv_afrsoc is null select @acrv_afrsoc = $0
/*---acrv_cvi---*/	if @acrv_amtvba is null select @acrv_amtvba = $0
/*---acrv_cvi---*/	if @acrv_amtvbv is null select @acrv_amtvbv = $0
/*---acrv_cvi---*/	if @acrv_amtvbae is null select @acrv_amtvbae = $0
/*---acrv_cvi---*/	if @acrv_amtvbai is null select @acrv_amtvbai = $0
/*---acrv_cvi---*/	if @acrv_amtvbve is null select @acrv_amtvbve = $0
/*---acrv_cvi---*/	if @acrv_amtvbvi is null select @acrv_amtvbvi = $0
/*---acrv_cvi---*/	if @acrv_amtvbe is null select @acrv_amtvbe = $0
/*---acrv_cvi---*/	if @acrv_amtvbi is null select @acrv_amtvbi = $0
/*---acrv_cvi---*/	if @acrv_rmtcouv is null select @acrv_rmtcouv = 0
/*---acrv_cvi---*/	if @acrv_rdtorov is null select @acrv_rdtorov = ''
/*---acrv_cvi---*/	if @acrv_ridmexv is null select @acrv_ridmexv = 0
/*---acrv_cvi---*/	if @acrv_ridmexv_c is not null
/*---acrv_cvi---*/	select @acrv_ridmexv = convert(tinyint,@acrv_ridmexv_c)
/*---acrv_cvi---*/	if @acrv_aidocrv is null select @acrv_aidocrv = ''
/*---acrv_cvi---*/	if @acrv_acpvb is null select @acrv_acpvb = $0
/*---acrv_cvi---*/	if @acrv_rtxccnv is null select @acrv_rtxccnv = 0
/*---acrv_cvi---*/	if @acrv_aidocp is null select @acrv_aidocp = ''
/*---acrv_cvi---*/	if @acrv_aceocp is not null
/*---acrv_cvi---*/	select @acrv_aidocp = null
/*---acrv_cvi---*/	if @acrv_rmtcodc is null select @acrv_rmtcodc = 0
/*---acrv_cvi---*/	if @acrv_rdtcodc is null select @acrv_rdtcodc = ''
/*---acrv_cvi---*/	if @acrv_rmtcodn is null select @acrv_rmtcodn = 0
/*---acrv_cvi---*/	if @acrv_rdtcodn is null select @acrv_rdtcodn = ''
/*---acrv_cvi---*/	if @acrv_amtinc is null select @acrv_amtinc = $0
/*---acrv_cvi---*/	if @acrv_rtxicnv is null select @acrv_rtxicnv = 0
/*---acrv_cvi---*/	if @acrv_aidosd is null select @acrv_aidosd = ''
/*---acrv_cvi---*/	if @acrv_asures is null select @acrv_asures = $0
/*---acrv_cvi---*/	if @acrv_aderes is null select @acrv_aderes = $0
/*---acrv_cvi---*/	if @acrv_aprxact is null select @acrv_aprxact = $0
/*---acrv_cvi---*/	if @acrv_apvpa is null select @acrv_apvpa = $0
/*---acrv_cvi---*/	if @acrv_apvpv is null select @acrv_apvpv = $0
/*---acrv_cvi---*/	if @acrv_amvpa is null select @acrv_amvpa = $0
/*---acrv_cvi---*/	if @acrv_amvpv is null select @acrv_amvpv = $0
/*---acrv_cvi---*/	if @acrv_apvpact is null select @acrv_apvpact = $0
/*---acrv_cvi---*/	if @acrv_amvpact is null select @acrv_amvpact = $0
/*---acrv_cvi---*/	if @acrv_amtvb is null select @acrv_amtvb = $0
/*---acrv_cvi---*/	if @acrv_amtde is null select @acrv_amtde = $0
/*---acrv_cvi---*/	if @acrv_aprx is null select @acrv_aprx = $0
/*---acrv_cvi---*/	if @acrv_aqtc is null select @acrv_aqtc = 0
/*---acrv_cvi---*/	if @acrv_aqtc_c is not null
/*---acrv_cvi---*/	select @acrv_aqtc = convert(numeric(26,09),@acrv_aqtc_c)
/*---acrv_cvi---*/	if @acrv_amtdint is null select @acrv_amtdint = $0
/*---acrv_cvi---*/	if @acrv_amteint is null select @acrv_amteint = $0
/*---acrv_cvi---*/	if @acrv_amtciaf is null select @acrv_amtciaf = $0
/*---acrv_cvi---*/	if @acrv_amtiend is null select @acrv_amtiend = $0
/*---acrv_cvi---*/	if @acrv_acpvbp is null select @acrv_acpvbp = $0
/*---acrv_cvi---*/	if @acrv_asuresp is null select @acrv_asuresp = $0
/*---acrv_cvi---*/	if @acrv_aderesp is null select @acrv_aderesp = $0
/*---acrv_cvi---*/	if @acrv_amtincp is null select @acrv_amtincp = $0
/*---acrv_cvi---*/	if @acrv_amtrevp is null select @acrv_amtrevp = $0
/*---acrv_cvi---*/	if @acrv_amtindp is null select @acrv_amtindp = $0
/*---acrw_cvi---*/	if @acrw_azdurct is null select @acrw_azdurct = 0
/*---acrw_cvi---*/	if @acrw_azdurct_c is not null
/*---acrw_cvi---*/	select @acrw_azdurct = convert(smallint,@acrw_azdurct_c)
/*---acrw_cvi---*/	if @acrw_aprajc1 is null select @acrw_aprajc1 = $0
/*---acrw_cvi---*/	if @acrw_aprajc2 is null select @acrw_aprajc2 = $0
/*---acrw_cvi---*/	if @acrw_aprajc3 is null select @acrw_aprajc3 = $0
/*---acrw_cvi---*/	if @acrw_aprajc4 is null select @acrw_aprajc4 = $0
/*---acrw_cvi---*/	if @acrw_aprapc1 is null select @acrw_aprapc1 = $0
/*---acrw_cvi---*/	if @acrw_aprapc2 is null select @acrw_aprapc2 = $0
/*---acrw_cvi---*/	if @acrw_aprapc3 is null select @acrw_aprapc3 = $0
/*---acrw_cvi---*/	if @acrw_amtcaec is null select @acrw_amtcaec = $0
/*---acrw_cvi---*/	if @acrw_amtcasc is null select @acrw_amtcasc = $0
/*---acrw_cvi---*/	if @acrw_apvlc1 is null select @acrw_apvlc1 = $0
/*---acrw_cvi---*/	if @acrw_apvlc2 is null select @acrw_apvlc2 = $0
/*---acrw_cvi---*/	if @acrw_amvlc1 is null select @acrw_amvlc1 = $0
/*---acrw_cvi---*/	if @acrw_amvlc2 is null select @acrw_amvlc2 = $0
/*---acrw_cvi---*/	if @acrw_apvcc1 is null select @acrw_apvcc1 = $0
/*---acrw_cvi---*/	if @acrw_apvcc2 is null select @acrw_apvcc2 = $0
/*---acrw_cvi---*/	if @acrw_amvcc1 is null select @acrw_amvcc1 = $0
/*---acrw_cvi---*/	if @acrw_amvcc2 is null select @acrw_amvcc2 = $0
/*---acrw_cvi---*/	if @acrw_asuc1 is null select @acrw_asuc1 = $0
/*---acrw_cvi---*/	if @acrw_asuc2 is null select @acrw_asuc2 = $0
/*---acrw_cvi---*/	if @acrw_asuc3 is null select @acrw_asuc3 = $0
/*---acrw_cvi---*/	if @acrw_adec1 is null select @acrw_adec1 = $0
/*---acrw_cvi---*/	if @acrw_adec2 is null select @acrw_adec2 = $0
/*---acrw_cvi---*/	if @acrw_adec3 is null select @acrw_adec3 = $0
/*---acrw_cvi---*/	if @acrw_arcpc is null select @acrw_arcpc = $0
/*---acrw_cvi---*/	if @acrw_arcdc is null select @acrw_arcdc = $0
/*---acrw_cvi---*/	if @acrw_amnefc6 is null select @acrw_amnefc6 = $0
/*---acrw_cvi---*/	if @acrw_amnefc7 is null select @acrw_amnefc7 = $0
/*---acrw_cvi---*/	if @acrw_amnsfc7 is null select @acrw_amnsfc7 = $0
/*---acrw_cvi---*/	if @acrw_aprefc7 is null select @acrw_aprefc7 = $0
/*---acrw_cvi---*/	if @acrw_aprsfc7 is null select @acrw_aprsfc7 = $0
/*---acrw_cvi---*/	if @acrw_aprefcd is null select @acrw_aprefcd = $0
/*---acrw_cvi---*/	if @acrw_aprsfcd is null select @acrw_aprsfcd = $0
/*---acrw_cvi---*/	if @acrw_aprefct is null select @acrw_aprefct = $0
/*---acrw_cvi---*/	if @acrw_aprsfct is null select @acrw_aprsfct = $0
/*---acrw_cvi---*/	if @acrw_amtjint is null select @acrw_amtjint = $0
/*---acrw_cvi---*/	if @acrw_asuresf is null select @acrw_asuresf = $0
/*---acrw_cvi---*/	if @acrw_aderesf is null select @acrw_aderesf = $0
/*---acrw_cvi---*/	if @acrw_acpvbf is null select @acrw_acpvbf = $0
/*---acrw_cvi---*/	if @acrw_amtincf is null select @acrw_amtincf = $0
/*---acrw_cvi---*/	if @acrw_acdmopt is null select @acrw_acdmopt = ''
/*---acrw_cvi---*/	if @acrw_bid01rc is null select @acrw_bid01rc = '1'
/*---acrw_cvi---*/	if @acrw_bce01rc is not null
/*---acrw_cvi---*/	select @acrw_bid01rc = null
/*---acrw_cvi---*/	if @acrw_amtinec is null select @acrw_amtinec = $0
/*---acrw_cvi---*/	if @acrw_aprxs is null select @acrw_aprxs = $0
/*---acrw_cvi---*/	if @acrw_adfic is null select @acrw_adfic = $0
/*---acrw_cvi---*/	if @acrw_adfinc is null select @acrw_adfinc = $0
/*---acrw_cvi---*/	if @acrw_aidaci is null select @acrw_aidaci = ''
/*---acrw_cvi---*/	if @acrw_acdmopm is null select @acrw_acdmopm = ''
/*---acrw_cvi---*/	if @acrw_apexvcc is null select @acrw_apexvcc = $0
/*---acrw_cvi---*/	if @acrw_apexvcl is null select @acrw_apexvcl = $0
/*---acrw_cvi---*/	if @acrw_anexvcc is null select @acrw_anexvcc = $0
/*---acrw_cvi---*/	if @acrw_anexvcl is null select @acrw_anexvcl = $0
/*---acrw_cvi---*/	if @acrw_apexacc is null select @acrw_apexacc = $0
/*---acrw_cvi---*/	if @acrw_apexacl is null select @acrw_apexacl = $0
/*---acrw_cvi---*/	if @acrw_anexacc is null select @acrw_anexacc = $0
/*---acrw_cvi---*/	if @acrw_anexacl is null select @acrw_anexacl = $0
/*---acrw_cvi---*/	if @acrw_apeoc is null select @acrw_apeoc = $0
/*---acrw_cvi---*/	if @acrw_aneoc is null select @acrw_aneoc = $0
/*---acrw_cvi---*/	if @acrw_apexvca is null select @acrw_apexvca = $0
/*---acrw_cvi---*/	if @acrw_apexvla is null select @acrw_apexvla = $0
/*---acrw_cvi---*/	if @acrw_anexvca is null select @acrw_anexvca = $0
/*---acrw_cvi---*/	if @acrw_anexvla is null select @acrw_anexvla = $0
/*---acrw_cvi---*/	if @acrw_apexaca is null select @acrw_apexaca = $0
/*---acrw_cvi---*/	if @acrw_apexala is null select @acrw_apexala = $0
/*---acrw_cvi---*/	if @acrw_anexaca is null select @acrw_anexaca = $0
/*---acrw_cvi---*/	if @acrw_anexala is null select @acrw_anexala = $0
/*---acrw_cvi---*/	if @acrw_apeoa is null select @acrw_apeoa = $0
/*---acrw_cvi---*/	if @acrw_aneoa is null select @acrw_aneoa = $0
/*---acrw_cvi---*/	if @acrw_apvpatv is null select @acrw_apvpatv = $0
/*---acrw_cvi---*/	if @acrw_apvpvtv is null select @acrw_apvpvtv = $0
/*---acrw_cvi---*/	if @acrw_amvpatv is null select @acrw_amvpatv = $0
/*---acrw_cvi---*/	if @acrw_amvpvtv is null select @acrw_amvpvtv = $0
/*---acrw_cvi---*/	if @acrw_amtvbtv is null select @acrw_amtvbtv = $0
/*---acrw_cvi---*/	if @acrw_amtdetv is null select @acrw_amtdetv = $0
/*---acrw_cvi---*/	if @acrw_aprxtv is null select @acrw_aprxtv = $0
/*---acrw_cvi---*/	if @acrw_apvpata is null select @acrw_apvpata = $0
/*---acrw_cvi---*/	if @acrw_apvpvta is null select @acrw_apvpvta = $0
/*---acrw_cvi---*/	if @acrw_amvpata is null select @acrw_amvpata = $0
/*---acrw_cvi---*/	if @acrw_amvpvta is null select @acrw_amvpvta = $0
/*---acrw_cvi---*/	if @acrw_amtvbta is null select @acrw_amtvbta = $0
/*---acrw_cvi---*/	if @acrw_amtdeta is null select @acrw_amtdeta = $0
/*---acrw_cvi---*/	if @acrw_aprxta is null select @acrw_aprxta = $0
/*---acrw_cvi---*/	if @acrw_apvcco is null select @acrw_apvcco = $0
/*---acrw_cvi---*/	if @acrw_apvclo is null select @acrw_apvclo = $0
/*---acrw_cvi---*/	if @acrw_amvcco is null select @acrw_amvcco = $0
/*---acrw_cvi---*/	if @acrw_amvclo is null select @acrw_amvclo = $0
/*---acrw_cvi---*/	if @acrw_apvccoa is null select @acrw_apvccoa = $0
/*---acrw_cvi---*/	if @acrw_apvcloa is null select @acrw_apvcloa = $0
/*---acrw_cvi---*/	if @acrw_amvccoa is null select @acrw_amvccoa = $0
/*---acrw_cvi---*/	if @acrw_amvcloa is null select @acrw_amvcloa = $0
/*---acrw_cvi---*/	if @acrw_apvccs is null select @acrw_apvccs = $0
/*---acrw_cvi---*/	if @acrw_apvcls is null select @acrw_apvcls = $0
/*---acrw_cvi---*/	if @acrw_amvccs is null select @acrw_amvccs = $0
/*---acrw_cvi---*/	if @acrw_amvcls is null select @acrw_amvcls = $0
/*---acrw_cvi---*/	if @acrw_apvccsa is null select @acrw_apvccsa = $0
/*---acrw_cvi---*/	if @acrw_apvclsa is null select @acrw_apvclsa = $0
/*---acrw_cvi---*/	if @acrw_amvccsa is null select @acrw_amvccsa = $0
/*---acrw_cvi---*/	if @acrw_amvclsa is null select @acrw_amvclsa = $0
/*---acrw_cvi---*/	if @acrw_amtviao is null select @acrw_amtviao = $0
/*---acrw_cvi---*/	if @acrw_apvpato is null select @acrw_apvpato = $0
/*---acrw_cvi---*/	if @acrw_aprxiao is null select @acrw_aprxiao = $0
/*---acrw_cvi---*/	if @acrw_amtchao is null select @acrw_amtchao = $0
/*---acrw_cvi---*/	if @acrw_amvpato is null select @acrw_amvpato = $0
/*---acrw_cvi---*/	if @acrw_amtvivo is null select @acrw_amtvivo = $0
/*---acrw_cvi---*/	if @acrw_apvpvto is null select @acrw_apvpvto = $0
/*---acrw_cvi---*/	if @acrw_aprxivo is null select @acrw_aprxivo = $0
/*---acrw_cvi---*/	if @acrw_amtchvo is null select @acrw_amtchvo = $0
/*---acrw_cvi---*/	if @acrw_amvpvto is null select @acrw_amvpvto = $0
/*---acrw_cvi---*/	if @acrw_amtvbto is null select @acrw_amtvbto = $0
/*---acrw_cvi---*/	if @acrw_amtdeto is null select @acrw_amtdeto = $0
/*---acrw_cvi---*/	if @acrw_aprxto is null select @acrw_aprxto = $0
/*---acrw_cvi---*/	if @acrw_amtchgo is null select @acrw_amtchgo = $0
/*---acrw_cvi---*/	if @acrw_amtvias is null select @acrw_amtvias = $0
/*---acrw_cvi---*/	if @acrw_apvpats is null select @acrw_apvpats = $0
/*---acrw_cvi---*/	if @acrw_aprxias is null select @acrw_aprxias = $0
/*---acrw_cvi---*/	if @acrw_amtchas is null select @acrw_amtchas = $0
/*---acrw_cvi---*/	if @acrw_amvpats is null select @acrw_amvpats = $0
/*---acrw_cvi---*/	if @acrw_amtvivs is null select @acrw_amtvivs = $0
/*---acrw_cvi---*/	if @acrw_apvpvts is null select @acrw_apvpvts = $0
/*---acrw_cvi---*/	if @acrw_aprxivs is null select @acrw_aprxivs = $0
/*---acrw_cvi---*/	if @acrw_amtchvs is null select @acrw_amtchvs = $0
/*---acrw_cvi---*/	if @acrw_amvpvts is null select @acrw_amvpvts = $0
/*---acrw_cvi---*/	if @acrw_amtvbts is null select @acrw_amtvbts = $0
/*---acrw_cvi---*/	if @acrw_amtdets is null select @acrw_amtdets = $0
/*---acrw_cvi---*/	if @acrw_aprxts is null select @acrw_aprxts = $0
/*---acrw_cvi---*/	if @acrw_amtchgs is null select @acrw_amtchgs = $0
/*---acrw_cvi---*/	if @acrw_rmtcodp is null select @acrw_rmtcodp = 0
/*---acrw_cvi---*/	if @acrw_rdtcodp is null select @acrw_rdtcodp = ''
/*---acrw_cvi---*/	if @acrw_amtviae is null select @acrw_amtviae = $0
/*---acrw_cvi---*/	if @acrw_apvpate is null select @acrw_apvpate = $0
/*---acrw_cvi---*/	if @acrw_aprxiae is null select @acrw_aprxiae = $0
/*---acrw_cvi---*/	if @acrw_amtchae is null select @acrw_amtchae = $0
/*---acrw_cvi---*/	if @acrw_amvpate is null select @acrw_amvpate = $0
/*---acrw_cvi---*/	if @acrw_amtvive is null select @acrw_amtvive = $0
/*---acrw_cvi---*/	if @acrw_apvpvte is null select @acrw_apvpvte = $0
/*---acrw_cvi---*/	if @acrw_aprxive is null select @acrw_aprxive = $0
/*---acrw_cvi---*/	if @acrw_amtchve is null select @acrw_amtchve = $0
/*---acrw_cvi---*/	if @acrw_amvpvte is null select @acrw_amvpvte = $0
/*---acrw_cvi---*/	if @acrw_amtvbte is null select @acrw_amtvbte = $0
/*---acrw_cvi---*/	if @acrw_amtdete is null select @acrw_amtdete = $0
/*---acrw_cvi---*/	if @acrw_aprxte is null select @acrw_aprxte = $0
/*---acrw_cvi---*/	if @acrw_amtchge is null select @acrw_amtchge = $0
/*---acrw_cvi---*/	if @acrw_amtviau is null select @acrw_amtviau = $0
/*---acrw_cvi---*/	if @acrw_apvpatu is null select @acrw_apvpatu = $0
/*---acrw_cvi---*/	if @acrw_aprxiau is null select @acrw_aprxiau = $0
/*---acrw_cvi---*/	if @acrw_amtchau is null select @acrw_amtchau = $0
/*---acrw_cvi---*/	if @acrw_amvpatu is null select @acrw_amvpatu = $0
/*---acrw_cvi---*/	if @acrw_amtvivu is null select @acrw_amtvivu = $0
/*---acrw_cvi---*/	if @acrw_apvpvtu is null select @acrw_apvpvtu = $0
/*---acrw_cvi---*/	if @acrw_aprxivu is null select @acrw_aprxivu = $0
/*---acrw_cvi---*/	if @acrw_amtchvu is null select @acrw_amtchvu = $0
/*---acrw_cvi---*/	if @acrw_amvpvtu is null select @acrw_amvpvtu = $0
/*---acrw_cvi---*/	if @acrw_amtvbtu is null select @acrw_amtvbtu = $0
/*---acrw_cvi---*/	if @acrw_amtdetu is null select @acrw_amtdetu = $0
/*---acrw_cvi---*/	if @acrw_aprxtu is null select @acrw_aprxtu = $0
/*---acrw_cvi---*/	if @acrw_amtchgu is null select @acrw_amtchgu = $0
/*---acrw_cvi---*/	if @acrw_atxirc is null select @acrw_atxirc = 0
/*---acrw_cvi---*/	if @acrw_adteff is null select @acrw_adteff = ''
/*---acrw_cvi---*/	if @acrw_arcpria is null select @acrw_arcpria = $0
/*---acrw_cvi---*/	if @acrw_arcdoia is null select @acrw_arcdoia = $0
/*---acrw_cvi---*/	if @acrw_azpos is null select @acrw_azpos = ''
/*---acrw_cvi---*/	if @acrw_riddevz is null select @acrw_riddevz = 0
/*---acrw_cvi---*/	if @acrw_riddevz_c is not null
/*---acrw_cvi---*/	select @acrw_riddevz = convert(smallint,@acrw_riddevz_c)
/*---acrw_cvi---*/	if @acrw_amtdrcr is null select @acrw_amtdrcr = $0
/*---acrw_cvi---*/	if @acrw_amtdrrr is null select @acrw_amtdrrr = $0
/*---acrw_cvi---*/	if @acrw_bidtie is null select @acrw_bidtie = ''
/*---acrw_cvi---*/	if @acrw_aprefca is null select @acrw_aprefca = $0
/*---acrw_cvi---*/	if @acrw_aprsfca is null select @acrw_aprsfca = $0
/*---acsm_cvi---*/	if @acsm_aidcma is null select @acsm_aidcma = ''
/*---acsm_cvi---*/	if @acsm_acecma is not null
/*---acsm_cvi---*/	select @acsm_aidcma = null
/*---acsm_cvi---*/	if @acsm_aidmop is null select @acsm_aidmop = ''
/*---acsm_cvi---*/	if @acsm_aidsta1 is null select @acsm_aidsta1 = ''
/*---acsm_cvi---*/	if @acsm_aidsta2 is null select @acsm_aidsta2 = ''
/*---act1_cvi---*/	if @act1_aidprt is null select @act1_aidprt = ''
/*---act1_cvi---*/	if @act1_adtcri is null select @act1_adtcri = ''
/*---act1_cvi---*/	if @act1_riddevb is null select @act1_riddevb = 0
/*---act1_cvi---*/	if @act1_riddevb_c is not null
/*---act1_cvi---*/	select @act1_riddevb = convert(smallint,@act1_riddevb_c)
/*---act1_cvi---*/	if @act1_ridintb is null select @act1_ridintb = ''
/*---act1_cvi---*/	if @act1_acinsit is null select @act1_acinsit = ''
/*---act1_cvi---*/	if @act1_amtcftd is null select @act1_amtcftd = $0
/*---act1_cvi---*/	if @act1_amtcftr is null select @act1_amtcftr = $0
/*---act1_cvi---*/	if @act1_amtdnra is null select @act1_amtdnra = $0
/*---act1_cvi---*/	if @act1_amtdnrv is null select @act1_amtdnrv = $0
/*---act1_cvi---*/	if @act1_amtdfra is null select @act1_amtdfra = $0
/*---act1_cvi---*/	if @act1_amtdenf is null select @act1_amtdenf = $0
/*---act1_cvi---*/	if @act1_amtdsnf is null select @act1_amtdsnf = $0
/*---act1_cvi---*/	if @act1_amtdfie is null select @act1_amtdfie = $0
/*---act1_cvi---*/	if @act1_amtdcae is null select @act1_amtdcae = $0
/*---act1_cvi---*/	if @act1_amtdcas is null select @act1_amtdcas = $0
/*---act1_cvi---*/	if @act1_amtrnra is null select @act1_amtrnra = $0
/*---act1_cvi---*/	if @act1_amtrnrv is null select @act1_amtrnrv = $0
/*---act1_cvi---*/	if @act1_amtrfra is null select @act1_amtrfra = $0
/*---act1_cvi---*/	if @act1_amtrenf is null select @act1_amtrenf = $0
/*---act1_cvi---*/	if @act1_amtrsnf is null select @act1_amtrsnf = $0
/*---act1_cvi---*/	if @act1_amtrfie is null select @act1_amtrfie = $0
/*---act1_cvi---*/	if @act1_amtrcae is null select @act1_amtrcae = $0
/*---act1_cvi---*/	if @act1_amtrcas is null select @act1_amtrcas = $0
/*---act2_cvi---*/	if @act2_aidprt is null select @act2_aidprt = ''
/*---act2_cvi---*/	if @act2_adtcri is null select @act2_adtcri = ''
/*---act2_cvi---*/	if @act2_riddevb is null select @act2_riddevb = 0
/*---act2_cvi---*/	if @act2_riddevb_c is not null
/*---act2_cvi---*/	select @act2_riddevb = convert(smallint,@act2_riddevb_c)
/*---act2_cvi---*/	if @act2_acinsit is null select @act2_acinsit = ''
/*---act2_cvi---*/	if @act2_amtcftd is null select @act2_amtcftd = $0
/*---act2_cvi---*/	if @act2_amtcftr is null select @act2_amtcftr = $0
/*---act2_cvi---*/	if @act2_amtpvcr is null select @act2_amtpvcr = $0
/*---act2_cvi---*/	if @act2_amtmvcr is null select @act2_amtmvcr = $0
/*---act2_cvi---*/	if @act2_amtsr is null select @act2_amtsr = $0
/*---act2_cvi---*/	if @act2_atxcotr is null select @act2_atxcotr = 0
/*---act2_cvi---*/	if @act2_adttxc is null select @act2_adttxc = ''
/*---act2_cvi---*/	if @act2_amtpvcp is null select @act2_amtpvcp = $0
/*---act2_cvi---*/	if @act2_amtmvcp is null select @act2_amtmvcp = $0
/*---act3_cvi---*/	if @act3_aidprt is null select @act3_aidprt = ''
/*---act3_cvi---*/	if @act3_adtcri is null select @act3_adtcri = ''
/*---act3_cvi---*/	if @act3_riddevb is null select @act3_riddevb = 0
/*---act3_cvi---*/	if @act3_riddevb_c is not null
/*---act3_cvi---*/	select @act3_riddevb = convert(smallint,@act3_riddevb_c)
/*---act3_cvi---*/	if @act3_ridintb is null select @act3_ridintb = ''
/*---act3_cvi---*/	if @act3_amtcftd is null select @act3_amtcftd = $0
/*---act3_cvi---*/	if @act3_amtcftr is null select @act3_amtcftr = $0
/*---acta_cvi---*/	if @acta_alccta is null select @acta_alccta = ''
/*---acta_cvi---*/	if @acta_allcta is null select @acta_allcta = ''
/*---acte_cvi---*/	if @acte_aidprt is null select @acte_aidprt = ''
/*---acte_cvi---*/	if @acte_adtcte is null select @acte_adtcte = ''
/*---acte_cvi---*/	if @acte_acirej is null select @acte_acirej = ''
/*---acte_cvi---*/	if @acte_amtsfin is null select @acte_amtsfin = $0
/*---acte_cvi---*/	if @acte_amtsdt is null select @acte_amtsdt = $0
/*---acte_cvi---*/	if @acte_amtvarr is null select @acte_amtvarr = $0
/*---acte_cvi---*/	if @acte_amtactr is null select @acte_amtactr = $0
/*---acte_cvi---*/	if @acte_atxpcta is null select @acte_atxpcta = 0
/*---acte_cvi---*/	if @acte_atxpctc is null select @acte_atxpctc = 0
/*---actmm_cvi---*/	if @actmm_xidclg is null select @actmm_xidclg = ''
/*---actmm_cvi---*/	if @actmm_aidctm is null select @actmm_aidctm = ''
/*---actmm_cvi---*/	if @actmm_alcctm is null select @actmm_alcctm = ''
/*---actmm_cvi---*/	if @actmm_allctm is null select @actmm_allctm = ''
/*---actm_cvi---*/	if @actm_aidtpo is null select @actm_aidtpo = ''
/*---actm_cvi---*/	if @actm_bidctr is null select @actm_bidctr = ''
/*---actm_cvi---*/	if @actm_adtdva is null select @actm_adtdva = ''
/*---actm_cvi---*/	if @actm_adtfva is null select @actm_adtfva = ''
/*---actn_cvi---*/	if @actn_aidprt is null select @actn_aidprt = ''
/*---actn_cvi---*/	if @actn_adtcri is null select @actn_adtcri = ''
/*---actn_cvi---*/	if @actn_riddevz is null select @actn_riddevz = 0
/*---actn_cvi---*/	if @actn_riddevz_c is not null
/*---actn_cvi---*/	select @actn_riddevz = convert(smallint,@actn_riddevz_c)
/*---actn_cvi---*/	if @actn_ridintz is null select @actn_ridintz = ''
/*---actn_cvi---*/	if @actn_acinsit is null select @actn_acinsit = ''
/*---actn_cvi---*/	if @actn_amtcrer is null select @actn_amtcrer = $0
/*---actn_cvi---*/	if @actn_amtdebr is null select @actn_amtdebr = $0
/*---actn_cvi---*/	if @actn_amtdisr is null select @actn_amtdisr = $0
/*---actn_cvi---*/	if @actn_amtcrez is null select @actn_amtcrez = $0
/*---actn_cvi---*/	if @actn_amtdebz is null select @actn_amtdebz = $0
/*---actn_cvi---*/	if @actn_amtdisz is null select @actn_amtdisz = $0
/*---actn_cvi---*/	if @actn_ridplat is null select @actn_ridplat = 0
/*---actn_cvi---*/	if @actn_ridplat_c is not null
/*---actn_cvi---*/	select @actn_ridplat = convert(smallint,@actn_ridplat_c)
/*---actn_cvi---*/	if @actn_ridtcu is null select @actn_ridtcu = 0
/*---actn_cvi---*/	if @actn_ridtcu_c is not null
/*---actn_cvi---*/	select @actn_ridtcu = convert(tinyint,@actn_ridtcu_c)
/*---actn_cvi---*/	if @actn_ridorit is null select @actn_ridorit = ''
/*---actn_cvi---*/	if @actn_adtcha is null select @actn_adtcha = ''
/*---actn_cvi---*/	if @actn_rmtcou is null select @actn_rmtcou = 0
/*---actp_cvi---*/	if @actp_adtcri is null select @actp_adtcri = ''
/*---actp_cvi---*/	if @actp_acinsit is null select @actp_acinsit = ''
/*---actp_cvi---*/	if @actp_aidlig is null select @actp_aidlig = ''
/*---actp_cvi---*/	if @actp_acdac0 is null select @actp_acdac0 = ''
/*---actp_cvi---*/	if @actp_acdac1 is null select @actp_acdac1 = ''
/*---actp_cvi---*/	if @actp_acdac2 is null select @actp_acdac2 = ''
/*---actp_cvi---*/	if @actp_acdac3 is null select @actp_acdac3 = ''
/*---actp_cvi---*/	if @actp_acdac4 is null select @actp_acdac4 = ''
/*---actp_cvi---*/	if @actp_acdac5 is null select @actp_acdac5 = ''
/*---actp_cvi---*/	if @actp_aidtep is null select @actp_aidtep = ''
/*---actp_cvi---*/	if @actp_aidmcp is null select @actp_aidmcp = ''
/*---actp_cvi---*/	if @actp_aidcar is null select @actp_aidcar = ''
/*---actp_cvi---*/	if @actp_aidpig is null select @actp_aidpig = ''
/*---actp_cvi---*/	if @actp_aidmvu is null select @actp_aidmvu = ''
/*---actp_cvi---*/	if @actp_aidtst is null select @actp_aidtst = ''
/*---actp_cvi---*/	if @actp_bidat5 is null select @actp_bidat5 = ''
/*---actrm_cvi---*/	if @actrm_xidclg is null select @actrm_xidclg = ''
/*---actrm_cvi---*/	if @actrm_aidctr is null select @actrm_aidctr = ''
/*---actrm_cvi---*/	if @actrm_allctr is null select @actrm_allctr = ''
/*---actr_cvi---*/	if @actr_aidind is null select @actr_aidind = ''
/*---actv_cvi---*/	if @actv_acdtrai is null select @actv_acdtrai = ''
/*---acumm_cvi---*/	if @acumm_xidclg is null select @acumm_xidclg = ''
/*---acumm_cvi---*/	if @acumm_aidcum is null select @acumm_aidcum = ''
/*---acumm_cvi---*/	if @acumm_alscum is null select @acumm_alscum = ''
/*---acumm_cvi---*/	if @acumm_alccum is null select @acumm_alccum = ''
/*---acumm_cvi---*/	if @acumm_allcum is null select @acumm_allcum = ''
/*---acvb_cvi---*/	if @acvb_aidpcv is null select @acvb_aidpcv = ''
/*---acvb_cvi---*/	if @acvb_aidprt is null select @acvb_aidprt = ''
/*---acvb_cvi---*/	if @acvb_atxcvb is null select @acvb_atxcvb = 0
/*---acvb_cvi---*/	if @acvb_atxcvb_c is not null
/*---acvb_cvi---*/	select @acvb_atxcvb = convert(numeric(34,16),@acvb_atxcvb_c)
/*---acvb_cvi---*/	if @acvb_azlibcv is null select @acvb_azlibcv = ''
/*---acvi_cvi---*/	if @acvi_aidprt is null select @acvi_aidprt = ''
/*---acvi_cvi---*/	if @acvi_adtcri is null select @acvi_adtcri = ''
/*---acvi_cvi---*/	if @acvi_aidcls is null select @acvi_aidcls = ''
/*---acvi_cvi---*/	if @acvi_aidcla is null select @acvi_aidcla = ''
/*---acvi_cvi---*/	if @acvi_acecla is not null
/*---acvi_cvi---*/	select @acvi_aidcla = null
/*---acvi_cvi---*/	if @acvi_acinsit is null select @acvi_acinsit = ''
/*---acvi_cvi---*/	if @acvi_aidvvlp is null select @acvi_aidvvlp = ''
/*---acvi_cvi---*/	if @acvi_adtvls is null select @acvi_adtvls = ''
/*---acvi_cvi---*/	if @acvi_adtvalx is null select @acvi_adtvalx = ''
/*---acvi_cvi---*/	if @acvi_xidutiv is null select @acvi_xidutiv = ''
/*---acvi_cvi---*/	if @acvi_anbpart is null select @acvi_anbpart = $0
/*---acvi_cvi---*/	if @acvi_anbdecp is null select @acvi_anbdecp = 0
/*---acvi_cvi---*/	if @acvi_anbdecp_c is not null
/*---acvi_cvi---*/	select @acvi_anbdecp = convert(tinyint,@acvi_anbdecp_c)
/*---acvi_cvi---*/	if @acvi_amtvln is null select @acvi_amtvln = 0
/*---acvi_cvi---*/	if @acvi_amtvln_c is not null
/*---acvi_cvi---*/	select @acvi_amtvln = convert(numeric(34,16),@acvi_amtvln_c)
/*---acvi_cvi---*/	if @acvi_amtvlr is null select @acvi_amtvlr = 0
/*---acvi_cvi---*/	if @acvi_amtvlr_c is not null
/*---acvi_cvi---*/	select @acvi_amtvlr = convert(numeric(34,16),@acvi_amtvlr_c)
/*---acvi_cvi---*/	if @acvi_amtvls is null select @acvi_amtvls = 0
/*---acvi_cvi---*/	if @acvi_amtvls_c is not null
/*---acvi_cvi---*/	select @acvi_amtvls = convert(numeric(34,16),@acvi_amtvls_c)
/*---acvi_cvi---*/	if @acvi_amtvlra is null select @acvi_amtvlra = 0
/*---acvi_cvi---*/	if @acvi_amtvlra_c is not null
/*---acvi_cvi---*/	select @acvi_amtvlra = convert(numeric(34,16),@acvi_amtvlra_c)
/*---acvi_cvi---*/	if @acvi_amtvlsa is null select @acvi_amtvlsa = 0
/*---acvi_cvi---*/	if @acvi_amtvlsa_c is not null
/*---acvi_cvi---*/	select @acvi_amtvlsa = convert(numeric(34,16),@acvi_amtvlsa_c)
/*---acvi_cvi---*/	if @acvi_amtvlbc is null select @acvi_amtvlbc = 0
/*---acvi_cvi---*/	if @acvi_amtvlbc_c is not null
/*---acvi_cvi---*/	select @acvi_amtvlbc = convert(numeric(34,16),@acvi_amtvlbc_c)
/*---acvi_cvi---*/	if @acvi_amtvldn is null select @acvi_amtvldn = 0
/*---acvi_cvi---*/	if @acvi_amtvldn_c is not null
/*---acvi_cvi---*/	select @acvi_amtvldn = convert(numeric(34,16),@acvi_amtvldn_c)
/*---acvi_cvi---*/	if @acvi_amtvari is null select @acvi_amtvari = $0
/*---acvi_cvi---*/	if @acvi_amtfixe is null select @acvi_amtfixe = $0
/*---acvi_cvi---*/	if @acvi_amtimmo is null select @acvi_amtimmo = $0
/*---acvi_cvi---*/	if @acvi_amtactn is null select @acvi_amtactn = $0
/*---acvi_cvi---*/	if @acvi_amtactq is null select @acvi_amtactq = $0
/*---acvi_cvi---*/	if @acvi_amtfdgc is null select @acvi_amtfdgc = $0
/*---acvi_cvi---*/	if @acvi_amtvlnr is null select @acvi_amtvlnr = 0
/*---acvi_cvi---*/	if @acvi_amtvlnr_c is not null
/*---acvi_cvi---*/	select @acvi_amtvlnr = convert(numeric(34,16),@acvi_amtvlnr_c)
/*---acvi_cvi---*/	if @acvi_amtvlrr is null select @acvi_amtvlrr = 0
/*---acvi_cvi---*/	if @acvi_amtvlrr_c is not null
/*---acvi_cvi---*/	select @acvi_amtvlrr = convert(numeric(34,16),@acvi_amtvlrr_c)
/*---acvi_cvi---*/	if @acvi_amtvlsr is null select @acvi_amtvlsr = 0
/*---acvi_cvi---*/	if @acvi_amtvlsr_c is not null
/*---acvi_cvi---*/	select @acvi_amtvlsr = convert(numeric(34,16),@acvi_amtvlsr_c)
/*---acvi_cvi---*/	if @acvi_amtvlrf is null select @acvi_amtvlrf = 0
/*---acvi_cvi---*/	if @acvi_amtvlrf_c is not null
/*---acvi_cvi---*/	select @acvi_amtvlrf = convert(numeric(34,16),@acvi_amtvlrf_c)
/*---acvi_cvi---*/	if @acvi_amtvlsf is null select @acvi_amtvlsf = 0
/*---acvi_cvi---*/	if @acvi_amtvlsf_c is not null
/*---acvi_cvi---*/	select @acvi_amtvlsf = convert(numeric(34,16),@acvi_amtvlsf_c)
/*---acvi_cvi---*/	if @acvi_amtvlbr is null select @acvi_amtvlbr = 0
/*---acvi_cvi---*/	if @acvi_amtvlbr_c is not null
/*---acvi_cvi---*/	select @acvi_amtvlbr = convert(numeric(34,16),@acvi_amtvlbr_c)
/*---acvi_cvi---*/	if @acvi_amtvldr is null select @acvi_amtvldr = 0
/*---acvi_cvi---*/	if @acvi_amtvldr_c is not null
/*---acvi_cvi---*/	select @acvi_amtvldr = convert(numeric(34,16),@acvi_amtvldr_c)
/*---acvi_cvi---*/	if @acvi_amtvarr is null select @acvi_amtvarr = $0
/*---acvi_cvi---*/	if @acvi_amtfixr is null select @acvi_amtfixr = $0
/*---acvi_cvi---*/	if @acvi_amtimmr is null select @acvi_amtimmr = $0
/*---acvi_cvi---*/	if @acvi_amtactr is null select @acvi_amtactr = $0
/*---acvi_cvi---*/	if @acvi_amtactg is null select @acvi_amtactg = $0
/*---acvi_cvi---*/	if @acvi_amtfrdj is null select @acvi_amtfrdj = $0
/*---acvi_cvi---*/	if @acvi_amtfdgr is null select @acvi_amtfdgr = $0
/*---acvi_cvi---*/	if @acvi_ridcdev is null select @acvi_ridcdev = 0
/*---acvi_cvi---*/	if @acvi_ridcdev_c is not null
/*---acvi_cvi---*/	select @acvi_ridcdev = convert(smallint,@acvi_ridcdev_c)
/*---acvi_cvi---*/	if @acvi_atxvnir is null select @acvi_atxvnir = 0
/*---acvl_cvi---*/	if @acvl_adtcvl is null select @acvl_adtcvl = ''
/*---acvl_cvi---*/	if @acvl_aidlig is null select @acvl_aidlig = ''
/*---acvl_cvi---*/	if @acvl_riddevc is null select @acvl_riddevc = 0
/*---acvl_cvi---*/	if @acvl_riddevc_c is not null
/*---acvl_cvi---*/	select @acvl_riddevc = convert(smallint,@acvl_riddevc_c)
/*---acvl_cvi---*/	if @acvl_aidlig0 is null select @acvl_aidlig0 = ''
/*---acvl_cvi---*/	if @acvl_riddev0 is null select @acvl_riddev0 = 0
/*---acvl_cvi---*/	if @acvl_riddev0_c is not null
/*---acvl_cvi---*/	select @acvl_riddev0 = convert(smallint,@acvl_riddev0_c)
/*---acvl_cvi---*/	if @acvl_adtvln1 is null select @acvl_adtvln1 = ''
/*---acvl_cvi---*/	if @acvl_adtvl07 is null select @acvl_adtvl07 = ''
/*---acvl_cvi---*/	if @acvl_adtvl12 is null select @acvl_adtvl12 = ''
/*---acvl_cvi---*/	if @acvl_adtvlfi is null select @acvl_adtvlfi = ''
/*---acvl_cvi---*/	if @acvl_adtvlpr is null select @acvl_adtvlpr = ''
/*---acvl_cvi---*/	if @acvl_amvlun1 is null select @acvl_amvlun1 = 0
/*---acvl_cvi---*/	if @acvl_amvlu07 is null select @acvl_amvlu07 = 0
/*---acvl_cvi---*/	if @acvl_amvlu12 is null select @acvl_amvlu12 = 0
/*---acvl_cvi---*/	if @acvl_amvlufi is null select @acvl_amvlufi = 0
/*---acvl_cvi---*/	if @acvl_amvlupr is null select @acvl_amvlupr = 0
/*---acvl_cvi---*/	if @acvl_atxvln1 is null select @acvl_atxvln1 = 0
/*---acvl_cvi---*/	if @acvl_atxvl07 is null select @acvl_atxvl07 = 0
/*---acvl_cvi---*/	if @acvl_atxvl12 is null select @acvl_atxvl12 = 0
/*---acvl_cvi---*/	if @acvl_atxvlfi is null select @acvl_atxvlfi = 0
/*---acvl_cvi---*/	if @acvl_atxvlpr is null select @acvl_atxvlpr = 0
/*---acvn_cvi---*/	if @acvn_aidpcv is null select @acvn_aidpcv = ''
/*---acvn_cvi---*/	if @acvn_aidprt is null select @acvn_aidprt = ''
/*---acvn_cvi---*/	if @acvn_atxcvn is null select @acvn_atxcvn = 0
/*---acvn_cvi---*/	if @acvn_atxcvn_c is not null
/*---acvn_cvi---*/	select @acvn_atxcvn = convert(numeric(34,16),@acvn_atxcvn_c)
/*---acvn_cvi---*/	if @acvn_azlibcn is null select @acvn_azlibcn = ''
/*---acvv_cvi---*/	if @acvv_aidprt is null select @acvv_aidprt = ''
/*---acvv_cvi---*/	if @acvv_adtcvv is null select @acvv_adtcvv = ''
/*---acvv_cvi---*/	if @acvv_acirej is null select @acvv_acirej = ''
/*---acvv_cvi---*/	if @acvv_adtvl is null select @acvv_adtvl = ''
/*---acvv_cvi---*/	if @acvv_aidvvlp is null select @acvv_aidvvlp = ''
/*---ad05_cvi---*/	if @ad05_rllpla is null select @ad05_rllpla = ''
/*---ad05_cvi---*/	if @ad05_rcepayc is null select @ad05_rcepayc = ''
/*---ad05_cvi---*/	if @ad05_rllpayc is null select @ad05_rllpayc = ''
/*---ad05_cvi---*/	if @ad05_rlltin is null select @ad05_rlltin = ''
/*---ad05_cvi---*/	if @ad05_rlltvl is null select @ad05_rlltvl = ''
/*---ad05_cvi---*/	if @ad05_rllmcp is null select @ad05_rllmcp = ''
/*---ad05_cvi---*/	if @ad05_rllmvi is null select @ad05_rllmvi = ''
/*---ad05_cvi---*/	if @ad05_rllgso is null select @ad05_rllgso = ''
/*---ad05_cvi---*/	if @ad05_rllmexf is null select @ad05_rllmexf = ''
/*---ad05_cvi---*/	if @ad05_rllmam is null select @ad05_rllmam = ''
/*---ad05_cvi---*/	if @ad05_rllmex is null select @ad05_rllmex = ''
/*---ad05_cvi---*/	if @ad05_rlltbo is null select @ad05_rlltbo = ''
/*---ad05_cvi---*/	if @ad05_rlltpo is null select @ad05_rlltpo = ''
/*---ad05_cvi---*/	if @ad05_rlltga is null select @ad05_rlltga = ''
/*---ad05_cvi---*/	if @ad05_rlltob is null select @ad05_rlltob = ''
/*---ad05_cvi---*/	if @ad05_bllcnc is null select @ad05_bllcnc = ''
/*---ad05_cvi---*/	if @ad05_rllcnv is null select @ad05_rllcnv = ''
/*---ad05_cvi---*/	if @ad05_rlltfi is null select @ad05_rlltfi = ''
/*---ad05_cvi---*/	if @ad05_ridmca is null select @ad05_ridmca = 0
/*---ad05_cvi---*/	if @ad05_ridmca_c is not null
/*---ad05_cvi---*/	select @ad05_ridmca = convert(tinyint,@ad05_ridmca_c)
/*---ad05_cvi---*/	if @ad05_rllmca is null select @ad05_rllmca = ''
/*---ad05_cvi---*/	if @ad05_ridtch is null select @ad05_ridtch = 0
/*---ad05_cvi---*/	if @ad05_ridtch_c is not null
/*---ad05_cvi---*/	select @ad05_ridtch = convert(tinyint,@ad05_ridtch_c)
/*---ad05_cvi---*/	if @ad05_rlltch is null select @ad05_rlltch = ''
/*---ad05_cvi---*/	if @ad05_rce011b is null select @ad05_rce011b = ''
/*---ad05_cvi---*/	if @ad05_rce01db is null select @ad05_rce01db = ''
/*---ad05_cvi---*/	if @ad05_ridmka is null select @ad05_ridmka = 0
/*---ad05_cvi---*/	if @ad05_ridmka_c is not null
/*---ad05_cvi---*/	select @ad05_ridmka = convert(tinyint,@ad05_ridmka_c)
/*---ad05_cvi---*/	if @ad05_rllmka is null select @ad05_rllmka = ''
/*---ad05_cvi---*/	if @ad05_rce01ca is null select @ad05_rce01ca = ''
/*---ad05_cvi---*/	if @ad05_rnbdicc is null select @ad05_rnbdicc = 0
/*---ad05_cvi---*/	if @ad05_rnbdicc_c is not null
/*---ad05_cvi---*/	select @ad05_rnbdicc = convert(tinyint,@ad05_rnbdicc_c)
/*---ad05_cvi---*/	if @ad05_ridcfi is null select @ad05_ridcfi = ''
/*---ad05_cvi---*/	if @ad05_rllcfi is null select @ad05_rllcfi = ''
/*---ad05_cvi---*/	if @ad05_rceyos is null select @ad05_rceyos = ''
/*---ad05_cvi---*/	if @ad05_rllyos is null select @ad05_rllyos = ''
/*---ad05_cvi---*/	if @ad05_ridcrb is null select @ad05_ridcrb = ''
/*---ad05_cvi---*/	if @ad05_rllcrb is null select @ad05_rllcrb = ''
/*---ad05_cvi---*/	if @ad05_ridora is null select @ad05_ridora = ''
/*---ad05_cvi---*/	if @ad05_rllora is null select @ad05_rllora = ''
/*---ad05_cvi---*/	if @ad05_ridtnm is null select @ad05_ridtnm = ''
/*---ad05_cvi---*/	if @ad05_rlltnm is null select @ad05_rlltnm = ''
/*---ad05_cvi---*/	if @ad05_ridrsd is null select @ad05_ridrsd = ''
/*---ad05_cvi---*/	if @ad05_rllrsd is null select @ad05_rllrsd = ''
/*---ad05_cvi---*/	if @ad05_ridngt is null select @ad05_ridngt = ''
/*---ad05_cvi---*/	if @ad05_rllngt is null select @ad05_rllngt = ''
/*---ad05_cvi---*/	if @ad05_rcdcla is null select @ad05_rcdcla = ''
/*---ad05_cvi---*/	if @ad05_rllcla is null select @ad05_rllcla = ''
/*---ad05_cvi---*/	if @ad05_ridcl2 is null select @ad05_ridcl2 = ''
/*---ad05_cvi---*/	if @ad05_rllcl2 is null select @ad05_rllcl2 = ''
/*---ad05_cvi---*/	if @ad05_rcesoco is null select @ad05_rcesoco = ''
/*---ad05_cvi---*/	if @ad05_rllsoco is null select @ad05_rllsoco = ''
/*---ad05_cvi---*/	if @ad05_rcesocd is null select @ad05_rcesocd = ''
/*---ad05_cvi---*/	if @ad05_rllsocd is null select @ad05_rllsocd = ''
/*---ad05_cvi---*/	if @ad05_ridpbl is null select @ad05_ridpbl = 0
/*---ad05_cvi---*/	if @ad05_ridpbl_c is not null
/*---ad05_cvi---*/	select @ad05_ridpbl = convert(tinyint,@ad05_ridpbl_c)
/*---ad05_cvi---*/	if @ad05_rllpbl is null select @ad05_rllpbl = ''
/*---ad05_cvi---*/	if @ad05_rcepvl is null select @ad05_rcepvl = ''
/*---ad05_cvi---*/	if @ad05_rllpvl is null select @ad05_rllpvl = ''
/*---ad05_cvi---*/	if @ad05_ridmic is null select @ad05_ridmic = ''
/*---ad05_cvi---*/	if @ad05_rdemic is null select @ad05_rdemic = ''
/*---ad05_cvi---*/	if @ad05_rce01mr is null select @ad05_rce01mr = ''
/*---ad05_cvi---*/	if @ad05_rllsso is null select @ad05_rllsso = ''
/*---ad05_cvi---*/	if @ad05_rlltpe is null select @ad05_rlltpe = ''
/*---ad05_cvi---*/	if @ad05_ridmre is null select @ad05_ridmre = ''
/*---ad05_cvi---*/	if @ad05_rllmre is null select @ad05_rllmre = ''
/*---ad05_cvi---*/	if @ad05_rmtdepn is null select @ad05_rmtdepn = $0
/*---ad05_cvi---*/	if @ad05_rmtdepm is null select @ad05_rmtdepm = $0
/*---ad05_cvi---*/	if @ad05_rmtdepr is null select @ad05_rmtdepr = $0
/*---ad05_cvi---*/	if @ad05_rdtliv is null select @ad05_rdtliv = ''
/*---ad05_cvi---*/	if @ad05_bcecim is null select @ad05_bcecim = ''
/*---ad05_cvi---*/	if @ad05_bllcim is null select @ad05_bllcim = ''
/*---ad05_cvi---*/	if @ad05_blctcr is null select @ad05_blctcr = ''
/*---ad05_cvi---*/	if @ad05_rdttero is null select @ad05_rdttero = ''
/*---ad05_cvi---*/	if @ad05_rdtecho is null select @ad05_rdtecho = ''
/*---ad05_cvi---*/	if @ad05_rdtechf is null select @ad05_rdtechf = ''
/*---ad05_cvi---*/	if @ad05_rcdperp is null select @ad05_rcdperp = ''
/*---ad05_cvi---*/	if @ad05_rcdtcr is null select @ad05_rcdtcr = ''
/*---ad05_cvi---*/	if @ad05_adtpal is null select @ad05_adtpal = ''
/*---ad05_cvi---*/	if @ad05_bcded4 is null select @ad05_bcded4 = ''
/*---ad05_cvi---*/	if @ad05_rcdrgp is null select @ad05_rcdrgp = ''
/*---ad05_cvi---*/	if @ad05_bcdprt is null select @ad05_bcdprt = ''
/*---ad05_cvi---*/	if @ad05_bcdpos is null select @ad05_bcdpos = ''
/*---ad05_cvi---*/	if @ad05_ridgsog is null select @ad05_ridgsog = 0
/*---ad05_cvi---*/	if @ad05_ridgsog_c is not null
/*---ad05_cvi---*/	select @ad05_ridgsog = convert(int,@ad05_ridgsog_c)
/*---ad05_cvi---*/	if @ad05_rllgsog is null select @ad05_rllgsog = ''
/*---ad05_cvi---*/	if @ad05_ridnix is null select @ad05_ridnix = ''
/*---ad05_cvi---*/	if @ad05_rllnix is null select @ad05_rllnix = ''
/*---ad05_cvi---*/	if @ad05_rcdrgc is null select @ad05_rcdrgc = ''
/*---ad05_cvi---*/	if @ad05_rdevar is null select @ad05_rdevar = ''
/*---ad05_cvi---*/	if @ad05_bposeqv is null select @ad05_bposeqv = ''
/*---ad05_cvi---*/	if @ad05_bidstv is null select @ad05_bidstv = ''
/*---ad05_cvi---*/	if @ad05_bdtsom is null select @ad05_bdtsom = ''
/*---ad05_cvi---*/	if @ad05_bdtreve is null select @ad05_bdtreve = ''
/*---ad05_cvi---*/	if @ad05_ridtino is null select @ad05_ridtino = ''
/*---ad05_cvi---*/	if @ad05_ridtvlo is null select @ad05_ridtvlo = ''
/*---ad05_cvi---*/	if @ad05_rlltino is null select @ad05_rlltino = ''
/*---ad05_cvi---*/	if @ad05_rlltvlo is null select @ad05_rlltvlo = ''
/*---ad05_cvi---*/	if @ad05_ridgso is null select @ad05_ridgso = 0
/*---ad05_cvi---*/	if @ad05_ridgso_c is not null
/*---ad05_cvi---*/	select @ad05_ridgso = convert(int,@ad05_ridgso_c)
/*---ad05_cvi---*/	if @ad05_ridgsod is null select @ad05_ridgsod = 0
/*---ad05_cvi---*/	if @ad05_ridgsod_c is not null
/*---ad05_cvi---*/	select @ad05_ridgsod = convert(int,@ad05_ridgsod_c)
/*---ad05_cvi---*/	if @ad05_ridgsor is null select @ad05_ridgsor = 0
/*---ad05_cvi---*/	if @ad05_ridgsor_c is not null
/*---ad05_cvi---*/	select @ad05_ridgsor = convert(int,@ad05_ridgsor_c)
/*---ad05_cvi---*/	if @ad05_acdfpc is null select @ad05_acdfpc = ''
/*---ad05_cvi---*/	if @ad05_rcdiv2 is null select @ad05_rcdiv2 = ''
/*---ad05_cvi---*/	if @ad05_brefcli is null select @ad05_brefcli = ''
/*---ad05_cvi---*/	if @ad05_badress is null select @ad05_badress = ''
/*---ad05_cvi---*/	if @ad05_bapputi is null select @ad05_bapputi = ''
/*---ad05_cvi---*/	if @ad05_rlgind is null select @ad05_rlgind = ''
/*---ad08_cvi---*/	if @ad08_bcdd01 is null select @ad08_bcdd01 = ''
/*---ad08_cvi---*/	if @ad08_blgd01 is null select @ad08_blgd01 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv01 is null select @ad08_bdtdv01 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv01 is null select @ad08_bdtfv01 = ''
/*---ad08_cvi---*/	if @ad08_xidut01 is null select @ad08_xidut01 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj01 is null select @ad08_xdtmj01 = ''
/*---ad08_cvi---*/	if @ad08_bcdd02 is null select @ad08_bcdd02 = ''
/*---ad08_cvi---*/	if @ad08_blgd02 is null select @ad08_blgd02 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv02 is null select @ad08_bdtdv02 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv02 is null select @ad08_bdtfv02 = ''
/*---ad08_cvi---*/	if @ad08_xidut02 is null select @ad08_xidut02 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj02 is null select @ad08_xdtmj02 = ''
/*---ad08_cvi---*/	if @ad08_bcdd03 is null select @ad08_bcdd03 = $0
/*---ad08_cvi---*/	if @ad08_bdtdv03 is null select @ad08_bdtdv03 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv03 is null select @ad08_bdtfv03 = ''
/*---ad08_cvi---*/	if @ad08_xidut03 is null select @ad08_xidut03 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj03 is null select @ad08_xdtmj03 = ''
/*---ad08_cvi---*/	if @ad08_bcdd04 is null select @ad08_bcdd04 = ''
/*---ad08_cvi---*/	if @ad08_blgd04 is null select @ad08_blgd04 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv04 is null select @ad08_bdtdv04 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv04 is null select @ad08_bdtfv04 = ''
/*---ad08_cvi---*/	if @ad08_xidut04 is null select @ad08_xidut04 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj04 is null select @ad08_xdtmj04 = ''
/*---ad08_cvi---*/	if @ad08_bcdd05 is null select @ad08_bcdd05 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv05 is null select @ad08_bdtdv05 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv05 is null select @ad08_bdtfv05 = ''
/*---ad08_cvi---*/	if @ad08_xidut05 is null select @ad08_xidut05 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj05 is null select @ad08_xdtmj05 = ''
/*---ad08_cvi---*/	if @ad08_bcdd06 is null select @ad08_bcdd06 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv06 is null select @ad08_bdtdv06 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv06 is null select @ad08_bdtfv06 = ''
/*---ad08_cvi---*/	if @ad08_xidut06 is null select @ad08_xidut06 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj06 is null select @ad08_xdtmj06 = ''
/*---ad08_cvi---*/	if @ad08_bcdd07 is null select @ad08_bcdd07 = ''
/*---ad08_cvi---*/	if @ad08_blgd07 is null select @ad08_blgd07 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv07 is null select @ad08_bdtdv07 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv07 is null select @ad08_bdtfv07 = ''
/*---ad08_cvi---*/	if @ad08_xidut07 is null select @ad08_xidut07 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj07 is null select @ad08_xdtmj07 = ''
/*---ad08_cvi---*/	if @ad08_bcdd08 is null select @ad08_bcdd08 = ''
/*---ad08_cvi---*/	if @ad08_blgd08 is null select @ad08_blgd08 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv08 is null select @ad08_bdtdv08 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv08 is null select @ad08_bdtfv08 = ''
/*---ad08_cvi---*/	if @ad08_xidut08 is null select @ad08_xidut08 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj08 is null select @ad08_xdtmj08 = ''
/*---ad08_cvi---*/	if @ad08_bcdd09 is null select @ad08_bcdd09 = ''
/*---ad08_cvi---*/	if @ad08_blgd09 is null select @ad08_blgd09 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv09 is null select @ad08_bdtdv09 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv09 is null select @ad08_bdtfv09 = ''
/*---ad08_cvi---*/	if @ad08_xidut09 is null select @ad08_xidut09 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj09 is null select @ad08_xdtmj09 = ''
/*---ad08_cvi---*/	if @ad08_bcdd10 is null select @ad08_bcdd10 = ''
/*---ad08_cvi---*/	if @ad08_blgd10 is null select @ad08_blgd10 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv10 is null select @ad08_bdtdv10 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv10 is null select @ad08_bdtfv10 = ''
/*---ad08_cvi---*/	if @ad08_xidut10 is null select @ad08_xidut10 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj10 is null select @ad08_xdtmj10 = ''
/*---ad08_cvi---*/	if @ad08_bcdd11 is null select @ad08_bcdd11 = ''
/*---ad08_cvi---*/	if @ad08_blgd11 is null select @ad08_blgd11 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv11 is null select @ad08_bdtdv11 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv11 is null select @ad08_bdtfv11 = ''
/*---ad08_cvi---*/	if @ad08_xidut11 is null select @ad08_xidut11 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj11 is null select @ad08_xdtmj11 = ''
/*---ad08_cvi---*/	if @ad08_bcdd12 is null select @ad08_bcdd12 = ''
/*---ad08_cvi---*/	if @ad08_blgd12 is null select @ad08_blgd12 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv12 is null select @ad08_bdtdv12 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv12 is null select @ad08_bdtfv12 = ''
/*---ad08_cvi---*/	if @ad08_xidut12 is null select @ad08_xidut12 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj12 is null select @ad08_xdtmj12 = ''
/*---ad08_cvi---*/	if @ad08_bcdd13 is null select @ad08_bcdd13 = $0
/*---ad08_cvi---*/	if @ad08_bdtdv13 is null select @ad08_bdtdv13 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv13 is null select @ad08_bdtfv13 = ''
/*---ad08_cvi---*/	if @ad08_xidut13 is null select @ad08_xidut13 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj13 is null select @ad08_xdtmj13 = ''
/*---ad08_cvi---*/	if @ad08_bcdd14 is null select @ad08_bcdd14 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv14 is null select @ad08_bdtdv14 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv14 is null select @ad08_bdtfv14 = ''
/*---ad08_cvi---*/	if @ad08_xidut14 is null select @ad08_xidut14 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj14 is null select @ad08_xdtmj14 = ''
/*---ad08_cvi---*/	if @ad08_bcdd15 is null select @ad08_bcdd15 = ''
/*---ad08_cvi---*/	if @ad08_blgd15 is null select @ad08_blgd15 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv15 is null select @ad08_bdtdv15 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv15 is null select @ad08_bdtfv15 = ''
/*---ad08_cvi---*/	if @ad08_xidut15 is null select @ad08_xidut15 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj15 is null select @ad08_xdtmj15 = ''
/*---ad08_cvi---*/	if @ad08_bcdd16 is null select @ad08_bcdd16 = ''
/*---ad08_cvi---*/	if @ad08_blgd16 is null select @ad08_blgd16 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv16 is null select @ad08_bdtdv16 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv16 is null select @ad08_bdtfv16 = ''
/*---ad08_cvi---*/	if @ad08_xidut16 is null select @ad08_xidut16 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj16 is null select @ad08_xdtmj16 = ''
/*---ad08_cvi---*/	if @ad08_bcdd17 is null select @ad08_bcdd17 = ''
/*---ad08_cvi---*/	if @ad08_blgd17 is null select @ad08_blgd17 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv17 is null select @ad08_bdtdv17 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv17 is null select @ad08_bdtfv17 = ''
/*---ad08_cvi---*/	if @ad08_xidut17 is null select @ad08_xidut17 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj17 is null select @ad08_xdtmj17 = ''
/*---ad08_cvi---*/	if @ad08_bcdd18 is null select @ad08_bcdd18 = ''
/*---ad08_cvi---*/	if @ad08_blgd18 is null select @ad08_blgd18 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv18 is null select @ad08_bdtdv18 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv18 is null select @ad08_bdtfv18 = ''
/*---ad08_cvi---*/	if @ad08_xidut18 is null select @ad08_xidut18 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj18 is null select @ad08_xdtmj18 = ''
/*---ad08_cvi---*/	if @ad08_bcdd19 is null select @ad08_bcdd19 = ''
/*---ad08_cvi---*/	if @ad08_blgd19 is null select @ad08_blgd19 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv19 is null select @ad08_bdtdv19 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv19 is null select @ad08_bdtfv19 = ''
/*---ad08_cvi---*/	if @ad08_xidut19 is null select @ad08_xidut19 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj19 is null select @ad08_xdtmj19 = ''
/*---ad08_cvi---*/	if @ad08_bcdd20 is null select @ad08_bcdd20 = $0
/*---ad08_cvi---*/	if @ad08_bdtdv20 is null select @ad08_bdtdv20 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv20 is null select @ad08_bdtfv20 = ''
/*---ad08_cvi---*/	if @ad08_xidut20 is null select @ad08_xidut20 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj20 is null select @ad08_xdtmj20 = ''
/*---ad08_cvi---*/	if @ad08_bcdd21 is null select @ad08_bcdd21 = ''
/*---ad08_cvi---*/	if @ad08_blgd21 is null select @ad08_blgd21 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv21 is null select @ad08_bdtdv21 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv21 is null select @ad08_bdtfv21 = ''
/*---ad08_cvi---*/	if @ad08_xidut21 is null select @ad08_xidut21 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj21 is null select @ad08_xdtmj21 = ''
/*---ad08_cvi---*/	if @ad08_bcdd22 is null select @ad08_bcdd22 = ''
/*---ad08_cvi---*/	if @ad08_blgd22 is null select @ad08_blgd22 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv22 is null select @ad08_bdtdv22 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv22 is null select @ad08_bdtfv22 = ''
/*---ad08_cvi---*/	if @ad08_xidut22 is null select @ad08_xidut22 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj22 is null select @ad08_xdtmj22 = ''
/*---ad08_cvi---*/	if @ad08_bcdd23 is null select @ad08_bcdd23 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv23 is null select @ad08_bdtdv23 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv23 is null select @ad08_bdtfv23 = ''
/*---ad08_cvi---*/	if @ad08_xidut23 is null select @ad08_xidut23 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj23 is null select @ad08_xdtmj23 = ''
/*---ad08_cvi---*/	if @ad08_bcdd24 is null select @ad08_bcdd24 = $0
/*---ad08_cvi---*/	if @ad08_bdtdv24 is null select @ad08_bdtdv24 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv24 is null select @ad08_bdtfv24 = ''
/*---ad08_cvi---*/	if @ad08_xidut24 is null select @ad08_xidut24 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj24 is null select @ad08_xdtmj24 = ''
/*---ad08_cvi---*/	if @ad08_bcdd25 is null select @ad08_bcdd25 = $0
/*---ad08_cvi---*/	if @ad08_bdtdv25 is null select @ad08_bdtdv25 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv25 is null select @ad08_bdtfv25 = ''
/*---ad08_cvi---*/	if @ad08_xidut25 is null select @ad08_xidut25 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj25 is null select @ad08_xdtmj25 = ''
/*---ad08_cvi---*/	if @ad08_bcdd26 is null select @ad08_bcdd26 = $0
/*---ad08_cvi---*/	if @ad08_bdtdv26 is null select @ad08_bdtdv26 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv26 is null select @ad08_bdtfv26 = ''
/*---ad08_cvi---*/	if @ad08_xidut26 is null select @ad08_xidut26 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj26 is null select @ad08_xdtmj26 = ''
/*---ad08_cvi---*/	if @ad08_bcdd27 is null select @ad08_bcdd27 = ''
/*---ad08_cvi---*/	if @ad08_blgd27 is null select @ad08_blgd27 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv27 is null select @ad08_bdtdv27 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv27 is null select @ad08_bdtfv27 = ''
/*---ad08_cvi---*/	if @ad08_xidut27 is null select @ad08_xidut27 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj27 is null select @ad08_xdtmj27 = ''
/*---ad08_cvi---*/	if @ad08_bcdd28 is null select @ad08_bcdd28 = ''
/*---ad08_cvi---*/	if @ad08_blgd28 is null select @ad08_blgd28 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv28 is null select @ad08_bdtdv28 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv28 is null select @ad08_bdtfv28 = ''
/*---ad08_cvi---*/	if @ad08_xidut28 is null select @ad08_xidut28 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj28 is null select @ad08_xdtmj28 = ''
/*---ad08_cvi---*/	if @ad08_bcdd29 is null select @ad08_bcdd29 = 0
/*---ad08_cvi---*/	if @ad08_bcdd29_c is not null
/*---ad08_cvi---*/	select @ad08_bcdd29 = convert(numeric(26,09),@ad08_bcdd29_c)
/*---ad08_cvi---*/	if @ad08_bdtdv29 is null select @ad08_bdtdv29 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv29 is null select @ad08_bdtfv29 = ''
/*---ad08_cvi---*/	if @ad08_xidut29 is null select @ad08_xidut29 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj29 is null select @ad08_xdtmj29 = ''
/*---ad08_cvi---*/	if @ad08_bcdd30 is null select @ad08_bcdd30 = $0
/*---ad08_cvi---*/	if @ad08_bdtdv30 is null select @ad08_bdtdv30 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv30 is null select @ad08_bdtfv30 = ''
/*---ad08_cvi---*/	if @ad08_xidut30 is null select @ad08_xidut30 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj30 is null select @ad08_xdtmj30 = ''
/*---ad08_cvi---*/	if @ad08_bcdd31 is null select @ad08_bcdd31 = ''
/*---ad08_cvi---*/	if @ad08_blgd31 is null select @ad08_blgd31 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv31 is null select @ad08_bdtdv31 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv31 is null select @ad08_bdtfv31 = ''
/*---ad08_cvi---*/	if @ad08_xidut31 is null select @ad08_xidut31 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj31 is null select @ad08_xdtmj31 = ''
/*---ad08_cvi---*/	if @ad08_bcdd32 is null select @ad08_bcdd32 = $0
/*---ad08_cvi---*/	if @ad08_bdtdv32 is null select @ad08_bdtdv32 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv32 is null select @ad08_bdtfv32 = ''
/*---ad08_cvi---*/	if @ad08_xidut32 is null select @ad08_xidut32 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj32 is null select @ad08_xdtmj32 = ''
/*---ad08_cvi---*/	if @ad08_bcdd33 is null select @ad08_bcdd33 = ''
/*---ad08_cvi---*/	if @ad08_blgd33 is null select @ad08_blgd33 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv33 is null select @ad08_bdtdv33 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv33 is null select @ad08_bdtfv33 = ''
/*---ad08_cvi---*/	if @ad08_xidut33 is null select @ad08_xidut33 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj33 is null select @ad08_xdtmj33 = ''
/*---ad08_cvi---*/	if @ad08_bcdd34 is null select @ad08_bcdd34 = ''
/*---ad08_cvi---*/	if @ad08_blgd34 is null select @ad08_blgd34 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv34 is null select @ad08_bdtdv34 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv34 is null select @ad08_bdtfv34 = ''
/*---ad08_cvi---*/	if @ad08_xidut34 is null select @ad08_xidut34 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj34 is null select @ad08_xdtmj34 = ''
/*---ad08_cvi---*/	if @ad08_bcdd35 is null select @ad08_bcdd35 = ''
/*---ad08_cvi---*/	if @ad08_blgd35 is null select @ad08_blgd35 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv35 is null select @ad08_bdtdv35 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv35 is null select @ad08_bdtfv35 = ''
/*---ad08_cvi---*/	if @ad08_xidut35 is null select @ad08_xidut35 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj35 is null select @ad08_xdtmj35 = ''
/*---ad08_cvi---*/	if @ad08_bcdd36 is null select @ad08_bcdd36 = ''
/*---ad08_cvi---*/	if @ad08_blgd36 is null select @ad08_blgd36 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv36 is null select @ad08_bdtdv36 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv36 is null select @ad08_bdtfv36 = ''
/*---ad08_cvi---*/	if @ad08_xidut36 is null select @ad08_xidut36 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj36 is null select @ad08_xdtmj36 = ''
/*---ad08_cvi---*/	if @ad08_bcdd37 is null select @ad08_bcdd37 = ''
/*---ad08_cvi---*/	if @ad08_blgd37 is null select @ad08_blgd37 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv37 is null select @ad08_bdtdv37 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv37 is null select @ad08_bdtfv37 = ''
/*---ad08_cvi---*/	if @ad08_xidut37 is null select @ad08_xidut37 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj37 is null select @ad08_xdtmj37 = ''
/*---ad08_cvi---*/	if @ad08_bcdd38 is null select @ad08_bcdd38 = ''
/*---ad08_cvi---*/	if @ad08_blgd38 is null select @ad08_blgd38 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv38 is null select @ad08_bdtdv38 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv38 is null select @ad08_bdtfv38 = ''
/*---ad08_cvi---*/	if @ad08_xidut38 is null select @ad08_xidut38 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj38 is null select @ad08_xdtmj38 = ''
/*---ad08_cvi---*/	if @ad08_bcdd39 is null select @ad08_bcdd39 = ''
/*---ad08_cvi---*/	if @ad08_blgd39 is null select @ad08_blgd39 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv39 is null select @ad08_bdtdv39 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv39 is null select @ad08_bdtfv39 = ''
/*---ad08_cvi---*/	if @ad08_xidut39 is null select @ad08_xidut39 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj39 is null select @ad08_xdtmj39 = ''
/*---ad08_cvi---*/	if @ad08_bcdd40 is null select @ad08_bcdd40 = ''
/*---ad08_cvi---*/	if @ad08_blgd40 is null select @ad08_blgd40 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv40 is null select @ad08_bdtdv40 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv40 is null select @ad08_bdtfv40 = ''
/*---ad08_cvi---*/	if @ad08_xidut40 is null select @ad08_xidut40 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj40 is null select @ad08_xdtmj40 = ''
/*---ad08_cvi---*/	if @ad08_bcdd41 is null select @ad08_bcdd41 = ''
/*---ad08_cvi---*/	if @ad08_blgd41 is null select @ad08_blgd41 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv41 is null select @ad08_bdtdv41 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv41 is null select @ad08_bdtfv41 = ''
/*---ad08_cvi---*/	if @ad08_xidut41 is null select @ad08_xidut41 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj41 is null select @ad08_xdtmj41 = ''
/*---ad08_cvi---*/	if @ad08_bcdd42 is null select @ad08_bcdd42 = ''
/*---ad08_cvi---*/	if @ad08_blgd42 is null select @ad08_blgd42 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv42 is null select @ad08_bdtdv42 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv42 is null select @ad08_bdtfv42 = ''
/*---ad08_cvi---*/	if @ad08_xidut42 is null select @ad08_xidut42 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj42 is null select @ad08_xdtmj42 = ''
/*---ad08_cvi---*/	if @ad08_bcdd43 is null select @ad08_bcdd43 = ''
/*---ad08_cvi---*/	if @ad08_blgd43 is null select @ad08_blgd43 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv43 is null select @ad08_bdtdv43 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv43 is null select @ad08_bdtfv43 = ''
/*---ad08_cvi---*/	if @ad08_xidut43 is null select @ad08_xidut43 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj43 is null select @ad08_xdtmj43 = ''
/*---ad08_cvi---*/	if @ad08_bcdd44 is null select @ad08_bcdd44 = ''
/*---ad08_cvi---*/	if @ad08_blgd44 is null select @ad08_blgd44 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv44 is null select @ad08_bdtdv44 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv44 is null select @ad08_bdtfv44 = ''
/*---ad08_cvi---*/	if @ad08_xidut44 is null select @ad08_xidut44 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj44 is null select @ad08_xdtmj44 = ''
/*---ad08_cvi---*/	if @ad08_bcdd45 is null select @ad08_bcdd45 = ''
/*---ad08_cvi---*/	if @ad08_blgd45 is null select @ad08_blgd45 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv45 is null select @ad08_bdtdv45 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv45 is null select @ad08_bdtfv45 = ''
/*---ad08_cvi---*/	if @ad08_xidut45 is null select @ad08_xidut45 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj45 is null select @ad08_xdtmj45 = ''
/*---ad08_cvi---*/	if @ad08_acdcas2 is null select @ad08_acdcas2 = ''
/*---ad08_cvi---*/	if @ad08_bd01eqv is null select @ad08_bd01eqv = ''
/*---ad08_cvi---*/	if @ad08_bd18eqv is null select @ad08_bd18eqv = ''
/*---ad08_cvi---*/	if @ad08_bd22eqv is null select @ad08_bd22eqv = ''
/*---ad08_cvi---*/	if @ad08_bd31eqv is null select @ad08_bd31eqv = ''
/*---ad08_cvi---*/	if @ad08_adtpal is null select @ad08_adtpal = ''
/*---ad08_cvi---*/	if @ad08_xdtcrfv is null select @ad08_xdtcrfv = ''
/*---ad08_cvi---*/	if @ad08_xdtmafv is null select @ad08_xdtmafv = ''
/*---ad08_cvi---*/	if @ad08_xdtcrlv is null select @ad08_xdtcrlv = ''
/*---ad08_cvi---*/	if @ad08_xdtmalv is null select @ad08_xdtmalv = ''
/*---ad08_cvi---*/	if @ad08_bcdd46 is null select @ad08_bcdd46 = ''
/*---ad08_cvi---*/	if @ad08_blgd46 is null select @ad08_blgd46 = ''
/*---ad08_cvi---*/	if @ad08_bdtdv46 is null select @ad08_bdtdv46 = ''
/*---ad08_cvi---*/	if @ad08_bdtfv46 is null select @ad08_bdtfv46 = ''
/*---ad08_cvi---*/	if @ad08_xidut46 is null select @ad08_xidut46 = ''
/*---ad08_cvi---*/	if @ad08_xdtmj46 is null select @ad08_xdtmj46 = ''
/*---ad09_cvi---*/	if @ad09_bzmntb1 is null select @ad09_bzmntb1 = 0
/*---ad09_cvi---*/	if @ad09_bdtdva1 is null select @ad09_bdtdva1 = ''
/*---ad09_cvi---*/	if @ad09_bdfdva1 is null select @ad09_bdfdva1 = ''
/*---ad09_cvi---*/	if @ad09_xiduts1 is null select @ad09_xiduts1 = ''
/*---ad09_cvi---*/	if @ad09_xdtma1 is null select @ad09_xdtma1 = ''
/*---ad09_cvi---*/	if @ad09_bzmntb3 is null select @ad09_bzmntb3 = 0
/*---ad09_cvi---*/	if @ad09_bdtdva3 is null select @ad09_bdtdva3 = ''
/*---ad09_cvi---*/	if @ad09_bdfdva3 is null select @ad09_bdfdva3 = ''
/*---ad09_cvi---*/	if @ad09_xiduti3 is null select @ad09_xiduti3 = ''
/*---ad09_cvi---*/	if @ad09_xdtma3 is null select @ad09_xdtma3 = ''
/*---ad09_cvi---*/	if @ad09_bzmntb2 is null select @ad09_bzmntb2 = 0
/*---ad09_cvi---*/	if @ad09_bdtdva2 is null select @ad09_bdtdva2 = ''
/*---ad09_cvi---*/	if @ad09_bdfdva2 is null select @ad09_bdfdva2 = ''
/*---ad09_cvi---*/	if @ad09_xidutp2 is null select @ad09_xidutp2 = ''
/*---ad09_cvi---*/	if @ad09_xdtma2 is null select @ad09_xdtma2 = ''
/*---ad09_cvi---*/	if @ad09_bzmntb4 is null select @ad09_bzmntb4 = 0
/*---ad09_cvi---*/	if @ad09_bdtdva4 is null select @ad09_bdtdva4 = ''
/*---ad09_cvi---*/	if @ad09_bdfdva4 is null select @ad09_bdfdva4 = ''
/*---ad09_cvi---*/	if @ad09_xiduti4 is null select @ad09_xiduti4 = ''
/*---ad09_cvi---*/	if @ad09_xdtma4 is null select @ad09_xdtma4 = ''
/*---ad09_cvi---*/	if @ad09_bzmntb5 is null select @ad09_bzmntb5 = 0
/*---ad09_cvi---*/	if @ad09_bdtdva5 is null select @ad09_bdtdva5 = ''
/*---ad09_cvi---*/	if @ad09_bdfdva5 is null select @ad09_bdfdva5 = ''
/*---ad09_cvi---*/	if @ad09_xiduti5 is null select @ad09_xiduti5 = ''
/*---ad09_cvi---*/	if @ad09_xdtma5 is null select @ad09_xdtma5 = ''
/*---ad09_cvi---*/	if @ad09_bzmntb6 is null select @ad09_bzmntb6 = 0
/*---ad09_cvi---*/	if @ad09_bdtdva6 is null select @ad09_bdtdva6 = ''
/*---ad09_cvi---*/	if @ad09_bdfdva6 is null select @ad09_bdfdva6 = ''
/*---ad09_cvi---*/	if @ad09_xiduti6 is null select @ad09_xiduti6 = ''
/*---ad09_cvi---*/	if @ad09_xdtma6 is null select @ad09_xdtma6 = ''
/*---ad09_cvi---*/	if @ad09_adtpal is null select @ad09_adtpal = ''
/*---ad09_cvi---*/	if @ad09_bzmntb7 is null select @ad09_bzmntb7 = 0
/*---ad09_cvi---*/	if @ad09_bdtdva7 is null select @ad09_bdtdva7 = ''
/*---ad09_cvi---*/	if @ad09_bdfdva7 is null select @ad09_bdfdva7 = ''
/*---ad09_cvi---*/	if @ad09_xiduti7 is null select @ad09_xiduti7 = ''
/*---ad09_cvi---*/	if @ad09_xdtma7 is null select @ad09_xdtma7 = ''
/*---ad09_cvi---*/	if @ad09_bzmntb8 is null select @ad09_bzmntb8 = 0
/*---ad09_cvi---*/	if @ad09_bdtdva8 is null select @ad09_bdtdva8 = ''
/*---ad09_cvi---*/	if @ad09_bdfdva8 is null select @ad09_bdfdva8 = ''
/*---ad09_cvi---*/	if @ad09_xiduti8 is null select @ad09_xiduti8 = ''
/*---ad09_cvi---*/	if @ad09_xdtma8 is null select @ad09_xdtma8 = ''
/*---ad09_cvi---*/	if @ad09_bzmntb9 is null select @ad09_bzmntb9 = 0
/*---ad09_cvi---*/	if @ad09_bdtdva9 is null select @ad09_bdtdva9 = ''
/*---ad09_cvi---*/	if @ad09_bdfdva9 is null select @ad09_bdfdva9 = ''
/*---ad09_cvi---*/	if @ad09_xiduti9 is null select @ad09_xiduti9 = ''
/*---ad09_cvi---*/	if @ad09_xdtma9 is null select @ad09_xdtma9 = ''
/*---ad10_cvi---*/	if @ad10_aide15 is null select @ad10_aide15 = ''
/*---ad10_cvi---*/	if @ad10_aide051 is null select @ad10_aide051 = ''
/*---ad10_cvi---*/	if @ad10_aide052 is null select @ad10_aide052 = ''
/*---ad10_cvi---*/	if @ad10_ridori1 is null select @ad10_ridori1 = ''
/*---ad10_cvi---*/	if @ad10_rcepla1 is null select @ad10_rcepla1 = ''
/*---ad10_cvi---*/	if @ad10_aqtcol is null select @ad10_aqtcol = 0
/*---ad10_cvi---*/	if @ad10_aqtcol_c is not null
/*---ad10_cvi---*/	select @ad10_aqtcol = convert(numeric(34,16),@ad10_aqtcol_c)
/*---ad10_cvi---*/	if @ad10_ridori2 is null select @ad10_ridori2 = ''
/*---ad10_cvi---*/	if @ad10_rcepla2 is null select @ad10_rcepla2 = ''
/*---ad10_cvi---*/	if @ad10_aqtcouv is null select @ad10_aqtcouv = 0
/*---ad10_cvi---*/	if @ad10_aqtcouv_c is not null
/*---ad10_cvi---*/	select @ad10_aqtcouv = convert(numeric(34,16),@ad10_aqtcouv_c)
/*---ad10_cvi---*/	if @ad10_bidtcl is null select @ad10_bidtcl = ''
/*---ad10_cvi---*/	if @ad10_blltcl is null select @ad10_blltcl = ''
/*---ad10_cvi---*/	if @ad10_adtdpe is null select @ad10_adtdpe = ''
/*---ad10_cvi---*/	if @ad10_adtfpe is null select @ad10_adtfpe = ''
/*---ad10_cvi---*/	if @ad10_aid01la is null select @ad10_aid01la = '1'
/*---ad10_cvi---*/	if @ad10_ace01la is not null
/*---ad10_cvi---*/	select @ad10_aid01la = null
/*---ad10_cvi---*/	if @ad10_btcleqv is null select @ad10_btcleqv = ''
/*---ad10_cvi---*/	if @ad10_adtpal is null select @ad10_adtpal = ''
/*---ad17_cvi---*/	if @ad17_aide051 is null select @ad17_aide051 = ''
/*---ad17_cvi---*/	if @ad17_aide052 is null select @ad17_aide052 = ''
/*---ad17_cvi---*/	if @ad17_rdtopd is null select @ad17_rdtopd = ''
/*---ad17_cvi---*/	if @ad17_rdtopf is null select @ad17_rdtopf = ''
/*---ad17_cvi---*/	if @ad17_ridtec is null select @ad17_ridtec = 0
/*---ad17_cvi---*/	if @ad17_ridtec_c is not null
/*---ad17_cvi---*/	select @ad17_ridtec = convert(tinyint,@ad17_ridtec_c)
/*---ad17_cvi---*/	if @ad17_rlltec is null select @ad17_rlltec = ''
/*---ad17_cvi---*/	if @ad17_rmttit1 is null select @ad17_rmttit1 = 0
/*---ad17_cvi---*/	if @ad17_rmttit1_c is not null
/*---ad17_cvi---*/	select @ad17_rmttit1 = convert(numeric(26,09),@ad17_rmttit1_c)
/*---ad17_cvi---*/	if @ad17_rcedev1 is null select @ad17_rcedev1 = ''
/*---ad17_cvi---*/	if @ad17_ridmex1 is null select @ad17_ridmex1 = 0
/*---ad17_cvi---*/	if @ad17_ridmex1_c is not null
/*---ad17_cvi---*/	select @ad17_ridmex1 = convert(tinyint,@ad17_ridmex1_c)
/*---ad17_cvi---*/	if @ad17_rllmex1 is null select @ad17_rllmex1 = ''
/*---ad17_cvi---*/	if @ad17_rmttit2 is null select @ad17_rmttit2 = 0
/*---ad17_cvi---*/	if @ad17_rmttit2_c is not null
/*---ad17_cvi---*/	select @ad17_rmttit2 = convert(numeric(26,09),@ad17_rmttit2_c)
/*---ad17_cvi---*/	if @ad17_rcedev2 is null select @ad17_rcedev2 = ''
/*---ad17_cvi---*/	if @ad17_ridmex2 is null select @ad17_ridmex2 = 0
/*---ad17_cvi---*/	if @ad17_ridmex2_c is not null
/*---ad17_cvi---*/	select @ad17_ridmex2 = convert(tinyint,@ad17_ridmex2_c)
/*---ad17_cvi---*/	if @ad17_rllmex2 is null select @ad17_rllmex2 = ''
/*---ad17_cvi---*/	if @ad17_xidutig is null select @ad17_xidutig = ''
/*---ad17_cvi---*/	if @ad17_xdtcreg is null select @ad17_xdtcreg = ''
/*---ad17_cvi---*/	if @ad17_xdtmajg is null select @ad17_xdtmajg = ''
/*---ad17_cvi---*/	if @ad17_adtpal is null select @ad17_adtpal = ''
/*---ad18_cvi---*/	if @ad18_aide05s is null select @ad18_aide05s = ''
/*---ad18_cvi---*/	if @ad18_aide05c is null select @ad18_aide05c = ''
/*---ad18_cvi---*/	if @ad18_rdtexd is null select @ad18_rdtexd = ''
/*---ad18_cvi---*/	if @ad18_rdtexf is null select @ad18_rdtexf = ''
/*---ad18_cvi---*/	if @ad18_rnbti1 is null select @ad18_rnbti1 = 0
/*---ad18_cvi---*/	if @ad18_rnbti1_c is not null
/*---ad18_cvi---*/	select @ad18_rnbti1 = convert(numeric(26,09),@ad18_rnbti1_c)
/*---ad18_cvi---*/	if @ad18_rnbti2 is null select @ad18_rnbti2 = 0
/*---ad18_cvi---*/	if @ad18_rnbti2_c is not null
/*---ad18_cvi---*/	select @ad18_rnbti2 = convert(numeric(26,09),@ad18_rnbti2_c)
/*---ad18_cvi---*/	if @ad18_rcedevx is null select @ad18_rcedevx = ''
/*---ad18_cvi---*/	if @ad18_rmtpxo is null select @ad18_rmtpxo = $0
/*---ad18_cvi---*/	if @ad18_xidutig is null select @ad18_xidutig = ''
/*---ad18_cvi---*/	if @ad18_xdtcreg is null select @ad18_xdtcreg = ''
/*---ad18_cvi---*/	if @ad18_xdtmajg is null select @ad18_xdtmajg = ''
/*---ad18_cvi---*/	if @ad18_adtpal is null select @ad18_adtpal = ''
/*---ad19_cvi---*/	if @ad19_aide05 is null select @ad19_aide05 = ''
/*---ad19_cvi---*/	if @ad19_ridtof is null select @ad19_ridtof = 0
/*---ad19_cvi---*/	if @ad19_ridtof_c is not null
/*---ad19_cvi---*/	select @ad19_ridtof = convert(tinyint,@ad19_ridtof_c)
/*---ad19_cvi---*/	if @ad19_rdtrbta is null select @ad19_rdtrbta = ''
/*---ad19_cvi---*/	if @ad19_rcedvra is null select @ad19_rcedvra = ''
/*---ad19_cvi---*/	if @ad19_rlltofa is null select @ad19_rlltofa = ''
/*---ad19_cvi---*/	if @ad19_rmtrbta is null select @ad19_rmtrbta = 0
/*---ad19_cvi---*/	if @ad19_rmtrbta_c is not null
/*---ad19_cvi---*/	select @ad19_rmtrbta = convert(numeric(25,09),@ad19_rmtrbta_c)
/*---ad19_cvi---*/	if @ad19_ridmxra is null select @ad19_ridmxra = 0
/*---ad19_cvi---*/	if @ad19_ridmxra_c is not null
/*---ad19_cvi---*/	select @ad19_ridmxra = convert(tinyint,@ad19_ridmxra_c)
/*---ad19_cvi---*/	if @ad19_rllmxra is null select @ad19_rllmxra = ''
/*---ad19_cvi---*/	if @ad19_rdtopda is null select @ad19_rdtopda = ''
/*---ad19_cvi---*/	if @ad19_rdtopfa is null select @ad19_rdtopfa = ''
/*---ad19_cvi---*/	if @ad19_xidutig is null select @ad19_xidutig = ''
/*---ad19_cvi---*/	if @ad19_xdtcreg is null select @ad19_xdtcreg = ''
/*---ad19_cvi---*/	if @ad19_xdtmajg is null select @ad19_xdtmajg = ''
/*---ad19_cvi---*/	if @ad19_adtpal is null select @ad19_adtpal = ''
/*---ad20f_cvi---*/	if @ad20f_ridpay is null select @ad20f_ridpay = 0
/*---ad20f_cvi---*/	if @ad20f_ridpay_c is not null
/*---ad20f_cvi---*/	select @ad20f_ridpay = convert(smallint,@ad20f_ridpay_c)
/*---ad20f_cvi---*/	if @ad20f_anoidm is null select @ad20f_anoidm = 0
/*---ad20f_cvi---*/	if @ad20f_anoidm_c is not null
/*---ad20f_cvi---*/	select @ad20f_anoidm = convert(int,@ad20f_anoidm_c)
/*---ad20_cvi---*/	if @ad20_aidd20_c is not null
/*---ad20_cvi---*/	select @ad20_aidd20 = convert(smallint,@ad20_aidd20_c)
/*---ad20_cvi---*/	if @ad20_rcepay1 is null select @ad20_rcepay1 = ''
/*---ad20_cvi---*/	if @ad20_rcepay2 is null select @ad20_rcepay2 = ''
/*---ad20_cvi---*/	if @ad20_rcepay3 is null select @ad20_rcepay3 = ''
/*---ad20_cvi---*/	if @ad20_rllpay is null select @ad20_rllpay = ''
/*---ad20_cvi---*/	if @ad20_rcedev is null select @ad20_rcedev = ''
/*---ad20_cvi---*/	if @ad20_rnbdccp is null select @ad20_rnbdccp = 0
/*---ad20_cvi---*/	if @ad20_rnbdccp_c is not null
/*---ad20_cvi---*/	select @ad20_rnbdccp = convert(tinyint,@ad20_rnbdccp_c)
/*---ad20_cvi---*/	if @ad20_rnbdip is null select @ad20_rnbdip = 0
/*---ad20_cvi---*/	if @ad20_rnbdip_c is not null
/*---ad20_cvi---*/	select @ad20_rnbdip = convert(tinyint,@ad20_rnbdip_c)
/*---ad20_cvi---*/	if @ad20_rce01oc is null select @ad20_rce01oc = ''
/*---ad20_cvi---*/	if @ad20_rdtdgoc is null select @ad20_rdtdgoc = ''
/*---ad20_cvi---*/	if @ad20_rdtfgoc is null select @ad20_rdtfgoc = ''
/*---ad20_cvi---*/	if @ad20_rce01ue is null select @ad20_rce01ue = ''
/*---ad20_cvi---*/	if @ad20_rdtdgue is null select @ad20_rdtdgue = ''
/*---ad20_cvi---*/	if @ad20_rdtfgue is null select @ad20_rdtfgue = ''
/*---ad20_cvi---*/	if @ad20_rceieee is null select @ad20_rceieee = ''
/*---ad20_cvi---*/	if @ad20_rdtdgee is null select @ad20_rdtdgee = ''
/*---ad20_cvi---*/	if @ad20_rdtfgee is null select @ad20_rdtfgee = ''
/*---ad20_cvi---*/	if @ad20_adtpal is null select @ad20_adtpal = ''
/*---ad21f_cvi---*/	if @ad21f_ridmic is null select @ad21f_ridmic = ''
/*---ad21f_cvi---*/	if @ad21f_anoidm is null select @ad21f_anoidm = 0
/*---ad21f_cvi---*/	if @ad21f_anoidm_c is not null
/*---ad21f_cvi---*/	select @ad21f_anoidm = convert(int,@ad21f_anoidm_c)
/*---ad21_cvi---*/	if @ad21_aidd20 is null select @ad21_aidd20 = 0
/*---ad21_cvi---*/	if @ad21_aidd20_c is not null
/*---ad21_cvi---*/	select @ad21_aidd20 = convert(smallint,@ad21_aidd20_c)
/*---ad21_cvi---*/	if @ad21_rzacr is null select @ad21_rzacr = ''
/*---ad21_cvi---*/	if @ad21_rdemic is null select @ad21_rdemic = ''
/*---ad21_cvi---*/	if @ad21_rce01mr is null select @ad21_rce01mr = ''
/*---ad21_cvi---*/	if @ad21_rzville is null select @ad21_rzville = ''
/*---ad21_cvi---*/	if @ad21_rcepay2 is null select @ad21_rcepay2 = ''
/*---ad21_cvi---*/	if @ad21_ropmic is null select @ad21_ropmic = ''
/*---ad21_cvi---*/	if @ad21_rtypmic is null select @ad21_rtypmic = ''
/*---ad21_cvi---*/	if @ad21_rmccmic is null select @ad21_rmccmic = ''
/*---ad21_cvi---*/	if @ad21_rleimic is null select @ad21_rleimic = ''
/*---ad21_cvi---*/	if @ad21_adtpal is null select @ad21_adtpal = ''
/*---ad22f_cvi---*/	if @ad22f_ridint is null select @ad22f_ridint = ''
/*---ad22f_cvi---*/	if @ad22f_anoidm is null select @ad22f_anoidm = 0
/*---ad22f_cvi---*/	if @ad22f_anoidm_c is not null
/*---ad22f_cvi---*/	select @ad22f_anoidm = convert(int,@ad22f_anoidm_c)
/*---ad22_cvi---*/	if @ad22_rllint is null select @ad22_rllint = ''
/*---ad22_cvi---*/	if @ad22_rceemet is null select @ad22_rceemet = ''
/*---ad22_cvi---*/	if @ad22_aidd20 is null select @ad22_aidd20 = 0
/*---ad22_cvi---*/	if @ad22_aidd20_c is not null
/*---ad22_cvi---*/	select @ad22_aidd20 = convert(smallint,@ad22_aidd20_c)
/*---ad22_cvi---*/	if @ad22_rcepay2 is null select @ad22_rcepay2 = ''
/*---ad22_cvi---*/	if @ad22_rceelei is null select @ad22_rceelei = ''
/*---ad22_cvi---*/	if @ad22_ridintp is null select @ad22_ridintp = ''
/*---ad22_cvi---*/	if @ad22_anoide is null select @ad22_anoide = 0
/*---ad22_cvi---*/	if @ad22_anoide_c is not null
/*---ad22_cvi---*/	select @ad22_anoide = convert(int,@ad22_anoide_c)
/*---ad22_cvi---*/	if @ad22_adtpal is null select @ad22_adtpal = ''
/*---ad23f_cvi---*/	if @ad23f_ridgso is null select @ad23f_ridgso = 0
/*---ad23f_cvi---*/	if @ad23f_ridgso_c is not null
/*---ad23f_cvi---*/	select @ad23f_ridgso = convert(int,@ad23f_ridgso_c)
/*---ad23f_cvi---*/	if @ad23f_anoidm is null select @ad23f_anoidm = 0
/*---ad23f_cvi---*/	if @ad23f_anoidm_c is not null
/*---ad23f_cvi---*/	select @ad23f_anoidm = convert(int,@ad23f_anoidm_c)
/*---ad23_cvi---*/	if @ad23_aidd23_c is not null
/*---ad23_cvi---*/	select @ad23_aidd23 = convert(int,@ad23_aidd23_c)
/*---ad23_cvi---*/	if @ad23_rceemet is null select @ad23_rceemet = ''
/*---ad23_cvi---*/	if @ad23_rlcgso is null select @ad23_rlcgso = ''
/*---ad23_cvi---*/	if @ad23_xidceen is null select @ad23_xidceen = ''
/*---ad23_cvi---*/	if @ad23_rceemen is null select @ad23_rceemen = ''
/*---ad23_cvi---*/	if @ad23_ridorin is null select @ad23_ridorin = ''
/*---ad23_cvi---*/	if @ad23_rllgso is null select @ad23_rllgso = ''
/*---ad23_cvi---*/	if @ad23_rcepaye is null select @ad23_rcepaye = ''
/*---ad23_cvi---*/	if @ad23_rcepayr is null select @ad23_rcepayr = ''
/*---ad23_cvi---*/	if @ad23_ridgsop is null select @ad23_ridgsop = 0
/*---ad23_cvi---*/	if @ad23_ridgsop_c is not null
/*---ad23_cvi---*/	select @ad23_ridgsop = convert(int,@ad23_ridgsop_c)
/*---ad23_cvi---*/	if @ad23_rllgsop is null select @ad23_rllgsop = ''
/*---ad23_cvi---*/	if @ad23_rlcpaye is null select @ad23_rlcpaye = ''
/*---ad23_cvi---*/	if @ad23_rllrgp is null select @ad23_rllrgp = ''
/*---ad23_cvi---*/	if @ad23_rcepay2 is null select @ad23_rcepay2 = ''
/*---ad23_cvi---*/	if @ad23_ridtore is null select @ad23_ridtore = 0
/*---ad23_cvi---*/	if @ad23_ridtore_c is not null
/*---ad23_cvi---*/	select @ad23_ridtore = convert(tinyint,@ad23_ridtore_c)
/*---ad23_cvi---*/	if @ad23_rlltore is null select @ad23_rlltore = ''
/*---ad23_cvi---*/	if @ad23_aidd22 is null select @ad23_aidd22 = ''
/*---ad23_cvi---*/	if @ad23_rllint is null select @ad23_rllint = ''
/*---ad23_cvi---*/	if @ad23_xidutio is null select @ad23_xidutio = ''
/*---ad23_cvi---*/	if @ad23_xdtcreo is null select @ad23_xdtcreo = ''
/*---ad23_cvi---*/	if @ad23_xdtmajo is null select @ad23_xdtmajo = ''
/*---ad23_cvi---*/	if @ad23_rcdseu5 is null select @ad23_rcdseu5 = ''
/*---ad23_cvi---*/	if @ad23_rllse5 is null select @ad23_rllse5 = ''
/*---ad23_cvi---*/	if @ad23_xcduti5 is null select @ad23_xcduti5 = ''
/*---ad23_cvi---*/	if @ad23_xdtcre5 is null select @ad23_xdtcre5 = ''
/*---ad23_cvi---*/	if @ad23_xdtmaj5 is null select @ad23_xdtmaj5 = ''
/*---ad23_cvi---*/	if @ad23_rcdseu6 is null select @ad23_rcdseu6 = ''
/*---ad23_cvi---*/	if @ad23_rllse6 is null select @ad23_rllse6 = ''
/*---ad23_cvi---*/	if @ad23_xcduti6 is null select @ad23_xcduti6 = ''
/*---ad23_cvi---*/	if @ad23_xdtcre6 is null select @ad23_xdtcre6 = ''
/*---ad23_cvi---*/	if @ad23_xdtmaj6 is null select @ad23_xdtmaj6 = ''
/*---ad23_cvi---*/	if @ad23_rcdsecr is null select @ad23_rcdsecr = ''
/*---ad23_cvi---*/	if @ad23_rllsecr is null select @ad23_rllsecr = ''
/*---ad23_cvi---*/	if @ad23_xcduti3 is null select @ad23_xcduti3 = ''
/*---ad23_cvi---*/	if @ad23_xdtcre3 is null select @ad23_xdtcre3 = ''
/*---ad23_cvi---*/	if @ad23_xdtmaj3 is null select @ad23_xdtmaj3 = ''
/*---ad23_cvi---*/	if @ad23_bzcebe1 is null select @ad23_bzcebe1 = ''
/*---ad23_cvi---*/	if @ad23_rllpay1 is null select @ad23_rllpay1 = ''
/*---ad23_cvi---*/	if @ad23_bdtdvg1 is null select @ad23_bdtdvg1 = ''
/*---ad23_cvi---*/	if @ad23_bdtfvg1 is null select @ad23_bdtfvg1 = ''
/*---ad23_cvi---*/	if @ad23_xcdut1 is null select @ad23_xcdut1 = ''
/*---ad23_cvi---*/	if @ad23_xdtmjg1 is null select @ad23_xdtmjg1 = ''
/*---ad23_cvi---*/	if @ad23_bzidbe2 is null select @ad23_bzidbe2 = ''
/*---ad23_cvi---*/	if @ad23_rlgsen is null select @ad23_rlgsen = ''
/*---ad23_cvi---*/	if @ad23_bdtdvg2 is null select @ad23_bdtdvg2 = ''
/*---ad23_cvi---*/	if @ad23_bdtfvg2 is null select @ad23_bdtfvg2 = ''
/*---ad23_cvi---*/	if @ad23_xcdut2 is null select @ad23_xcdut2 = ''
/*---ad23_cvi---*/	if @ad23_xdtmjg2 is null select @ad23_xdtmjg2 = ''
/*---ad23_cvi---*/	if @ad23_bzidbe3 is null select @ad23_bzidbe3 = ''
/*---ad23_cvi---*/	if @ad23_rllsjs is null select @ad23_rllsjs = ''
/*---ad23_cvi---*/	if @ad23_bdtdvg3 is null select @ad23_bdtdvg3 = ''
/*---ad23_cvi---*/	if @ad23_bdtfvg3 is null select @ad23_bdtfvg3 = ''
/*---ad23_cvi---*/	if @ad23_xcdut3 is null select @ad23_xcdut3 = ''
/*---ad23_cvi---*/	if @ad23_xdtmjg3 is null select @ad23_xdtmjg3 = ''
/*---ad23_cvi---*/	if @ad23_rcepayi is null select @ad23_rcepayi = ''
/*---ad23_cvi---*/	if @ad23_adtpal is null select @ad23_adtpal = ''
/*---ad23_cvi---*/	if @ad23_rceelei is null select @ad23_rceelei = ''
/*---ad23_cvi---*/	if @ad23_bzcebe4 is null select @ad23_bzcebe4 = ''
/*---ad23_cvi---*/	if @ad23_rllpay4 is null select @ad23_rllpay4 = ''
/*---ad23_cvi---*/	if @ad23_bdtdvg4 is null select @ad23_bdtdvg4 = ''
/*---ad23_cvi---*/	if @ad23_bdtfvg4 is null select @ad23_bdtfvg4 = ''
/*---ad23_cvi---*/	if @ad23_xcdut4 is null select @ad23_xcdut4 = ''
/*---ad23_cvi---*/	if @ad23_xdtmjg4 is null select @ad23_xdtmjg4 = ''
/*---ad23_cvi---*/	if @ad23_rlggso is null select @ad23_rlggso = ''
/*---ad23_cvi---*/	if @ad23_rceemep is null select @ad23_rceemep = ''
/*---ad23_cvi---*/	if @ad23_ridorip is null select @ad23_ridorip = ''
/*---ad23_cvi---*/	if @ad23_rcdfem is null select @ad23_rcdfem = ''
/*---ad23_cvi---*/	if @ad23_bzcebe5 is null select @ad23_bzcebe5 = ''
/*---ad23_cvi---*/	if @ad23_bdtdvg5 is null select @ad23_bdtdvg5 = ''
/*---ad23_cvi---*/	if @ad23_bdtfvg5 is null select @ad23_bdtfvg5 = ''
/*---ad23_cvi---*/	if @ad23_xcdut5 is null select @ad23_xcdut5 = ''
/*---ad23_cvi---*/	if @ad23_xdtmjg5 is null select @ad23_xdtmjg5 = ''
/*---ad23_cvi---*/	if @ad23_xdtcrfe is null select @ad23_xdtcrfe = ''
/*---ad23_cvi---*/	if @ad23_xdtmafe is null select @ad23_xdtmafe = ''
/*---ad23_cvi---*/	if @ad23_xdtcrle is null select @ad23_xdtcrle = ''
/*---ad23_cvi---*/	if @ad23_xdtmale is null select @ad23_xdtmale = ''
/*---ad23_cvi---*/	if @ad23_rznotpc is null select @ad23_rznotpc = ''
/*---ad23_cvi---*/	if @ad23_rdtnopc is null select @ad23_rdtnopc = ''
/*---ad23_cvi---*/	if @ad23_rznotpl is null select @ad23_rznotpl = ''
/*---ad23_cvi---*/	if @ad23_rdtnopl is null select @ad23_rdtnopl = ''
/*---ad23_cvi---*/	if @ad23_rznotmc is null select @ad23_rznotmc = ''
/*---ad23_cvi---*/	if @ad23_rdtnomc is null select @ad23_rdtnomc = ''
/*---ad23_cvi---*/	if @ad23_rznotml is null select @ad23_rznotml = ''
/*---ad23_cvi---*/	if @ad23_rdtnoml is null select @ad23_rdtnoml = ''
/*---ad23_cvi---*/	if @ad23_adteprg is null select @ad23_adteprg = ''
/*---ad23_cvi---*/	if @ad23_rcdseu7 is null select @ad23_rcdseu7 = ''
/*---ad23_cvi---*/	if @ad23_rlgse7 is null select @ad23_rlgse7 = ''
/*---ad23_cvi---*/	if @ad23_xcduti7 is null select @ad23_xcduti7 = ''
/*---ad23_cvi---*/	if @ad23_xdtcre7 is null select @ad23_xdtcre7 = ''
/*---ad23_cvi---*/	if @ad23_xdtmaj7 is null select @ad23_xdtmaj7 = ''
/*---ad26_cvi---*/	if @ad26_aidd26_c is not null
/*---ad26_cvi---*/	select @ad26_aidd26 = convert(tinyint,@ad26_aidd26_c)
/*---ad26_cvi---*/	if @ad26_ridori is null select @ad26_ridori = ''
/*---ad26_cvi---*/	if @ad26_aidd23 is null select @ad26_aidd23 = 0
/*---ad26_cvi---*/	if @ad26_aidd23_c is not null
/*---ad26_cvi---*/	select @ad26_aidd23 = convert(int,@ad26_aidd23_c)
/*---ad26_cvi---*/	if @ad26_rllgson is null select @ad26_rllgson = ''
/*---ad26_cvi---*/	if @ad26_xidcee is null select @ad26_xidcee = ''
/*---ad26_cvi---*/	if @ad26_rceemet is null select @ad26_rceemet = ''
/*---ad26_cvi---*/	if @ad26_adtpal is null select @ad26_adtpal = ''
/*---ad28f_cvi---*/	if @ad28f_ridval is null select @ad28f_ridval = 0
/*---ad28f_cvi---*/	if @ad28f_ridval_c is not null
/*---ad28f_cvi---*/	select @ad28f_ridval = convert(int,@ad28f_ridval_c)
/*---ad28f_cvi---*/	if @ad28f_anoidm is null select @ad28f_anoidm = 0
/*---ad28f_cvi---*/	if @ad28f_anoidm_c is not null
/*---ad28f_cvi---*/	select @ad28f_anoidm = convert(int,@ad28f_anoidm_c)
/*---ad28_cvi---*/	if @ad28_aide05 is null select @ad28_aide05 = ''
/*---ad28_cvi---*/	if @ad28_rcdtne is null select @ad28_rcdtne = ''
/*---ad28_cvi---*/	if @ad28_ridgsn1 is null select @ad28_ridgsn1 = 0
/*---ad28_cvi---*/	if @ad28_ridgsn1_c is not null
/*---ad28_cvi---*/	select @ad28_ridgsn1 = convert(int,@ad28_ridgsn1_c)
/*---ad28_cvi---*/	if @ad28_rdtnov1 is null select @ad28_rdtnov1 = ''
/*---ad28_cvi---*/	if @ad28_rznov1 is null select @ad28_rznov1 = ''
/*---ad28_cvi---*/	if @ad28_ridtnv1 is null select @ad28_ridtnv1 = ''
/*---ad28_cvi---*/	if @ad28_rlltnv1 is null select @ad28_rlltnv1 = ''
/*---ad28_cvi---*/	if @ad28_xdtme1 is null select @ad28_xdtme1 = ''
/*---ad28_cvi---*/	if @ad28_ridtno1 is null select @ad28_ridtno1 = ''
/*---ad28_cvi---*/	if @ad28_rlltno1 is null select @ad28_rlltno1 = ''
/*---ad28_cvi---*/	if @ad28_xdtmo1 is null select @ad28_xdtmo1 = ''
/*---ad28_cvi---*/	if @ad28_ridagn1 is null select @ad28_ridagn1 = 0
/*---ad28_cvi---*/	if @ad28_ridagn1_c is not null
/*---ad28_cvi---*/	select @ad28_ridagn1 = convert(int,@ad28_ridagn1_c)
/*---ad28_cvi---*/	if @ad28_rliagn1 is null select @ad28_rliagn1 = ''
/*---ad28_cvi---*/	if @ad28_rciiqn1 is null select @ad28_rciiqn1 = 0
/*---ad28_cvi---*/	if @ad28_rciiqn1_c is not null
/*---ad28_cvi---*/	select @ad28_rciiqn1 = convert(int,@ad28_rciiqn1_c)
/*---ad28_cvi---*/	if @ad28_ridns21 is null select @ad28_ridns21 = ''
/*---ad28_cvi---*/	if @ad28_rcicqs1 is null select @ad28_rcicqs1 = 0
/*---ad28_cvi---*/	if @ad28_rcicqs1_c is not null
/*---ad28_cvi---*/	select @ad28_rcicqs1 = convert(tinyint,@ad28_rcicqs1_c)
/*---ad28_cvi---*/	if @ad28_xiduto1 is null select @ad28_xiduto1 = ''
/*---ad28_cvi---*/	if @ad28_xdtcro1 is null select @ad28_xdtcro1 = ''
/*---ad28_cvi---*/	if @ad28_xdtmjo1 is null select @ad28_xdtmjo1 = ''
/*---ad28_cvi---*/	if @ad28_ridgsn2 is null select @ad28_ridgsn2 = 0
/*---ad28_cvi---*/	if @ad28_ridgsn2_c is not null
/*---ad28_cvi---*/	select @ad28_ridgsn2 = convert(int,@ad28_ridgsn2_c)
/*---ad28_cvi---*/	if @ad28_rdtnov2 is null select @ad28_rdtnov2 = ''
/*---ad28_cvi---*/	if @ad28_rznov2 is null select @ad28_rznov2 = ''
/*---ad28_cvi---*/	if @ad28_ridtnv2 is null select @ad28_ridtnv2 = ''
/*---ad28_cvi---*/	if @ad28_rlltnv2 is null select @ad28_rlltnv2 = ''
/*---ad28_cvi---*/	if @ad28_xdtme2 is null select @ad28_xdtme2 = ''
/*---ad28_cvi---*/	if @ad28_ridtno2 is null select @ad28_ridtno2 = ''
/*---ad28_cvi---*/	if @ad28_rlltno2 is null select @ad28_rlltno2 = ''
/*---ad28_cvi---*/	if @ad28_xdtmo2 is null select @ad28_xdtmo2 = ''
/*---ad28_cvi---*/	if @ad28_ridagn2 is null select @ad28_ridagn2 = 0
/*---ad28_cvi---*/	if @ad28_ridagn2_c is not null
/*---ad28_cvi---*/	select @ad28_ridagn2 = convert(int,@ad28_ridagn2_c)
/*---ad28_cvi---*/	if @ad28_rliagn2 is null select @ad28_rliagn2 = ''
/*---ad28_cvi---*/	if @ad28_rciiqn2 is null select @ad28_rciiqn2 = 0
/*---ad28_cvi---*/	if @ad28_rciiqn2_c is not null
/*---ad28_cvi---*/	select @ad28_rciiqn2 = convert(int,@ad28_rciiqn2_c)
/*---ad28_cvi---*/	if @ad28_ridns22 is null select @ad28_ridns22 = ''
/*---ad28_cvi---*/	if @ad28_rcicqs2 is null select @ad28_rcicqs2 = 0
/*---ad28_cvi---*/	if @ad28_rcicqs2_c is not null
/*---ad28_cvi---*/	select @ad28_rcicqs2 = convert(tinyint,@ad28_rcicqs2_c)
/*---ad28_cvi---*/	if @ad28_xiduto2 is null select @ad28_xiduto2 = ''
/*---ad28_cvi---*/	if @ad28_xdtcro2 is null select @ad28_xdtcro2 = ''
/*---ad28_cvi---*/	if @ad28_xdtmjo2 is null select @ad28_xdtmjo2 = ''
/*---ad28_cvi---*/	if @ad28_ridgsn3 is null select @ad28_ridgsn3 = 0
/*---ad28_cvi---*/	if @ad28_ridgsn3_c is not null
/*---ad28_cvi---*/	select @ad28_ridgsn3 = convert(int,@ad28_ridgsn3_c)
/*---ad28_cvi---*/	if @ad28_rdtnov3 is null select @ad28_rdtnov3 = ''
/*---ad28_cvi---*/	if @ad28_rznov3 is null select @ad28_rznov3 = ''
/*---ad28_cvi---*/	if @ad28_ridtnv3 is null select @ad28_ridtnv3 = ''
/*---ad28_cvi---*/	if @ad28_rlltnv3 is null select @ad28_rlltnv3 = ''
/*---ad28_cvi---*/	if @ad28_xdtme3 is null select @ad28_xdtme3 = ''
/*---ad28_cvi---*/	if @ad28_ridtno3 is null select @ad28_ridtno3 = ''
/*---ad28_cvi---*/	if @ad28_rlltno3 is null select @ad28_rlltno3 = ''
/*---ad28_cvi---*/	if @ad28_xdtmo3 is null select @ad28_xdtmo3 = ''
/*---ad28_cvi---*/	if @ad28_ridagn3 is null select @ad28_ridagn3 = 0
/*---ad28_cvi---*/	if @ad28_ridagn3_c is not null
/*---ad28_cvi---*/	select @ad28_ridagn3 = convert(int,@ad28_ridagn3_c)
/*---ad28_cvi---*/	if @ad28_rliagn3 is null select @ad28_rliagn3 = ''
/*---ad28_cvi---*/	if @ad28_rciiqn3 is null select @ad28_rciiqn3 = 0
/*---ad28_cvi---*/	if @ad28_rciiqn3_c is not null
/*---ad28_cvi---*/	select @ad28_rciiqn3 = convert(int,@ad28_rciiqn3_c)
/*---ad28_cvi---*/	if @ad28_ridns23 is null select @ad28_ridns23 = ''
/*---ad28_cvi---*/	if @ad28_rcicqs3 is null select @ad28_rcicqs3 = 0
/*---ad28_cvi---*/	if @ad28_rcicqs3_c is not null
/*---ad28_cvi---*/	select @ad28_rcicqs3 = convert(tinyint,@ad28_rcicqs3_c)
/*---ad28_cvi---*/	if @ad28_xiduto3 is null select @ad28_xiduto3 = ''
/*---ad28_cvi---*/	if @ad28_xdtcro3 is null select @ad28_xdtcro3 = ''
/*---ad28_cvi---*/	if @ad28_xdtmjo3 is null select @ad28_xdtmjo3 = ''
/*---ad28_cvi---*/	if @ad28_ridgsn4 is null select @ad28_ridgsn4 = 0
/*---ad28_cvi---*/	if @ad28_ridgsn4_c is not null
/*---ad28_cvi---*/	select @ad28_ridgsn4 = convert(int,@ad28_ridgsn4_c)
/*---ad28_cvi---*/	if @ad28_rdtnov4 is null select @ad28_rdtnov4 = ''
/*---ad28_cvi---*/	if @ad28_rznov4 is null select @ad28_rznov4 = ''
/*---ad28_cvi---*/	if @ad28_ridtnv4 is null select @ad28_ridtnv4 = ''
/*---ad28_cvi---*/	if @ad28_rlltnv4 is null select @ad28_rlltnv4 = ''
/*---ad28_cvi---*/	if @ad28_xdtme4 is null select @ad28_xdtme4 = ''
/*---ad28_cvi---*/	if @ad28_ridtno4 is null select @ad28_ridtno4 = ''
/*---ad28_cvi---*/	if @ad28_rlltno4 is null select @ad28_rlltno4 = ''
/*---ad28_cvi---*/	if @ad28_xdtmo4 is null select @ad28_xdtmo4 = ''
/*---ad28_cvi---*/	if @ad28_ridagn4 is null select @ad28_ridagn4 = 0
/*---ad28_cvi---*/	if @ad28_ridagn4_c is not null
/*---ad28_cvi---*/	select @ad28_ridagn4 = convert(int,@ad28_ridagn4_c)
/*---ad28_cvi---*/	if @ad28_rliagn4 is null select @ad28_rliagn4 = ''
/*---ad28_cvi---*/	if @ad28_rciiqn4 is null select @ad28_rciiqn4 = 0
/*---ad28_cvi---*/	if @ad28_rciiqn4_c is not null
/*---ad28_cvi---*/	select @ad28_rciiqn4 = convert(int,@ad28_rciiqn4_c)
/*---ad28_cvi---*/	if @ad28_ridns24 is null select @ad28_ridns24 = ''
/*---ad28_cvi---*/	if @ad28_rcicqs4 is null select @ad28_rcicqs4 = 0
/*---ad28_cvi---*/	if @ad28_rcicqs4_c is not null
/*---ad28_cvi---*/	select @ad28_rcicqs4 = convert(tinyint,@ad28_rcicqs4_c)
/*---ad28_cvi---*/	if @ad28_xiduto4 is null select @ad28_xiduto4 = ''
/*---ad28_cvi---*/	if @ad28_xdtcro4 is null select @ad28_xdtcro4 = ''
/*---ad28_cvi---*/	if @ad28_xdtmjo4 is null select @ad28_xdtmjo4 = ''
/*---ad28_cvi---*/	if @ad28_ridgsn5 is null select @ad28_ridgsn5 = 0
/*---ad28_cvi---*/	if @ad28_ridgsn5_c is not null
/*---ad28_cvi---*/	select @ad28_ridgsn5 = convert(int,@ad28_ridgsn5_c)
/*---ad28_cvi---*/	if @ad28_rdtnov5 is null select @ad28_rdtnov5 = ''
/*---ad28_cvi---*/	if @ad28_rznov5 is null select @ad28_rznov5 = ''
/*---ad28_cvi---*/	if @ad28_ridtnv5 is null select @ad28_ridtnv5 = ''
/*---ad28_cvi---*/	if @ad28_rlltnv5 is null select @ad28_rlltnv5 = ''
/*---ad28_cvi---*/	if @ad28_xdtme5 is null select @ad28_xdtme5 = ''
/*---ad28_cvi---*/	if @ad28_ridtno5 is null select @ad28_ridtno5 = ''
/*---ad28_cvi---*/	if @ad28_rlltno5 is null select @ad28_rlltno5 = ''
/*---ad28_cvi---*/	if @ad28_xdtmo5 is null select @ad28_xdtmo5 = ''
/*---ad28_cvi---*/	if @ad28_ridagn5 is null select @ad28_ridagn5 = 0
/*---ad28_cvi---*/	if @ad28_ridagn5_c is not null
/*---ad28_cvi---*/	select @ad28_ridagn5 = convert(int,@ad28_ridagn5_c)
/*---ad28_cvi---*/	if @ad28_rliagn5 is null select @ad28_rliagn5 = ''
/*---ad28_cvi---*/	if @ad28_rciiqn5 is null select @ad28_rciiqn5 = 0
/*---ad28_cvi---*/	if @ad28_rciiqn5_c is not null
/*---ad28_cvi---*/	select @ad28_rciiqn5 = convert(int,@ad28_rciiqn5_c)
/*---ad28_cvi---*/	if @ad28_ridns25 is null select @ad28_ridns25 = ''
/*---ad28_cvi---*/	if @ad28_rcicqs5 is null select @ad28_rcicqs5 = 0
/*---ad28_cvi---*/	if @ad28_rcicqs5_c is not null
/*---ad28_cvi---*/	select @ad28_rcicqs5 = convert(tinyint,@ad28_rcicqs5_c)
/*---ad28_cvi---*/	if @ad28_xiduto5 is null select @ad28_xiduto5 = ''
/*---ad28_cvi---*/	if @ad28_xdtcro5 is null select @ad28_xdtcro5 = ''
/*---ad28_cvi---*/	if @ad28_xdtmjo5 is null select @ad28_xdtmjo5 = ''
/*---ad28_cvi---*/	if @ad28_adtpal is null select @ad28_adtpal = ''
/*---ad28_cvi---*/	if @ad28_ridval is null select @ad28_ridval = 0
/*---ad28_cvi---*/	if @ad28_ridval_c is not null
/*---ad28_cvi---*/	select @ad28_ridval = convert(int,@ad28_ridval_c)
/*---ad29f_cvi---*/	if @ad29f_ridgso is null select @ad29f_ridgso = 0
/*---ad29f_cvi---*/	if @ad29f_ridgso_c is not null
/*---ad29f_cvi---*/	select @ad29f_ridgso = convert(int,@ad29f_ridgso_c)
/*---ad29f_cvi---*/	if @ad29f_anoidm is null select @ad29f_anoidm = 0
/*---ad29f_cvi---*/	if @ad29f_anoidm_c is not null
/*---ad29f_cvi---*/	select @ad29f_anoidm = convert(int,@ad29f_anoidm_c)
/*---ad29_cvi---*/	if @ad29_aidd23 is null select @ad29_aidd23 = 0
/*---ad29_cvi---*/	if @ad29_aidd23_c is not null
/*---ad29_cvi---*/	select @ad29_aidd23 = convert(int,@ad29_aidd23_c)
/*---ad29_cvi---*/	if @ad29_rcdtne is null select @ad29_rcdtne = ''
/*---ad29_cvi---*/	if @ad29_ridgsn1 is null select @ad29_ridgsn1 = 0
/*---ad29_cvi---*/	if @ad29_ridgsn1_c is not null
/*---ad29_cvi---*/	select @ad29_ridgsn1 = convert(int,@ad29_ridgsn1_c)
/*---ad29_cvi---*/	if @ad29_rdtnot1 is null select @ad29_rdtnot1 = ''
/*---ad29_cvi---*/	if @ad29_rznot1 is null select @ad29_rznot1 = ''
/*---ad29_cvi---*/	if @ad29_ridtne1 is null select @ad29_ridtne1 = ''
/*---ad29_cvi---*/	if @ad29_rlltne1 is null select @ad29_rlltne1 = ''
/*---ad29_cvi---*/	if @ad29_xdtme1 is null select @ad29_xdtme1 = ''
/*---ad29_cvi---*/	if @ad29_ridtno1 is null select @ad29_ridtno1 = ''
/*---ad29_cvi---*/	if @ad29_rlltno1 is null select @ad29_rlltno1 = ''
/*---ad29_cvi---*/	if @ad29_xdtmo1 is null select @ad29_xdtmo1 = ''
/*---ad29_cvi---*/	if @ad29_ridagn1 is null select @ad29_ridagn1 = 0
/*---ad29_cvi---*/	if @ad29_ridagn1_c is not null
/*---ad29_cvi---*/	select @ad29_ridagn1 = convert(int,@ad29_ridagn1_c)
/*---ad29_cvi---*/	if @ad29_rliagn1 is null select @ad29_rliagn1 = ''
/*---ad29_cvi---*/	if @ad29_rciiqn1 is null select @ad29_rciiqn1 = 0
/*---ad29_cvi---*/	if @ad29_rciiqn1_c is not null
/*---ad29_cvi---*/	select @ad29_rciiqn1 = convert(int,@ad29_rciiqn1_c)
/*---ad29_cvi---*/	if @ad29_ridns21 is null select @ad29_ridns21 = ''
/*---ad29_cvi---*/	if @ad29_rcicqs1 is null select @ad29_rcicqs1 = 0
/*---ad29_cvi---*/	if @ad29_rcicqs1_c is not null
/*---ad29_cvi---*/	select @ad29_rcicqs1 = convert(tinyint,@ad29_rcicqs1_c)
/*---ad29_cvi---*/	if @ad29_xiduto1 is null select @ad29_xiduto1 = ''
/*---ad29_cvi---*/	if @ad29_xdtcro1 is null select @ad29_xdtcro1 = ''
/*---ad29_cvi---*/	if @ad29_xdtmjo1 is null select @ad29_xdtmjo1 = ''
/*---ad29_cvi---*/	if @ad29_ridgsn2 is null select @ad29_ridgsn2 = 0
/*---ad29_cvi---*/	if @ad29_ridgsn2_c is not null
/*---ad29_cvi---*/	select @ad29_ridgsn2 = convert(int,@ad29_ridgsn2_c)
/*---ad29_cvi---*/	if @ad29_rdtnot2 is null select @ad29_rdtnot2 = ''
/*---ad29_cvi---*/	if @ad29_rznot2 is null select @ad29_rznot2 = ''
/*---ad29_cvi---*/	if @ad29_ridtne2 is null select @ad29_ridtne2 = ''
/*---ad29_cvi---*/	if @ad29_rlltne2 is null select @ad29_rlltne2 = ''
/*---ad29_cvi---*/	if @ad29_xdtme2 is null select @ad29_xdtme2 = ''
/*---ad29_cvi---*/	if @ad29_ridtno2 is null select @ad29_ridtno2 = ''
/*---ad29_cvi---*/	if @ad29_rlltno2 is null select @ad29_rlltno2 = ''
/*---ad29_cvi---*/	if @ad29_xdtmo2 is null select @ad29_xdtmo2 = ''
/*---ad29_cvi---*/	if @ad29_ridagn2 is null select @ad29_ridagn2 = 0
/*---ad29_cvi---*/	if @ad29_ridagn2_c is not null
/*---ad29_cvi---*/	select @ad29_ridagn2 = convert(int,@ad29_ridagn2_c)
/*---ad29_cvi---*/	if @ad29_rliagn2 is null select @ad29_rliagn2 = ''
/*---ad29_cvi---*/	if @ad29_rciiqn2 is null select @ad29_rciiqn2 = 0
/*---ad29_cvi---*/	if @ad29_rciiqn2_c is not null
/*---ad29_cvi---*/	select @ad29_rciiqn2 = convert(int,@ad29_rciiqn2_c)
/*---ad29_cvi---*/	if @ad29_ridns22 is null select @ad29_ridns22 = ''
/*---ad29_cvi---*/	if @ad29_rcicqs2 is null select @ad29_rcicqs2 = 0
/*---ad29_cvi---*/	if @ad29_rcicqs2_c is not null
/*---ad29_cvi---*/	select @ad29_rcicqs2 = convert(tinyint,@ad29_rcicqs2_c)
/*---ad29_cvi---*/	if @ad29_xiduto2 is null select @ad29_xiduto2 = ''
/*---ad29_cvi---*/	if @ad29_xdtcro2 is null select @ad29_xdtcro2 = ''
/*---ad29_cvi---*/	if @ad29_xdtmjo2 is null select @ad29_xdtmjo2 = ''
/*---ad29_cvi---*/	if @ad29_ridgsn3 is null select @ad29_ridgsn3 = 0
/*---ad29_cvi---*/	if @ad29_ridgsn3_c is not null
/*---ad29_cvi---*/	select @ad29_ridgsn3 = convert(int,@ad29_ridgsn3_c)
/*---ad29_cvi---*/	if @ad29_rdtnot3 is null select @ad29_rdtnot3 = ''
/*---ad29_cvi---*/	if @ad29_rznot3 is null select @ad29_rznot3 = ''
/*---ad29_cvi---*/	if @ad29_ridtne3 is null select @ad29_ridtne3 = ''
/*---ad29_cvi---*/	if @ad29_rlltne3 is null select @ad29_rlltne3 = ''
/*---ad29_cvi---*/	if @ad29_xdtme3 is null select @ad29_xdtme3 = ''
/*---ad29_cvi---*/	if @ad29_ridtno3 is null select @ad29_ridtno3 = ''
/*---ad29_cvi---*/	if @ad29_rlltno3 is null select @ad29_rlltno3 = ''
/*---ad29_cvi---*/	if @ad29_xdtmo3 is null select @ad29_xdtmo3 = ''
/*---ad29_cvi---*/	if @ad29_ridagn3 is null select @ad29_ridagn3 = 0
/*---ad29_cvi---*/	if @ad29_ridagn3_c is not null
/*---ad29_cvi---*/	select @ad29_ridagn3 = convert(int,@ad29_ridagn3_c)
/*---ad29_cvi---*/	if @ad29_rliagn3 is null select @ad29_rliagn3 = ''
/*---ad29_cvi---*/	if @ad29_rciiqn3 is null select @ad29_rciiqn3 = 0
/*---ad29_cvi---*/	if @ad29_rciiqn3_c is not null
/*---ad29_cvi---*/	select @ad29_rciiqn3 = convert(int,@ad29_rciiqn3_c)
/*---ad29_cvi---*/	if @ad29_ridns23 is null select @ad29_ridns23 = ''
/*---ad29_cvi---*/	if @ad29_rcicqs3 is null select @ad29_rcicqs3 = 0
/*---ad29_cvi---*/	if @ad29_rcicqs3_c is not null
/*---ad29_cvi---*/	select @ad29_rcicqs3 = convert(tinyint,@ad29_rcicqs3_c)
/*---ad29_cvi---*/	if @ad29_xiduto3 is null select @ad29_xiduto3 = ''
/*---ad29_cvi---*/	if @ad29_xdtcro3 is null select @ad29_xdtcro3 = ''
/*---ad29_cvi---*/	if @ad29_xdtmjo3 is null select @ad29_xdtmjo3 = ''
/*---ad29_cvi---*/	if @ad29_ridgsn4 is null select @ad29_ridgsn4 = 0
/*---ad29_cvi---*/	if @ad29_ridgsn4_c is not null
/*---ad29_cvi---*/	select @ad29_ridgsn4 = convert(int,@ad29_ridgsn4_c)
/*---ad29_cvi---*/	if @ad29_rdtnot4 is null select @ad29_rdtnot4 = ''
/*---ad29_cvi---*/	if @ad29_rznot4 is null select @ad29_rznot4 = ''
/*---ad29_cvi---*/	if @ad29_ridtne4 is null select @ad29_ridtne4 = ''
/*---ad29_cvi---*/	if @ad29_rlltne4 is null select @ad29_rlltne4 = ''
/*---ad29_cvi---*/	if @ad29_xdtme4 is null select @ad29_xdtme4 = ''
/*---ad29_cvi---*/	if @ad29_ridtno4 is null select @ad29_ridtno4 = ''
/*---ad29_cvi---*/	if @ad29_rlltno4 is null select @ad29_rlltno4 = ''
/*---ad29_cvi---*/	if @ad29_xdtmo4 is null select @ad29_xdtmo4 = ''
/*---ad29_cvi---*/	if @ad29_ridagn4 is null select @ad29_ridagn4 = 0
/*---ad29_cvi---*/	if @ad29_ridagn4_c is not null
/*---ad29_cvi---*/	select @ad29_ridagn4 = convert(int,@ad29_ridagn4_c)
/*---ad29_cvi---*/	if @ad29_rliagn4 is null select @ad29_rliagn4 = ''
/*---ad29_cvi---*/	if @ad29_rciiqn4 is null select @ad29_rciiqn4 = 0
/*---ad29_cvi---*/	if @ad29_rciiqn4_c is not null
/*---ad29_cvi---*/	select @ad29_rciiqn4 = convert(int,@ad29_rciiqn4_c)
/*---ad29_cvi---*/	if @ad29_ridns24 is null select @ad29_ridns24 = ''
/*---ad29_cvi---*/	if @ad29_rcicqs4 is null select @ad29_rcicqs4 = 0
/*---ad29_cvi---*/	if @ad29_rcicqs4_c is not null
/*---ad29_cvi---*/	select @ad29_rcicqs4 = convert(tinyint,@ad29_rcicqs4_c)
/*---ad29_cvi---*/	if @ad29_xiduto4 is null select @ad29_xiduto4 = ''
/*---ad29_cvi---*/	if @ad29_xdtcro4 is null select @ad29_xdtcro4 = ''
/*---ad29_cvi---*/	if @ad29_xdtmjo4 is null select @ad29_xdtmjo4 = ''
/*---ad29_cvi---*/	if @ad29_ridgsn5 is null select @ad29_ridgsn5 = 0
/*---ad29_cvi---*/	if @ad29_ridgsn5_c is not null
/*---ad29_cvi---*/	select @ad29_ridgsn5 = convert(int,@ad29_ridgsn5_c)
/*---ad29_cvi---*/	if @ad29_rdtnot5 is null select @ad29_rdtnot5 = ''
/*---ad29_cvi---*/	if @ad29_rznot5 is null select @ad29_rznot5 = ''
/*---ad29_cvi---*/	if @ad29_ridtne5 is null select @ad29_ridtne5 = ''
/*---ad29_cvi---*/	if @ad29_rlltne5 is null select @ad29_rlltne5 = ''
/*---ad29_cvi---*/	if @ad29_xdtme5 is null select @ad29_xdtme5 = ''
/*---ad29_cvi---*/	if @ad29_ridtno5 is null select @ad29_ridtno5 = ''
/*---ad29_cvi---*/	if @ad29_rlltno5 is null select @ad29_rlltno5 = ''
/*---ad29_cvi---*/	if @ad29_xdtmo5 is null select @ad29_xdtmo5 = ''
/*---ad29_cvi---*/	if @ad29_ridagn5 is null select @ad29_ridagn5 = 0
/*---ad29_cvi---*/	if @ad29_ridagn5_c is not null
/*---ad29_cvi---*/	select @ad29_ridagn5 = convert(int,@ad29_ridagn5_c)
/*---ad29_cvi---*/	if @ad29_rliagn5 is null select @ad29_rliagn5 = ''
/*---ad29_cvi---*/	if @ad29_rciiqn5 is null select @ad29_rciiqn5 = 0
/*---ad29_cvi---*/	if @ad29_rciiqn5_c is not null
/*---ad29_cvi---*/	select @ad29_rciiqn5 = convert(int,@ad29_rciiqn5_c)
/*---ad29_cvi---*/	if @ad29_ridns25 is null select @ad29_ridns25 = ''
/*---ad29_cvi---*/	if @ad29_rcicqs5 is null select @ad29_rcicqs5 = 0
/*---ad29_cvi---*/	if @ad29_rcicqs5_c is not null
/*---ad29_cvi---*/	select @ad29_rcicqs5 = convert(tinyint,@ad29_rcicqs5_c)
/*---ad29_cvi---*/	if @ad29_xiduto5 is null select @ad29_xiduto5 = ''
/*---ad29_cvi---*/	if @ad29_xdtcro5 is null select @ad29_xdtcro5 = ''
/*---ad29_cvi---*/	if @ad29_xdtmjo5 is null select @ad29_xdtmjo5 = ''
/*---ad29_cvi---*/	if @ad29_adtpal is null select @ad29_adtpal = ''
/*---ad62_cvi---*/	if @ad62_aidhif is null select @ad62_aidhif = 0
/*---ad62_cvi---*/	if @ad62_aidhif_c is not null
/*---ad62_cvi---*/	select @ad62_aidhif = convert(int,@ad62_aidhif_c)
/*---ad62_cvi---*/	if @ad62_bidetr is null select @ad62_bidetr = 0
/*---ad62_cvi---*/	if @ad62_bidetr_c is not null
/*---ad62_cvi---*/	select @ad62_bidetr = convert(int,@ad62_bidetr_c)
/*---ad62_cvi---*/	if @ad62_biddtr1 is null select @ad62_biddtr1 = 0
/*---ad62_cvi---*/	if @ad62_biddtr1_c is not null
/*---ad62_cvi---*/	select @ad62_biddtr1 = convert(int,@ad62_biddtr1_c)
/*---ad62_cvi---*/	if @ad62_adtfin is null select @ad62_adtfin = ''
/*---ad62_cvi---*/	if @ad62_bmtvlb1 is null select @ad62_bmtvlb1 = 0
/*---ad62_cvi---*/	if @ad62_bmtvlb1_c is not null
/*---ad62_cvi---*/	select @ad62_bmtvlb1 = convert(numeric(34,16),@ad62_bmtvlb1_c)
/*---ad62_cvi---*/	if @ad62_bmtexp1 is null select @ad62_bmtexp1 = 0
/*---ad62_cvi---*/	if @ad62_bmtexp1_c is not null
/*---ad62_cvi---*/	select @ad62_bmtexp1 = convert(numeric(34,16),@ad62_bmtexp1_c)
/*---ad62_cvi---*/	if @ad62_biddtr2 is null select @ad62_biddtr2 = 0
/*---ad62_cvi---*/	if @ad62_biddtr2_c is not null
/*---ad62_cvi---*/	select @ad62_biddtr2 = convert(int,@ad62_biddtr2_c)
/*---ad62_cvi---*/	if @ad62_bmtvlb2 is null select @ad62_bmtvlb2 = 0
/*---ad62_cvi---*/	if @ad62_bmtvlb2_c is not null
/*---ad62_cvi---*/	select @ad62_bmtvlb2 = convert(numeric(34,16),@ad62_bmtvlb2_c)
/*---ad62_cvi---*/	if @ad62_bmtexp2 is null select @ad62_bmtexp2 = 0
/*---ad62_cvi---*/	if @ad62_bmtexp2_c is not null
/*---ad62_cvi---*/	select @ad62_bmtexp2 = convert(numeric(34,16),@ad62_bmtexp2_c)
/*---ad62_cvi---*/	if @ad62_biddtr3 is null select @ad62_biddtr3 = 0
/*---ad62_cvi---*/	if @ad62_biddtr3_c is not null
/*---ad62_cvi---*/	select @ad62_biddtr3 = convert(int,@ad62_biddtr3_c)
/*---ad62_cvi---*/	if @ad62_bmtvlb3 is null select @ad62_bmtvlb3 = 0
/*---ad62_cvi---*/	if @ad62_bmtvlb3_c is not null
/*---ad62_cvi---*/	select @ad62_bmtvlb3 = convert(numeric(34,16),@ad62_bmtvlb3_c)
/*---ad62_cvi---*/	if @ad62_bmtexp3 is null select @ad62_bmtexp3 = 0
/*---ad62_cvi---*/	if @ad62_bmtexp3_c is not null
/*---ad62_cvi---*/	select @ad62_bmtexp3 = convert(numeric(34,16),@ad62_bmtexp3_c)
/*---ad62_cvi---*/	if @ad62_biddtru is null select @ad62_biddtru = 0
/*---ad62_cvi---*/	if @ad62_biddtru_c is not null
/*---ad62_cvi---*/	select @ad62_biddtru = convert(int,@ad62_biddtru_c)
/*---ad62_cvi---*/	if @ad62_bmtvlbu is null select @ad62_bmtvlbu = 0
/*---ad62_cvi---*/	if @ad62_bmtvlbu_c is not null
/*---ad62_cvi---*/	select @ad62_bmtvlbu = convert(numeric(34,16),@ad62_bmtvlbu_c)
/*---ad62_cvi---*/	if @ad62_bmtexpu is null select @ad62_bmtexpu = 0
/*---ad62_cvi---*/	if @ad62_bmtexpu_c is not null
/*---ad62_cvi---*/	select @ad62_bmtexpu = convert(numeric(34,16),@ad62_bmtexpu_c)
/*---ad62_cvi---*/	if @ad62_amtpctu is null select @ad62_amtpctu = 0
/*---ad62_cvi---*/	if @ad62_amtpctu_c is not null
/*---ad62_cvi---*/	select @ad62_amtpctu = convert(numeric(34,16),@ad62_amtpctu_c)
/*---ad62_cvi---*/	if @ad62_bcded4 is null select @ad62_bcded4 = ''
/*---adbsm_cvi---*/	if @adbsm_xidclg is null select @adbsm_xidclg = ''
/*---adbsm_cvi---*/	if @adbsm_aiddbs is null select @adbsm_aiddbs = ''
/*---adbsm_cvi---*/	if @adbsm_alcdbs is null select @adbsm_alcdbs = ''
/*---adbsm_cvi---*/	if @adbsm_alldbs is null select @adbsm_alldbs = ''
/*---adco_cvi---*/	if @adco_aidprt is null select @adco_aidprt = ''
/*---adco_cvi---*/	if @adco_adtvl is null select @adco_adtvl = ''
/*---adco_cvi---*/	if @adco_bidssgc is null select @adco_bidssgc = ''
/*---adco_cvi---*/	if @adco_riddevc is null select @adco_riddevc = 0
/*---adco_cvi---*/	if @adco_riddevc_c is not null
/*---adco_cvi---*/	select @adco_riddevc = convert(smallint,@adco_riddevc_c)
/*---adco_cvi---*/	if @adco_aidcedc is null select @adco_aidcedc = ''
/*---adco_cvi---*/	if @adco_amtactc is null select @adco_amtactc = $0
/*---adcp_cvi---*/	if @adcp_aidtpo is null select @adcp_aidtpo = ''
/*---adcp_cvi---*/	if @adcp_ridtvl is null select @adcp_ridtvl = ''
/*---adcp_cvi---*/	if @adcp_bidzog is null select @adcp_bidzog = ''
/*---adcp_cvi---*/	if @adcp_bidcnc is null select @adcp_bidcnc = ''
/*---adcp_cvi---*/	if @adcp_ridtga is null select @adcp_ridtga = ''
/*---adcp_cvi---*/	if @adcp_bidatu0 is null select @adcp_bidatu0 = ''
/*---adcp_cvi---*/	if @adcp_bidaa5 is null select @adcp_bidaa5 = ''
/*---adcp_cvi---*/	if @adcp_bidea5 is null select @adcp_bidea5 = ''
/*---adcp_cvi---*/	if @adcp_bidatu1 is null select @adcp_bidatu1 = ''
/*---adcp_cvi---*/	if @adcp_bidca5 is null select @adcp_bidca5 = ''
/*---adcp_cvi---*/	if @adcp_bidch2 is null select @adcp_bidch2 = ''
/*---adcp_cvi---*/	if @adcp_bidch4 is null select @adcp_bidch4 = ''
/*---adcp_cvi---*/	if @adcp_bidch5 is null select @adcp_bidch5 = ''
/*---addvm_cvi---*/	if @addvm_xidclg is null select @addvm_xidclg = ''
/*---addvm_cvi---*/	if @addvm_aidddv is null select @addvm_aidddv = ''
/*---addvm_cvi---*/	if @addvm_alcddv is null select @addvm_alcddv = ''
/*---addvm_cvi---*/	if @addvm_allddv is null select @addvm_allddv = ''
/*---adec_cvi---*/	if @adec_aidprt is null select @adec_aidprt = ''
/*---adec_cvi---*/	if @adec_aidcls is null select @adec_aidcls = ''
/*---adec_cvi---*/	if @adec_adtvl is null select @adec_adtvl = ''
/*---adec_cvi---*/	if @adec_aztydet is null select @adec_aztydet = ''
/*---adec_cvi---*/	if @adec_amtcpp is null select @adec_amtcpp = $0
/*---adec_cvi---*/	if @adec_amtcipp is null select @adec_amtcipp = $0
/*---adec_cvi---*/	if @adec_amtcipm is null select @adec_amtcipm = $0
/*---adec_cvi---*/	if @adec_amtcpt is null select @adec_amtcpt = $0
/*---adec_cvi---*/	if @adec_amtcapu is null select @adec_amtcapu = $0
/*---adec_cvi---*/	if @adec_adtmpai is null select @adec_adtmpai = ''
/*---adec_cvi---*/	if @adec_adtclo is null select @adec_adtclo = ''
/*---adec_cvi---*/	if @adec_amtcdfe is null select @adec_amtcdfe = $0
/*---adec_cvi---*/	if @adec_anbpafe is null select @adec_anbpafe = $0
/*---adec_cvi---*/	if @adec_amtcpfe is null select @adec_amtcpfe = $0
/*---adec_cvi---*/	if @adec_amtran is null select @adec_amtran = $0
/*---adec_cvi---*/	if @adec_amtacfe is null select @adec_amtacfe = $0
/*---adec_cvi---*/	if @adec_amtcdec is null select @adec_amtcdec = $0
/*---adec_cvi---*/	if @adec_anbpaec is null select @adec_anbpaec = $0
/*---adec_cvi---*/	if @adec_amtcpec is null select @adec_amtcpec = $0
/*---adec_cvi---*/	if @adec_amtacec is null select @adec_amtacec = $0
/*---adec_cvi---*/	if @adec_amtndmx is null select @adec_amtndmx = $0
/*---adec_cvi---*/	if @adec_amtndrc is null select @adec_amtndrc = $0
/*---adec_cvi---*/	if @adec_amtndrd is null select @adec_amtndrd = $0
/*---adec_cvi---*/	if @adec_amtndct is null select @adec_amtndct = $0
/*---adec_cvi---*/	if @adec_amtndsc is null select @adec_amtndsc = $0
/*---adec_cvi---*/	if @adec_anbpart is null select @adec_anbpart = $0
/*---adec_cvi---*/	if @adec_anbpa1 is null select @adec_anbpa1 = $0
/*---adec_cvi---*/	if @adec_anbpa2 is null select @adec_anbpa2 = $0
/*---adec_cvi---*/	if @adec_azletcb is null select @adec_azletcb = ''
/*---adec_cvi---*/	if @adec_azletch is null select @adec_azletch = ''
/*---adem_cvi---*/	if @adem_aidmad is null select @adem_aidmad = ''
/*---adem_cvi---*/	if @adem_aidmela is null select @adem_aidmela = ''
/*---adem_cvi---*/	if @adem_ridval is null select @adem_ridval = 0
/*---adem_cvi---*/	if @adem_ridval_c is not null
/*---adem_cvi---*/	select @adem_ridval = convert(int,@adem_ridval_c)
/*---adem_cvi---*/	if @adem_aqtres is null select @adem_aqtres = 0
/*---adem_cvi---*/	if @adem_aqtres_c is not null
/*---adem_cvi---*/	select @adem_aqtres = convert(numeric(26,09),@adem_aqtres_c)
/*---adem_cvi---*/	if @adem_aqtaf is null select @adem_aqtaf = 0
/*---adem_cvi---*/	if @adem_aqtaf_c is not null
/*---adem_cvi---*/	select @adem_aqtaf = convert(numeric(26,09),@adem_aqtaf_c)
/*---adep_cvi---*/	if @adep_aidprt is null select @adep_aidprt = ''
/*---adep_cvi---*/	if @adep_ridintd is null select @adep_ridintd = ''
/*---ades_cvi---*/	if @ades_aidmad is null select @ades_aidmad = ''
/*---ades_cvi---*/	if @ades_aidmela is null select @ades_aidmela = ''
/*---ades_cvi---*/	if @ades_aqtres is null select @ades_aqtres = 0
/*---ades_cvi---*/	if @ades_aqtres_c is not null
/*---ades_cvi---*/	select @ades_aqtres = convert(numeric(26,09),@ades_aqtres_c)
/*---ades_cvi---*/	if @ades_aqtaf is null select @ades_aqtaf = 0
/*---ades_cvi---*/	if @ades_aqtaf_c is not null
/*---ades_cvi---*/	select @ades_aqtaf = convert(numeric(26,09),@ades_aqtaf_c)
/*---adif_cvi---*/	if @adif_aidlig is null select @adif_aidlig = ''
/*---adif_cvi---*/	if @adif_aidmad is null select @adif_aidmad = ''
/*---adif_cvi---*/	if @adif_acpdtng is null select @adif_acpdtng = $0
/*---adif_cvi---*/	if @adif_acpdtdf is null select @adif_acpdtdf = $0
/*---adif_cvi---*/	if @adif_amtdtvl is null select @adif_amtdtvl = $0
/*---adif_cvi---*/	if @adif_adtvlo is null select @adif_adtvlo = ''
/*---adif_cvi---*/	if @adif_aciann is null select @adif_aciann = ''
/*---ados_cvi---*/	if @ados_aidliga is null select @ados_aidliga = ''
/*---ados_cvi---*/	if @ados_aidlig is null select @ados_aidlig = ''
/*---ados_cvi---*/	if @ados_adteff is null select @ados_adteff = ''
/*---ados_cvi---*/	if @ados_aqtados is null select @ados_aqtados = 0
/*---ados_cvi---*/	if @ados_aqtados_c is not null
/*---ados_cvi---*/	select @ados_aqtados = convert(numeric(26,09),@ados_aqtados_c)
/*---adrc_cvi---*/	if @adrc_aidrcn is null select @adrc_aidrcn = ''
/*---adrc_cvi---*/	if @adrc_aidtcn is null select @adrc_aidtcn = ''
/*---adtb_cvi---*/	if @adtb_aiddtb_c is not null
/*---adtb_cvi---*/	select @adtb_aiddtb = convert(smallint,@adtb_aiddtb_c)
/*---adtb_cvi---*/	if @adtb_acddtb is null select @adtb_acddtb = ''
/*---adtg_cvi---*/	if @adtg_acddtg is null select @adtg_acddtg = ''
/*---adtr_cvi---*/	if @adtr_aidcdr is null select @adtr_aidcdr = ''
/*---adtr_cvi---*/	if @adtr_anoctr is null select @adtr_anoctr = 0
/*---adtr_cvi---*/	if @adtr_anoctr_c is not null
/*---adtr_cvi---*/	select @adtr_anoctr = convert(tinyint,@adtr_anoctr_c)
/*---adtr_cvi---*/	if @adtr_acdsig is null select @adtr_acdsig = ''
/*---adtr_cvi---*/	if @adtr_aidmtr is null select @adtr_aidmtr = 0
/*---adtr_cvi---*/	if @adtr_aidmtr_c is not null
/*---adtr_cvi---*/	select @adtr_aidmtr = convert(tinyint,@adtr_aidmtr_c)
/*---adty_cvi---*/	if @adty_aiddty_c is not null
/*---adty_cvi---*/	select @adty_aiddty = convert(tinyint,@adty_aiddty_c)
/*---adty_cvi---*/	if @adty_adtdval is null select @adty_adtdval = ''
/*---adty_cvi---*/	if @adty_adtvalc is null select @adty_adtvalc = ''
/*---adty_cvi---*/	if @adty_adtnpa is null select @adty_adtnpa = ''
/*---adty_cvi---*/	if @adty_adtdvam is null select @adty_adtdvam = ''
/*---adty_cvi---*/	if @adty_anoges is null select @adty_anoges = 0
/*---adty_cvi---*/	if @adty_anoges_c is not null
/*---adty_cvi---*/	select @adty_anoges = convert(smallint,@adty_anoges_c)
/*---adty_cvi---*/	if @adty_anoger is null select @adty_anoger = 0
/*---adty_cvi---*/	if @adty_anoger_c is not null
/*---adty_cvi---*/	select @adty_anoger = convert(smallint,@adty_anoger_c)
/*---adty_cvi---*/	if @adty_anoged is null select @adty_anoged = 0
/*---adty_cvi---*/	if @adty_anoged_c is not null
/*---adty_cvi---*/	select @adty_anoged = convert(smallint,@adty_anoged_c)
/*---adty_cvi---*/	if @adty_anbpara is null select @adty_anbpara = $0
/*---adty_cvi---*/	if @adty_anbpare is null select @adty_anbpare = $0
/*---adui_cvi---*/	if @adui_anuwfc is null select @adui_anuwfc = 0
/*---adui_cvi---*/	if @adui_anuwfc_c is not null
/*---adui_cvi---*/	select @adui_anuwfc = convert(tinyint,@adui_anuwfc_c)
/*---adui_cvi---*/	if @adui_anucycl is null select @adui_anucycl = 0
/*---adui_cvi---*/	if @adui_anucycl_c is not null
/*---adui_cvi---*/	select @adui_anucycl = convert(tinyint,@adui_anucycl_c)
/*---adui_cvi---*/	if @adui_aid01ca is null select @adui_aid01ca = '1'
/*---adui_cvi---*/	if @adui_ace01ca is not null
/*---adui_cvi---*/	select @adui_aid01ca = null
/*---adui_cvi---*/	if @adui_atycycl is null select @adui_atycycl = ''
/*---adui_cvi---*/	if @adui_adhcron is null select @adui_adhcron = ''
/*---adui_cvi---*/	if @adui_admcron is null select @adui_admcron = ''
/*---adui_cvi---*/	if @adui_adtcron is null select @adui_adtcron = ''
/*---adui_cvi---*/	if @adui_adhjcro is null select @adui_adhjcro = ''
/*---adui_cvi---*/	if @adui_adhjscr is null select @adui_adhjscr = ''
/*---adui_cvi---*/	if @adui_allcron is null select @adui_allcron = ''
/*---adui_cvi---*/	if @adui_atxcron is null select @adui_atxcron = ''
/*---advi_cvi---*/	if @advi_aiddvp is null select @advi_aiddvp = ''
/*---advi_cvi---*/	if @advi_bcdcre is null select @advi_bcdcre = ''
/*---advi_cvi---*/	if @advi_amtdvnc is null select @advi_amtdvnc = 0
/*---advi_cvi---*/	if @advi_amtdvac is null select @advi_amtdvac = 0
/*---advi_cvi---*/	if @advi_atxdva is null select @advi_atxdva = 0
/*---advi_cvi---*/	if @advi_amtdpnc is null select @advi_amtdpnc = $0
/*---advi_cvi---*/	if @advi_amtdpnr is null select @advi_amtdpnr = $0
/*---advi_cvi---*/	if @advi_amtdpac is null select @advi_amtdpac = $0
/*---advi_cvi---*/	if @advi_amtdpar is null select @advi_amtdpar = $0
/*---advi_cvi---*/	if @advi_amtrpnc is null select @advi_amtrpnc = $0
/*---advi_cvi---*/	if @advi_amtrpnr is null select @advi_amtrpnr = $0
/*---advi_cvi---*/	if @advi_amtrpac is null select @advi_amtrpac = $0
/*---advi_cvi---*/	if @advi_amtrpar is null select @advi_amtrpar = $0
/*---advi_cvi---*/	if @advi_atxcotr is null select @advi_atxcotr = 0
/*---advi_cvi---*/	if @advi_atxpair is null select @advi_atxpair = 0
/*---advi_cvi---*/	if @advi_atxrefc is null select @advi_atxrefc = 0
/*---advi_cvi---*/	if @advi_atxreff is null select @advi_atxreff = 0
/*---advi_cvi---*/	if @advi_amtdvbc is null select @advi_amtdvbc = 0
/*---advi_cvi---*/	if @advi_bid01br is null select @advi_bid01br = '1'
/*---advi_cvi---*/	if @advi_bce01br is not null
/*---advi_cvi---*/	select @advi_bid01br = null
/*---advl_cvi---*/	if @advl_aidprt is null select @advl_aidprt = ''
/*---advl_cvi---*/	if @advl_adtvl is null select @advl_adtvl = ''
/*---advl_cvi---*/	if @advl_aidcls is null select @advl_aidcls = ''
/*---advl_cvi---*/	if @advl_aidcla is null select @advl_aidcla = ''
/*---advl_cvi---*/	if @advl_acecla is not null
/*---advl_cvi---*/	select @advl_aidcla = null
/*---advl_cvi---*/	if @advl_aidrpr is null select @advl_aidrpr = ''
/*---advl_cvi---*/	if @advl_aziddvl is null select @advl_aziddvl = ''
/*---advl_cvi---*/	if @advl_amtdvl is null select @advl_amtdvl = 0
/*---advl_cvi---*/	if @advl_amtdvl_c is not null
/*---advl_cvi---*/	select @advl_amtdvl = convert(numeric(34,16),@advl_amtdvl_c)
/*---advl_cvi---*/	if @advl_amtdanc is null select @advl_amtdanc = $0
/*---advl_cvi---*/	if @advl_amtdvlr is null select @advl_amtdvlr = 0
/*---advl_cvi---*/	if @advl_amtdvlr_c is not null
/*---advl_cvi---*/	select @advl_amtdvlr = convert(numeric(34,16),@advl_amtdvlr_c)
/*---advl_cvi---*/	if @advl_amtdanr is null select @advl_amtdanr = $0
/*---advl_cvi---*/	if @advl_aidtrg is null select @advl_aidtrg = ''
/*---advl_cvi---*/	if @advl_bidreg is null select @advl_bidreg = ''
/*---advo_cvi---*/	if @advo_aiddvt is null select @advo_aiddvt = ''
/*---advo_cvi---*/	if @advo_bcdcre is null select @advo_bcdcre = ''
/*---advo_cvi---*/	if @advo_amsdvnc is null select @advo_amsdvnc = ''
/*---advo_cvi---*/	if @advo_amsdvac is null select @advo_amsdvac = ''
/*---advo_cvi---*/	if @advo_atsdva is null select @advo_atsdva = ''
/*---advo_cvi---*/	if @advo_amsdpnc is null select @advo_amsdpnc = ''
/*---advo_cvi---*/	if @advo_amsdpnr is null select @advo_amsdpnr = ''
/*---advo_cvi---*/	if @advo_amsdpac is null select @advo_amsdpac = ''
/*---advo_cvi---*/	if @advo_amsdpar is null select @advo_amsdpar = ''
/*---advo_cvi---*/	if @advo_atscotr is null select @advo_atscotr = ''
/*---advo_cvi---*/	if @advo_atspair is null select @advo_atspair = ''
/*---advo_cvi---*/	if @advo_atsrefc is null select @advo_atsrefc = ''
/*---advo_cvi---*/	if @advo_atsreff is null select @advo_atsreff = ''
/*---advo_cvi---*/	if @advo_amsdvbc is null select @advo_amsdvbc = ''
/*---advo_cvi---*/	if @advo_bid01br is null select @advo_bid01br = '1'
/*---advo_cvi---*/	if @advo_bce01br is not null
/*---advo_cvi---*/	select @advo_bid01br = null
/*---advp_cvi---*/	if @advp_aidprt is null select @advp_aidprt = ''
/*---advp_cvi---*/	if @advp_adtges is null select @advp_adtges = ''
/*---advp_cvi---*/	if @advp_anoged is null select @advp_anoged = 0
/*---advp_cvi---*/	if @advp_anoged_c is not null
/*---advp_cvi---*/	select @advp_anoged = convert(smallint,@advp_anoged_c)
/*---advp_cvi---*/	if @advp_aidcma is null select @advp_aidcma = ''
/*---advp_cvi---*/	if @advp_acecma is not null
/*---advp_cvi---*/	select @advp_aidcma = null
/*---advp_cvi---*/	if @advp_xidsft is null select @advp_xidsft = ''
/*---advp_cvi---*/	if @advp_xidsfte is null select @advp_xidsfte = ''
/*---advp_cvi---*/	if @advp_aiddvpo is null select @advp_aiddvpo = ''
/*---advp_cvi---*/	if @advp_adtcta is null select @advp_adtcta = ''
/*---advp_cvi---*/	if @advp_adtdet is null select @advp_adtdet = ''
/*---advp_cvi---*/	if @advp_anodet is null select @advp_anodet = 0
/*---advp_cvi---*/	if @advp_anodet_c is not null
/*---advp_cvi---*/	select @advp_anodet = convert(int,@advp_anodet_c)
/*---advp_cvi---*/	if @advp_aznocpn is null select @advp_aznocpn = ''
/*---advp_cvi---*/	if @advp_azromad is null select @advp_azromad = ''
/*---advp_cvi---*/	if @advp_aidord is null select @advp_aidord = ''
/*---advp_cvi---*/	if @advp_aidlig is null select @advp_aidlig = ''
/*---advp_cvi---*/	if @advp_aidpora is null select @advp_aidpora = ''
/*---advp_cvi---*/	if @advp_aqtdv is null select @advp_aqtdv = 0
/*---advp_cvi---*/	if @advp_aqtdv_c is not null
/*---advp_cvi---*/	select @advp_aqtdv = convert(numeric(26,09),@advp_aqtdv_c)
/*---advp_cvi---*/	if @advp_aqtevr is null select @advp_aqtevr = 0
/*---advp_cvi---*/	if @advp_aqtevr_c is not null
/*---advp_cvi---*/	select @advp_aqtevr = convert(numeric(26,09),@advp_aqtevr_c)
/*---advp_cvi---*/	if @advp_riddevd is null select @advp_riddevd = 0
/*---advp_cvi---*/	if @advp_riddevd_c is not null
/*---advp_cvi---*/	select @advp_riddevd = convert(smallint,@advp_riddevd_c)
/*---advp_cvi---*/	if @advp_aznpmad is null select @advp_aznpmad = ''
/*---advp_cvi---*/	if @advp_bidmoil is null select @advp_bidmoil = ''
/*---advp_cvi---*/	if @advp_bidtie is null select @advp_bidtie = ''
/*---advt_cvi---*/	if @advt_xiduti is null select @advt_xiduti = ''
/*---advt_cvi---*/	if @advt_aisprt is null select @advt_aisprt = ''
/*---advt_cvi---*/	if @advt_adtmes is null select @advt_adtmes = ''
/*---advt_cvi---*/	if @advt_anomes is null select @advt_anomes = 0
/*---advt_cvi---*/	if @advt_anomes_c is not null
/*---advt_cvi---*/	select @advt_anomes = convert(smallint,@advt_anomes_c)
/*---advt_cvi---*/	if @advt_adscta is null select @advt_adscta = ''
/*---advt_cvi---*/	if @advt_adsdet is null select @advt_adsdet = ''
/*---advt_cvi---*/	if @advt_aznocpn is null select @advt_aznocpn = ''
/*---advt_cvi---*/	if @advt_azromad is null select @advt_azromad = ''
/*---advt_cvi---*/	if @advt_aisord is null select @advt_aisord = ''
/*---advt_cvi---*/	if @advt_aqsdv is null select @advt_aqsdv = ''
/*---advt_cvi---*/	if @advt_aiscev is null select @advt_aiscev = ''
/*---advt_cvi---*/	if @advt_acecev is null select @advt_acecev = ''
/*---advt_cvi---*/	if @advt_aisori is null select @advt_aisori = ''
/*---advt_cvi---*/	if @advt_acepla is null select @advt_acepla = ''
/*---advt_cvi---*/	if @advt_ace01 is null select @advt_ace01 = ''
/*---advt_cvi---*/	if @advt_bcecmo is null select @advt_bcecmo = ''
/*---advt_cvi---*/	if @advt_bnobra is null select @advt_bnobra = ''
/*---advt_cvi---*/	if @advt_aispor is null select @advt_aispor = ''
/*---advt_cvi---*/	if @advt_ais01ne is null select @advt_ais01ne = ''
/*---advt_cvi---*/	if @advt_rcedevd is null select @advt_rcedevd = ''
/*---advt_cvi---*/	if @advt_aceplar is null select @advt_aceplar = ''
/*---ae05f_cvi---*/	if @ae05f_ridval is null select @ae05f_ridval = 0
/*---ae05f_cvi---*/	if @ae05f_ridval_c is not null
/*---ae05f_cvi---*/	select @ae05f_ridval = convert(int,@ae05f_ridval_c)
/*---ae05f_cvi---*/	if @ae05f_anoidm is null select @ae05f_anoidm = 0
/*---ae05f_cvi---*/	if @ae05f_anoidm_c is not null
/*---ae05f_cvi---*/	select @ae05f_anoidm = convert(int,@ae05f_anoidm_c)
/*---ae05_cvi---*/	if @ae05_rcevalt is null select @ae05_rcevalt = ''
/*---ae05_cvi---*/	if @ae05_ridoriv is null select @ae05_ridoriv = ''
/*---ae05_cvi---*/	if @ae05_rcepla is null select @ae05_rcepla = ''
/*---ae05_cvi---*/	if @ae05_rdtvddc is null select @ae05_rdtvddc = ''
/*---ae05_cvi---*/	if @ae05_aze05w is null select @ae05_aze05w = ''
/*---ae05_cvi---*/	if @ae05_rdtvdfc is null select @ae05_rdtvdfc = ''
/*---ae05_cvi---*/	if @ae05_rlcgvl is null select @ae05_rlcgvl = ''
/*---ae05_cvi---*/	if @ae05_rlsgvl is null select @ae05_rlsgvl = ''
/*---ae05_cvi---*/	if @ae05_rllgvl is null select @ae05_rllgvl = ''
/*---ae05_cvi---*/	if @ae05_ridtin is null select @ae05_ridtin = ''
/*---ae05_cvi---*/	if @ae05_rcdvl is null select @ae05_rcdvl = ''
/*---ae05_cvi---*/	if @ae05_rnbtie is null select @ae05_rnbtie = $0
/*---ae05_cvi---*/	if @ae05_ridmcp is null select @ae05_ridmcp = ''
/*---ae05_cvi---*/	if @ae05_rnbvota is null select @ae05_rnbvota = 0
/*---ae05_cvi---*/	if @ae05_rnbvota_c is not null
/*---ae05_cvi---*/	select @ae05_rnbvota = convert(numeric(18,00),@ae05_rnbvota_c)
/*---ae05_cvi---*/	if @ae05_rmtpxe is null select @ae05_rmtpxe = 0
/*---ae05_cvi---*/	if @ae05_rmtpxe_c is not null
/*---ae05_cvi---*/	select @ae05_rmtpxe = convert(numeric(34,16),@ae05_rmtpxe_c)
/*---ae05_cvi---*/	if @ae05_rcedeve is null select @ae05_rcedeve = ''
/*---ae05_cvi---*/	if @ae05_rmtnom is null select @ae05_rmtnom = 0
/*---ae05_cvi---*/	if @ae05_rmtnom_c is not null
/*---ae05_cvi---*/	select @ae05_rmtnom = convert(numeric(34,16),@ae05_rmtnom_c)
/*---ae05_cvi---*/	if @ae05_rcedevn is null select @ae05_rcedevn = ''
/*---ae05_cvi---*/	if @ae05_rtxnom is null select @ae05_rtxnom = 0
/*---ae05_cvi---*/	if @ae05_rmtnom6 is null select @ae05_rmtnom6 = 0
/*---ae05_cvi---*/	if @ae05_rmtnom6_c is not null
/*---ae05_cvi---*/	select @ae05_rmtnom6 = convert(numeric(34,16),@ae05_rmtnom6_c)
/*---ae05_cvi---*/	if @ae05_rcedev6 is null select @ae05_rcedev6 = ''
/*---ae05_cvi---*/	if @ae05_rcepays is null select @ae05_rcepays = ''
/*---ae05_cvi---*/	if @ae05_ridmvi is null select @ae05_ridmvi = ''
/*---ae05_cvi---*/	if @ae05_rcdsecg is null select @ae05_rcdsecg = 0
/*---ae05_cvi---*/	if @ae05_rcdsecg_c is not null
/*---ae05_cvi---*/	select @ae05_rcdsecg = convert(tinyint,@ae05_rcdsecg_c)
/*---ae05_cvi---*/	if @ae05_rcdsecp is null select @ae05_rcdsecp = 0
/*---ae05_cvi---*/	if @ae05_rcdsecp_c is not null
/*---ae05_cvi---*/	select @ae05_rcdsecp = convert(tinyint,@ae05_rcdsecp_c)
/*---ae05_cvi---*/	if @ae05_rceemet is null select @ae05_rceemet = ''
/*---ae05_cvi---*/	if @ae05_rlcgso is null select @ae05_rlcgso = ''
/*---ae05_cvi---*/	if @ae05_rcloc4 is null select @ae05_rcloc4 = 0
/*---ae05_cvi---*/	if @ae05_rcloc4_c is not null
/*---ae05_cvi---*/	select @ae05_rcloc4 = convert(int,@ae05_rcloc4_c)
/*---ae05_cvi---*/	if @ae05_ridoc3 is null select @ae05_ridoc3 = ''
/*---ae05_cvi---*/	if @ae05_rdtpdtd is null select @ae05_rdtpdtd = ''
/*---ae05_cvi---*/	if @ae05_rdtter is null select @ae05_rdtter = ''
/*---ae05_cvi---*/	if @ae05_rmtter is null select @ae05_rmtter = $0
/*---ae05_cvi---*/	if @ae05_rdtprbt is null select @ae05_rdtprbt = ''
/*---ae05_cvi---*/	if @ae05_rmtprbt is null select @ae05_rmtprbt = $0
/*---ae05_cvi---*/	if @ae05_ridmexf is null select @ae05_ridmexf = 0
/*---ae05_cvi---*/	if @ae05_ridmexf_c is not null
/*---ae05_cvi---*/	select @ae05_ridmexf = convert(tinyint,@ae05_ridmexf_c)
/*---ae05_cvi---*/	if @ae05_ridmam is null select @ae05_ridmam = 0
/*---ae05_cvi---*/	if @ae05_ridmam_c is not null
/*---ae05_cvi---*/	select @ae05_ridmam = convert(smallint,@ae05_ridmam_c)
/*---ae05_cvi---*/	if @ae05_rdtjou is null select @ae05_rdtjou = ''
/*---ae05_cvi---*/	if @ae05_ridmex is null select @ae05_ridmex = 0
/*---ae05_cvi---*/	if @ae05_ridmex_c is not null
/*---ae05_cvi---*/	select @ae05_ridmex = convert(tinyint,@ae05_ridmex_c)
/*---ae05_cvi---*/	if @ae05_rcedev is null select @ae05_rcedev = ''
/*---ae05_cvi---*/	if @ae05_rcimcoc is null select @ae05_rcimcoc = ''
/*---ae05_cvi---*/	if @ae05_aidges is null select @ae05_aidges = ''
/*---ae05_cvi---*/	if @ae05_aidgge is null select @ae05_aidgge = ''
/*---ae05_cvi---*/	if @ae05_xidutio is null select @ae05_xidutio = ''
/*---ae05_cvi---*/	if @ae05_xdtcreo is null select @ae05_xdtcreo = ''
/*---ae05_cvi---*/	if @ae05_xdtmajo is null select @ae05_xdtmajo = ''
/*---ae05_cvi---*/	if @ae05_ridtbo is null select @ae05_ridtbo = 0
/*---ae05_cvi---*/	if @ae05_ridtbo_c is not null
/*---ae05_cvi---*/	select @ae05_ridtbo = convert(tinyint,@ae05_ridtbo_c)
/*---ae05_cvi---*/	if @ae05_azrisq is null select @ae05_azrisq = ''
/*---ae05_cvi---*/	if @ae05_ridtpo is null select @ae05_ridtpo = ''
/*---ae05_cvi---*/	if @ae05_ridtga is null select @ae05_ridtga = ''
/*---ae05_cvi---*/	if @ae05_rlstga2 is null select @ae05_rlstga2 = ''
/*---ae05_cvi---*/	if @ae05_ridtob is null select @ae05_ridtob = ''
/*---ae05_cvi---*/	if @ae05_rnbcfci is null select @ae05_rnbcfci = 0
/*---ae05_cvi---*/	if @ae05_rnbcfci_c is not null
/*---ae05_cvi---*/	select @ae05_rnbcfci = convert(tinyint,@ae05_rnbcfci_c)
/*---ae05_cvi---*/	if @ae05_rnbbca is null select @ae05_rnbbca = $0
/*---ae05_cvi---*/	if @ae05_rlsind5 is null select @ae05_rlsind5 = ''
/*---ae05_cvi---*/	if @ae05_rtxmga is null select @ae05_rtxmga = 0
/*---ae05_cvi---*/	if @ae05_rtxmgl is null select @ae05_rtxmgl = 0
/*---ae05_cvi---*/	if @ae05_rtxmax is null select @ae05_rtxmax = 0
/*---ae05_cvi---*/	if @ae05_rtxmin is null select @ae05_rtxmin = 0
/*---ae05_cvi---*/	if @ae05_rztyptx is null select @ae05_rztyptx = ''
/*---ae05_cvi---*/	if @ae05_bidcnc is null select @ae05_bidcnc = ''
/*---ae05_cvi---*/	if @ae05_ridcnv is null select @ae05_ridcnv = 0
/*---ae05_cvi---*/	if @ae05_ridcnv_c is not null
/*---ae05_cvi---*/	select @ae05_ridcnv = convert(tinyint,@ae05_ridcnv_c)
/*---ae05_cvi---*/	if @ae05_rnbdecj is null select @ae05_rnbdecj = 0
/*---ae05_cvi---*/	if @ae05_rnbdecj_c is not null
/*---ae05_cvi---*/	select @ae05_rnbdecj = convert(tinyint,@ae05_rnbdecj_c)
/*---ae05_cvi---*/	if @ae05_ridtfi is null select @ae05_ridtfi = ''
/*---ae05_cvi---*/	if @ae05_rdtjo is null select @ae05_rdtjo = ''
/*---ae05_cvi---*/	if @ae05_rceval1 is null select @ae05_rceval1 = ''
/*---ae05_cvi---*/	if @ae05_xidceen is null select @ae05_xidceen = ''
/*---ae05_cvi---*/	if @ae05_rceemen is null select @ae05_rceemen = ''
/*---ae05_cvi---*/	if @ae05_ridorin is null select @ae05_ridorin = ''
/*---ae05_cvi---*/	if @ae05_rdtnotc is null select @ae05_rdtnotc = ''
/*---ae05_cvi---*/	if @ae05_rznotc is null select @ae05_rznotc = ''
/*---ae05_cvi---*/	if @ae05_rdtnotl is null select @ae05_rdtnotl = ''
/*---ae05_cvi---*/	if @ae05_rznotl is null select @ae05_rznotl = ''
/*---ae05_cvi---*/	if @ae05_rdtnotv is null select @ae05_rdtnotv = ''
/*---ae05_cvi---*/	if @ae05_rznotv is null select @ae05_rznotv = ''
/*---ae05_cvi---*/	if @ae05_ridval is null select @ae05_ridval = 0
/*---ae05_cvi---*/	if @ae05_ridval_c is not null
/*---ae05_cvi---*/	select @ae05_ridval = convert(int,@ae05_ridval_c)
/*---ae05_cvi---*/	if @ae05_rllsecg is null select @ae05_rllsecg = ''
/*---ae05_cvi---*/	if @ae05_rllsecp is null select @ae05_rllsecp = ''
/*---ae05_cvi---*/	if @ae05_rclse1 is null select @ae05_rclse1 = 0
/*---ae05_cvi---*/	if @ae05_rclse1_c is not null
/*---ae05_cvi---*/	select @ae05_rclse1 = convert(smallint,@ae05_rclse1_c)
/*---ae05_cvi---*/	if @ae05_rllse1 is null select @ae05_rllse1 = ''
/*---ae05_cvi---*/	if @ae05_rclse2 is null select @ae05_rclse2 = 0
/*---ae05_cvi---*/	if @ae05_rclse2_c is not null
/*---ae05_cvi---*/	select @ae05_rclse2 = convert(smallint,@ae05_rclse2_c)
/*---ae05_cvi---*/	if @ae05_rllse2 is null select @ae05_rllse2 = ''
/*---ae05_cvi---*/	if @ae05_rclse3 is null select @ae05_rclse3 = 0
/*---ae05_cvi---*/	if @ae05_rclse3_c is not null
/*---ae05_cvi---*/	select @ae05_rclse3 = convert(smallint,@ae05_rclse3_c)
/*---ae05_cvi---*/	if @ae05_rllse3 is null select @ae05_rllse3 = ''
/*---ae05_cvi---*/	if @ae05_rcese0 is null select @ae05_rcese0 = ''
/*---ae05_cvi---*/	if @ae05_rcdseu is null select @ae05_rcdseu = ''
/*---ae05_cvi---*/	if @ae05_rllsen is null select @ae05_rllsen = ''
/*---ae05_cvi---*/	if @ae05_rlcsen is null select @ae05_rlcsen = ''
/*---ae05_cvi---*/	if @ae05_bdt1tmb is null select @ae05_bdt1tmb = ''
/*---ae05_cvi---*/	if @ae05_rce01ia is null select @ae05_rce01ia = ''
/*---ae05_cvi---*/	if @ae05_rllgso is null select @ae05_rllgso = ''
/*---ae05_cvi---*/	if @ae05_rznotp is null select @ae05_rznotp = ''
/*---ae05_cvi---*/	if @ae05_rdtnotp is null select @ae05_rdtnotp = ''
/*---ae05_cvi---*/	if @ae05_rznotm is null select @ae05_rznotm = ''
/*---ae05_cvi---*/	if @ae05_rdtnotm is null select @ae05_rdtnotm = ''
/*---ae05_cvi---*/	if @ae05_rznotpc is null select @ae05_rznotpc = ''
/*---ae05_cvi---*/	if @ae05_rdtnopc is null select @ae05_rdtnopc = ''
/*---ae05_cvi---*/	if @ae05_rznotpl is null select @ae05_rznotpl = ''
/*---ae05_cvi---*/	if @ae05_rdtnopl is null select @ae05_rdtnopl = ''
/*---ae05_cvi---*/	if @ae05_rznotmc is null select @ae05_rznotmc = ''
/*---ae05_cvi---*/	if @ae05_rdtnomc is null select @ae05_rdtnomc = ''
/*---ae05_cvi---*/	if @ae05_rznotml is null select @ae05_rznotml = ''
/*---ae05_cvi---*/	if @ae05_rdtnoml is null select @ae05_rdtnoml = ''
/*---ae05_cvi---*/	if @ae05_rmtffi is null select @ae05_rmtffi = 0
/*---ae05_cvi---*/	if @ae05_rdtffi is null select @ae05_rdtffi = ''
/*---ae05_cvi---*/	if @ae05_rcepaye is null select @ae05_rcepaye = ''
/*---ae05_cvi---*/	if @ae05_rcepayr is null select @ae05_rcepayr = ''
/*---ae05_cvi---*/	if @ae05_rlsrgp is null select @ae05_rlsrgp = ''
/*---ae05_cvi---*/	if @ae05_rnbtio is null select @ae05_rnbtio = $0
/*---ae05_cvi---*/	if @ae05_rmtemi is null select @ae05_rmtemi = $0
/*---ae05_cvi---*/	if @ae05_rgpemet is null select @ae05_rgpemet = ''
/*---ae05_cvi---*/	if @ae05_ridtnop is null select @ae05_ridtnop = ''
/*---ae05_cvi---*/	if @ae05_rlltnop is null select @ae05_rlltnop = ''
/*---ae05_cvi---*/	if @ae05_ridtnom is null select @ae05_ridtnom = ''
/*---ae05_cvi---*/	if @ae05_rlltnom is null select @ae05_rlltnom = ''
/*---ae05_cvi---*/	if @ae05_rlcpaye is null select @ae05_rlcpaye = ''
/*---ae05_cvi---*/	if @ae05_rllrgp is null select @ae05_rllrgp = ''
/*---ae05_cvi---*/	if @ae05_rtxipc is null select @ae05_rtxipc = 0
/*---ae05_cvi---*/	if @ae05_adtpal is null select @ae05_adtpal = ''
/*---ae05_cvi---*/	if @ae05_ridtchc is null select @ae05_ridtchc = 0
/*---ae05_cvi---*/	if @ae05_ridtchc_c is not null
/*---ae05_cvi---*/	select @ae05_ridtchc = convert(tinyint,@ae05_ridtchc_c)
/*---ae05_cvi---*/	if @ae05_rlltchc is null select @ae05_rlltchc = ''
/*---ae05_cvi---*/	if @ae05_rcdcic is null select @ae05_rcdcic = ''
/*---ae05_cvi---*/	if @ae05_rcdlei is null select @ae05_rcdlei = ''
/*---ae05_cvi---*/	if @ae05_rcdsec is null select @ae05_rcdsec = ''
/*---ae05_cvi---*/	if @ae05_rllsec is null select @ae05_rllsec = ''
/*---ae05_cvi---*/	if @ae05_blld08 is null select @ae05_blld08 = ''
/*---ae05_cvi---*/	if @ae05_bcdtie is null select @ae05_bcdtie = ''
/*---ae05_cvi---*/	if @ae05_blltie is null select @ae05_blltie = ''
/*---ae05_cvi---*/	if @ae05_rcdaif is null select @ae05_rcdaif = ''
/*---ae05_cvi---*/	if @ae05_rllaif is null select @ae05_rllaif = ''
/*---ae05_cvi---*/	if @ae05_bcdmdm is null select @ae05_bcdmdm = ''
/*---ae05_cvi---*/	if @ae05_rmtnome is null select @ae05_rmtnome = 0
/*---ae05_cvi---*/	if @ae05_rmtnome_c is not null
/*---ae05_cvi---*/	select @ae05_rmtnome = convert(numeric(34,16),@ae05_rmtnome_c)
/*---ae05_cvi---*/	if @ae05_xdtcrv is null select @ae05_xdtcrv = ''
/*---ae05_cvi---*/	if @ae05_bcoefdg is null select @ae05_bcoefdg = 0
/*---ae05_cvi---*/	if @ae05_bcoefdg_c is not null
/*---ae05_cvi---*/	select @ae05_bcoefdg = convert(numeric(34,16),@ae05_bcoefdg_c)
/*---ae05_cvi---*/	if @ae05_ridmka is null select @ae05_ridmka = 0
/*---ae05_cvi---*/	if @ae05_ridmka_c is not null
/*---ae05_cvi---*/	select @ae05_ridmka = convert(tinyint,@ae05_ridmka_c)
/*---ae05_cvi---*/	if @ae05_rcemetr is null select @ae05_rcemetr = ''
/*---ae05_cvi---*/	if @ae05_rllgsor is null select @ae05_rllgsor = ''
/*---ae06f_cvi---*/	if @ae06f_bidcmo is null select @ae06f_bidcmo = 0
/*---ae06f_cvi---*/	if @ae06f_bidcmo_c is not null
/*---ae06f_cvi---*/	select @ae06f_bidcmo = convert(int,@ae06f_bidcmo_c)
/*---ae06f_cvi---*/	if @ae06f_anoidm is null select @ae06f_anoidm = 0
/*---ae06f_cvi---*/	if @ae06f_anoidm_c is not null
/*---ae06f_cvi---*/	select @ae06f_anoidm = convert(int,@ae06f_anoidm_c)
/*---ae06_cvi---*/	if @ae06_aide05 is null select @ae06_aide05 = ''
/*---ae06_cvi---*/	if @ae06_aze05w is null select @ae06_aze05w = ''
/*---ae06_cvi---*/	if @ae06_rcevalt is null select @ae06_rcevalt = ''
/*---ae06_cvi---*/	if @ae06_ridoriv is null select @ae06_ridoriv = ''
/*---ae06_cvi---*/	if @ae06_rcepla is null select @ae06_rcepla = ''
/*---ae06_cvi---*/	if @ae06_aide05j is null select @ae06_aide05j = ''
/*---ae06_cvi---*/	if @ae06_aze05wj is null select @ae06_aze05wj = ''
/*---ae06_cvi---*/	if @ae06_rdtech is null select @ae06_rdtech = ''
/*---ae06_cvi---*/	if @ae06_bcecmo is null select @ae06_bcecmo = ''
/*---ae06_cvi---*/	if @ae06_bidtcr is null select @ae06_bidtcr = ''
/*---ae06_cvi---*/	if @ae06_bnobra is null select @ae06_bnobra = ''
/*---ae06_cvi---*/	if @ae06_bidtco is null select @ae06_bidtco = ''
/*---ae06_cvi---*/	if @ae06_azcdco is null select @ae06_azcdco = ''
/*---ae06_cvi---*/	if @ae06_azlcco is null select @ae06_azlcco = ''
/*---ae06_cvi---*/	if @ae06_bdteff is null select @ae06_bdteff = ''
/*---ae06_cvi---*/	if @ae06_rnbbca is null select @ae06_rnbbca = $0
/*---ae06_cvi---*/	if @ae06_bid011b is null select @ae06_bid011b = '1'
/*---ae06_cvi---*/	if @ae06_bce011b is not null
/*---ae06_cvi---*/	select @ae06_bid011b = null
/*---ae06_cvi---*/	if @ae06_bid01db is null select @ae06_bid01db = '1'
/*---ae06_cvi---*/	if @ae06_bce01db is not null
/*---ae06_cvi---*/	select @ae06_bid01db = null
/*---ae06_cvi---*/	if @ae06_ridtch is null select @ae06_ridtch = 0
/*---ae06_cvi---*/	if @ae06_ridtch_c is not null
/*---ae06_cvi---*/	select @ae06_ridtch = convert(tinyint,@ae06_ridtch_c)
/*---ae06_cvi---*/	if @ae06_bnojou is null select @ae06_bnojou = 0
/*---ae06_cvi---*/	if @ae06_bnojou_c is not null
/*---ae06_cvi---*/	select @ae06_bnojou = convert(smallint,@ae06_bnojou_c)
/*---ae06_cvi---*/	if @ae06_rlsind5 is null select @ae06_rlsind5 = ''
/*---ae06_cvi---*/	if @ae06_btxnom is null select @ae06_btxnom = 0
/*---ae06_cvi---*/	if @ae06_btxmga is null select @ae06_btxmga = 0
/*---ae06_cvi---*/	if @ae06_btxmgl is null select @ae06_btxmgl = 0
/*---ae06_cvi---*/	if @ae06_ridsso is null select @ae06_ridsso = ''
/*---ae06_cvi---*/	if @ae06_ridtpe is null select @ae06_ridtpe = ''
/*---ae06_cvi---*/	if @ae06_rmtpxx is null select @ae06_rmtpxx = $0
/*---ae06_cvi---*/	if @ae06_rnbqoj is null select @ae06_rnbqoj = 0
/*---ae06_cvi---*/	if @ae06_rnbqoj_c is not null
/*---ae06_cvi---*/	select @ae06_rnbqoj = convert(numeric(15,09),@ae06_rnbqoj_c)
/*---ae06_cvi---*/	if @ae06_rmtmin is null select @ae06_rmtmin = $0
/*---ae06_cvi---*/	if @ae06_rmtmax is null select @ae06_rmtmax = $0
/*---ae06_cvi---*/	if @ae06_rnbcfm is null select @ae06_rnbcfm = 0
/*---ae06_cvi---*/	if @ae06_ridval is null select @ae06_ridval = 0
/*---ae06_cvi---*/	if @ae06_ridval_c is not null
/*---ae06_cvi---*/	select @ae06_ridval = convert(int,@ae06_ridval_c)
/*---ae06_cvi---*/	if @ae06_bid01rg is null select @ae06_bid01rg = '1'
/*---ae06_cvi---*/	if @ae06_bce01rg is not null
/*---ae06_cvi---*/	select @ae06_bid01rg = null
/*---ae06_cvi---*/	if @ae06_ridtchp is null select @ae06_ridtchp = 0
/*---ae06_cvi---*/	if @ae06_ridtchp_c is not null
/*---ae06_cvi---*/	select @ae06_ridtchp = convert(tinyint,@ae06_ridtchp_c)
/*---ae06_cvi---*/	if @ae06_btxcfc is null select @ae06_btxcfc = 0
/*---ae06_cvi---*/	if @ae06_bdt1tmb is null select @ae06_bdt1tmb = ''
/*---ae06_cvi---*/	if @ae06_adtpal is null select @ae06_adtpal = ''
/*---ae07f_cvi---*/	if @ae07f_aidlig is null select @ae07f_aidlig = ''
/*---ae07f_cvi---*/	if @ae07f_anoidm is null select @ae07f_anoidm = 0
/*---ae07f_cvi---*/	if @ae07f_anoidm_c is not null
/*---ae07f_cvi---*/	select @ae07f_anoidm = convert(int,@ae07f_anoidm_c)
/*---ae07_cvi---*/	if @ae07_aide15 is null select @ae07_aide15 = ''
/*---ae07_cvi---*/	if @ae07_aide05 is null select @ae07_aide05 = ''
/*---ae07_cvi---*/	if @ae07_rcevalt is null select @ae07_rcevalt = ''
/*---ae07_cvi---*/	if @ae07_ridoriv is null select @ae07_ridoriv = ''
/*---ae07_cvi---*/	if @ae07_rcepla is null select @ae07_rcepla = ''
/*---ae07_cvi---*/	if @ae07_rllgvl is null select @ae07_rllgvl = ''
/*---ae07_cvi---*/	if @ae07_rdtvddc is null select @ae07_rdtvddc = ''
/*---ae07_cvi---*/	if @ae07_rdtvdfc is null select @ae07_rdtvdfc = ''
/*---ae07_cvi---*/	if @ae07_aze05w is null select @ae07_aze05w = ''
/*---ae07_cvi---*/	if @ae07_rcedevc is null select @ae07_rcedevc = ''
/*---ae07_cvi---*/	if @ae07_aidcev is null select @ae07_aidcev = ''
/*---ae07_cvi---*/	if @ae07_aidcec is null select @ae07_aidcec = ''
/*---ae07_cvi---*/	if @ae07_aidoco is null select @ae07_aidoco = ''
/*---ae07_cvi---*/	if @ae07_aceoco is not null
/*---ae07_cvi---*/	select @ae07_aidoco = null
/*---ae07_cvi---*/	if @ae07_ridtcu is null select @ae07_ridtcu = 0
/*---ae07_cvi---*/	if @ae07_ridtcu_c is not null
/*---ae07_cvi---*/	select @ae07_ridtcu = convert(tinyint,@ae07_ridtcu_c)
/*---ae07_cvi---*/	if @ae07_aidcev1 is null select @ae07_aidcev1 = ''
/*---ae07_cvi---*/	if @ae07_rceval1 is null select @ae07_rceval1 = ''
/*---ae07_cvi---*/	if @ae07_ridori1 is null select @ae07_ridori1 = ''
/*---ae07_cvi---*/	if @ae07_rcepla1 is null select @ae07_rcepla1 = ''
/*---ae07_cvi---*/	if @ae07_rdtvdd1 is null select @ae07_rdtvdd1 = ''
/*---ae07_cvi---*/	if @ae07_rdtvdf1 is null select @ae07_rdtvdf1 = ''
/*---ae07_cvi---*/	if @ae07_aidtaf is null select @ae07_aidtaf = ''
/*---ae07_cvi---*/	if @ae07_adtcl1 is null select @ae07_adtcl1 = ''
/*---ae07_cvi---*/	if @ae07_azcl2 is null select @ae07_azcl2 = ''
/*---ae07_cvi---*/	if @ae07_azcl3 is null select @ae07_azcl3 = ''
/*---ae07_cvi---*/	if @ae07_bidgri is null select @ae07_bidgri = ''
/*---ae07_cvi---*/	if @ae07_anbdpr is null select @ae07_anbdpr = 0
/*---ae07_cvi---*/	if @ae07_anbdpr_c is not null
/*---ae07_cvi---*/	select @ae07_anbdpr = convert(tinyint,@ae07_anbdpr_c)
/*---ae07_cvi---*/	if @ae07_anbdqt is null select @ae07_anbdqt = 0
/*---ae07_cvi---*/	if @ae07_anbdqt_c is not null
/*---ae07_cvi---*/	select @ae07_anbdqt = convert(tinyint,@ae07_anbdqt_c)
/*---ae07_cvi---*/	if @ae07_aidalg is null select @ae07_aidalg = ''
/*---ae07_cvi---*/	if @ae07_aidnat is null select @ae07_aidnat = ''
/*---ae07_cvi---*/	if @ae07_azrat is null select @ae07_azrat = ''
/*---ae07_cvi---*/	if @ae07_aidmsw is null select @ae07_aidmsw = ''
/*---ae07_cvi---*/	if @ae07_ridmex is null select @ae07_ridmex = 0
/*---ae07_cvi---*/	if @ae07_ridmex_c is not null
/*---ae07_cvi---*/	select @ae07_ridmex = convert(tinyint,@ae07_ridmex_c)
/*---ae07_cvi---*/	if @ae07_adtvald is null select @ae07_adtvald = ''
/*---ae07_cvi---*/	if @ae07_rmtcouv is null select @ae07_rmtcouv = 0
/*---ae07_cvi---*/	if @ae07_aqtcavb is null select @ae07_aqtcavb = 0
/*---ae07_cvi---*/	if @ae07_aqtcavb_c is not null
/*---ae07_cvi---*/	select @ae07_aqtcavb = convert(numeric(26,09),@ae07_aqtcavb_c)
/*---ae07_cvi---*/	if @ae07_aqtcvvb is null select @ae07_aqtcvvb = 0
/*---ae07_cvi---*/	if @ae07_aqtcvvb_c is not null
/*---ae07_cvi---*/	select @ae07_aqtcvvb = convert(numeric(26,09),@ae07_aqtcvvb_c)
/*---ae07_cvi---*/	if @ae07_azdurct is null select @ae07_azdurct = 0
/*---ae07_cvi---*/	if @ae07_azdurct_c is not null
/*---ae07_cvi---*/	select @ae07_azdurct = convert(smallint,@ae07_azdurct_c)
/*---ae07_cvi---*/	if @ae07_rnbcris is null select @ae07_rnbcris = 0
/*---ae07_cvi---*/	if @ae07_rnbcris_c is not null
/*---ae07_cvi---*/	select @ae07_rnbcris = convert(tinyint,@ae07_rnbcris_c)
/*---ae07_cvi---*/	if @ae07_aid01sd is null select @ae07_aid01sd = '1'
/*---ae07_cvi---*/	if @ae07_ace01sd is not null
/*---ae07_cvi---*/	select @ae07_aid01sd = null
/*---ae07_cvi---*/	if @ae07_aid01pm is null select @ae07_aid01pm = '1'
/*---ae07_cvi---*/	if @ae07_ace01pm is not null
/*---ae07_cvi---*/	select @ae07_aid01pm = null
/*---ae07_cvi---*/	if @ae07_aid01li is null select @ae07_aid01li = '1'
/*---ae07_cvi---*/	if @ae07_ace01li is not null
/*---ae07_cvi---*/	select @ae07_aid01li = null
/*---ae07_cvi---*/	if @ae07_aidtcac is null select @ae07_aidtcac = ''
/*---ae07_cvi---*/	if @ae07_aidtcaf is null select @ae07_aidtcaf = ''
/*---ae07_cvi---*/	if @ae07_aid01dm is null select @ae07_aid01dm = '1'
/*---ae07_cvi---*/	if @ae07_ace01dm is not null
/*---ae07_cvi---*/	select @ae07_aid01dm = null
/*---ae07_cvi---*/	if @ae07_anbjant is null select @ae07_anbjant = 0
/*---ae07_cvi---*/	if @ae07_anbjant_c is not null
/*---ae07_cvi---*/	select @ae07_anbjant = convert(tinyint,@ae07_anbjant_c)
/*---ae07_cvi---*/	if @ae07_aidmtt is null select @ae07_aidmtt = ''
/*---ae07_cvi---*/	if @ae07_aid01am is null select @ae07_aid01am = '1'
/*---ae07_cvi---*/	if @ae07_ace01am is not null
/*---ae07_cvi---*/	select @ae07_aid01am = null
/*---ae07_cvi---*/	if @ae07_bcdatu0 is null select @ae07_bcdatu0 = ''
/*---ae07_cvi---*/	if @ae07_bcdatu1 is null select @ae07_bcdatu1 = ''
/*---ae07_cvi---*/	if @ae07_bcdatu2 is null select @ae07_bcdatu2 = ''
/*---ae07_cvi---*/	if @ae07_bcdatu3 is null select @ae07_bcdatu3 = ''
/*---ae07_cvi---*/	if @ae07_bcdatu4 is null select @ae07_bcdatu4 = ''
/*---ae07_cvi---*/	if @ae07_bcdatu5 is null select @ae07_bcdatu5 = ''
/*---ae07_cvi---*/	if @ae07_bidctr is null select @ae07_bidctr = ''
/*---ae07_cvi---*/	if @ae07_bidstr is null select @ae07_bidstr = ''
/*---ae07_cvi---*/	if @ae07_bidea5 is null select @ae07_bidea5 = ''
/*---ae07_cvi---*/	if @ae07_bidca5 is null select @ae07_bidca5 = ''
/*---ae07_cvi---*/	if @ae07_bidsa5 is null select @ae07_bidsa5 = ''
/*---ae07_cvi---*/	if @ae07_bidaa5 is null select @ae07_bidaa5 = ''
/*---ae07_cvi---*/	if @ae07_bid01rc is null select @ae07_bid01rc = '1'
/*---ae07_cvi---*/	if @ae07_bce01rc is not null
/*---ae07_cvi---*/	select @ae07_bid01rc = null
/*---ae07_cvi---*/	if @ae07_bidch2 is null select @ae07_bidch2 = ''
/*---ae07_cvi---*/	if @ae07_bidch4 is null select @ae07_bidch4 = ''
/*---ae07_cvi---*/	if @ae07_bidch5 is null select @ae07_bidch5 = ''
/*---ae07_cvi---*/	if @ae07_aidmops is null select @ae07_aidmops = ''
/*---ae07_cvi---*/	if @ae07_aidmopp is null select @ae07_aidmopp = ''
/*---ae07_cvi---*/	if @ae07_aidmopc is null select @ae07_aidmopc = ''
/*---ae07_cvi---*/	if @ae07_aidmopv is null select @ae07_aidmopv = ''
/*---ae07_cvi---*/	if @ae07_aid01pp is null select @ae07_aid01pp = '1'
/*---ae07_cvi---*/	if @ae07_ace01pp is not null
/*---ae07_cvi---*/	select @ae07_aid01pp = null
/*---ae07_cvi---*/	if @ae07_adtpp is null select @ae07_adtpp = ''
/*---ae07_cvi---*/	if @ae07_bcdvd2 is null select @ae07_bcdvd2 = ''
/*---ae07_cvi---*/	if @ae07_bcdfg2 is null select @ae07_bcdfg2 = ''
/*---ae07_cvi---*/	if @ae07_bcdve2 is null select @ae07_bcdve2 = ''
/*---ae07_cvi---*/	if @ae07_aidtcr is null select @ae07_aidtcr = ''
/*---ae07_cvi---*/	if @ae07_adtvld is null select @ae07_adtvld = ''
/*---ae07_cvi---*/	if @ae07_ridtin is null select @ae07_ridtin = ''
/*---ae07_cvi---*/	if @ae07_ridtvl is null select @ae07_ridtvl = ''
/*---ae07_cvi---*/	if @ae07_aide05j is null select @ae07_aide05j = ''
/*---ae07_cvi---*/	if @ae07_aze05wj is null select @ae07_aze05wj = ''
/*---ae07_cvi---*/	if @ae07_rcevalj is null select @ae07_rcevalj = ''
/*---ae07_cvi---*/	if @ae07_ridorij is null select @ae07_ridorij = ''
/*---ae07_cvi---*/	if @ae07_rceplaj is null select @ae07_rceplaj = ''
/*---ae07_cvi---*/	if @ae07_rdtvddj is null select @ae07_rdtvddj = ''
/*---ae07_cvi---*/	if @ae07_rdtvdfj is null select @ae07_rdtvdfj = ''
/*---ae07_cvi---*/	if @ae07_ridtinj is null select @ae07_ridtinj = ''
/*---ae07_cvi---*/	if @ae07_bcdati is null select @ae07_bcdati = ''
/*---ae07_cvi---*/	if @ae07_bllati is null select @ae07_bllati = ''
/*---ae07_cvi---*/	if @ae07_bcdpmv is null select @ae07_bcdpmv = ''
/*---ae07_cvi---*/	if @ae07_bllpmv is null select @ae07_bllpmv = ''
/*---ae07_cvi---*/	if @ae07_bcdpmr is null select @ae07_bcdpmr = ''
/*---ae07_cvi---*/	if @ae07_bllpmr is null select @ae07_bllpmr = ''
/*---ae07_cvi---*/	if @ae07_bidcti is null select @ae07_bidcti = ''
/*---ae07_cvi---*/	if @ae07_bllcti is null select @ae07_bllcti = ''
/*---ae07_cvi---*/	if @ae07_cnocpl is null select @ae07_cnocpl = ''
/*---ae07_cvi---*/	if @ae07_anopla is null select @ae07_anopla = ''
/*---ae07_cvi---*/	if @ae07_ridval is null select @ae07_ridval = 0
/*---ae07_cvi---*/	if @ae07_ridval_c is not null
/*---ae07_cvi---*/	select @ae07_ridval = convert(int,@ae07_ridval_c)
/*---ae07_cvi---*/	if @ae07_xidtfc is null select @ae07_xidtfc = ''
/*---ae07_cvi---*/	if @ae07_xlltfc is null select @ae07_xlltfc = ''
/*---ae07_cvi---*/	if @ae07_xidtcp is null select @ae07_xidtcp = ''
/*---ae07_cvi---*/	if @ae07_xlltcp is null select @ae07_xlltcp = ''
/*---ae07_cvi---*/	if @ae07_xidtdp is null select @ae07_xidtdp = ''
/*---ae07_cvi---*/	if @ae07_xlltdp is null select @ae07_xlltdp = ''
/*---ae07_cvi---*/	if @ae07_bcdcre is null select @ae07_bcdcre = ''
/*---ae07_cvi---*/	if @ae07_bllcre is null select @ae07_bllcre = ''
/*---ae07_cvi---*/	if @ae07_bidssg is null select @ae07_bidssg = ''
/*---ae07_cvi---*/	if @ae07_bllssg is null select @ae07_bllssg = ''
/*---ae07_cvi---*/	if @ae07_bidt06 is null select @ae07_bidt06 = ''
/*---ae07_cvi---*/	if @ae07_blltr06 is null select @ae07_blltr06 = ''
/*---ae07_cvi---*/	if @ae07_bidt07 is null select @ae07_bidt07 = ''
/*---ae07_cvi---*/	if @ae07_blltr07 is null select @ae07_blltr07 = ''
/*---ae07_cvi---*/	if @ae07_bidt08 is null select @ae07_bidt08 = ''
/*---ae07_cvi---*/	if @ae07_blltr08 is null select @ae07_blltr08 = ''
/*---ae07_cvi---*/	if @ae07_bidt09 is null select @ae07_bidt09 = ''
/*---ae07_cvi---*/	if @ae07_blltr09 is null select @ae07_blltr09 = ''
/*---ae07_cvi---*/	if @ae07_bidt10 is null select @ae07_bidt10 = ''
/*---ae07_cvi---*/	if @ae07_blltr10 is null select @ae07_blltr10 = ''
/*---ae07_cvi---*/	if @ae07_bidt11 is null select @ae07_bidt11 = ''
/*---ae07_cvi---*/	if @ae07_blltr11 is null select @ae07_blltr11 = ''
/*---ae07_cvi---*/	if @ae07_aid01sa is null select @ae07_aid01sa = '1'
/*---ae07_cvi---*/	if @ae07_ace01sa is not null
/*---ae07_cvi---*/	select @ae07_aid01sa = null
/*---ae07_cvi---*/	if @ae07_alc01sa is null select @ae07_alc01sa = ''
/*---ae07_cvi---*/	if @ae07_adteff is null select @ae07_adteff = ''
/*---ae07_cvi---*/	if @ae07_aidmopd is null select @ae07_aidmopd = ''
/*---ae07_cvi---*/	if @ae07_aidaci is null select @ae07_aidaci = ''
/*---ae07_cvi---*/	if @ae07_aze07w is null select @ae07_aze07w = ''
/*---ae07_cvi---*/	if @ae07_acdac0 is null select @ae07_acdac0 = ''
/*---ae07_cvi---*/	if @ae07_acdac1 is null select @ae07_acdac1 = ''
/*---ae07_cvi---*/	if @ae07_acdac2 is null select @ae07_acdac2 = ''
/*---ae07_cvi---*/	if @ae07_acdac3 is null select @ae07_acdac3 = ''
/*---ae07_cvi---*/	if @ae07_acdac4 is null select @ae07_acdac4 = ''
/*---ae07_cvi---*/	if @ae07_acdac5 is null select @ae07_acdac5 = ''
/*---ae07_cvi---*/	if @ae07_aidtep is null select @ae07_aidtep = ''
/*---ae07_cvi---*/	if @ae07_algtep is null select @ae07_algtep = ''
/*---ae07_cvi---*/	if @ae07_aidmcp is null select @ae07_aidmcp = ''
/*---ae07_cvi---*/	if @ae07_algmcp is null select @ae07_algmcp = ''
/*---ae07_cvi---*/	if @ae07_aidcar is null select @ae07_aidcar = ''
/*---ae07_cvi---*/	if @ae07_algcar is null select @ae07_algcar = ''
/*---ae07_cvi---*/	if @ae07_aidpig is null select @ae07_aidpig = ''
/*---ae07_cvi---*/	if @ae07_allpig is null select @ae07_allpig = ''
/*---ae07_cvi---*/	if @ae07_aidmvu is null select @ae07_aidmvu = ''
/*---ae07_cvi---*/	if @ae07_allmvu is null select @ae07_allmvu = ''
/*---ae07_cvi---*/	if @ae07_aidtst is null select @ae07_aidtst = ''
/*---ae07_cvi---*/	if @ae07_alltst is null select @ae07_alltst = ''
/*---ae07_cvi---*/	if @ae07_bidat5 is null select @ae07_bidat5 = ''
/*---ae07_cvi---*/	if @ae07_blgat5 is null select @ae07_blgat5 = ''
/*---ae07_cvi---*/	if @ae07_xiduti1 is null select @ae07_xiduti1 = ''
/*---ae07_cvi---*/	if @ae07_xdtcre1 is null select @ae07_xdtcre1 = ''
/*---ae07_cvi---*/	if @ae07_xdtmaj1 is null select @ae07_xdtmaj1 = ''
/*---ae07_cvi---*/	if @ae07_aidtpa is null select @ae07_aidtpa = ''
/*---ae07_cvi---*/	if @ae07_alltpa is null select @ae07_alltpa = ''
/*---ae07_cvi---*/	if @ae07_aidva1 is null select @ae07_aidva1 = ''
/*---ae07_cvi---*/	if @ae07_allva1 is null select @ae07_allva1 = ''
/*---ae07_cvi---*/	if @ae07_aidva2 is null select @ae07_aidva2 = ''
/*---ae07_cvi---*/	if @ae07_allva2 is null select @ae07_allva2 = ''
/*---ae07_cvi---*/	if @ae07_aidva3 is null select @ae07_aidva3 = ''
/*---ae07_cvi---*/	if @ae07_allva3 is null select @ae07_allva3 = ''
/*---ae07_cvi---*/	if @ae07_aidsut is null select @ae07_aidsut = ''
/*---ae07_cvi---*/	if @ae07_allsut is null select @ae07_allsut = ''
/*---ae07_cvi---*/	if @ae07_aidlte is null select @ae07_aidlte = ''
/*---ae07_cvi---*/	if @ae07_alllte is null select @ae07_alllte = ''
/*---ae07_cvi---*/	if @ae07_xiduti2 is null select @ae07_xiduti2 = ''
/*---ae07_cvi---*/	if @ae07_xdtcre2 is null select @ae07_xdtcre2 = ''
/*---ae07_cvi---*/	if @ae07_xdtmaj2 is null select @ae07_xdtmaj2 = ''
/*---ae07_cvi---*/	if @ae07_bidsc1 is null select @ae07_bidsc1 = ''
/*---ae07_cvi---*/	if @ae07_blgsc1 is null select @ae07_blgsc1 = ''
/*---ae07_cvi---*/	if @ae07_adtpal is null select @ae07_adtpal = ''
/*---ae07_cvi---*/	if @ae07_adccar is null select @ae07_adccar = ''
/*---ae07_cvi---*/	if @ae07_bllatu0 is null select @ae07_bllatu0 = ''
/*---ae07_cvi---*/	if @ae07_blcatu0 is null select @ae07_blcatu0 = ''
/*---ae07_cvi---*/	if @ae07_bllatu1 is null select @ae07_bllatu1 = ''
/*---ae07_cvi---*/	if @ae07_blcatu1 is null select @ae07_blcatu1 = ''
/*---ae07_cvi---*/	if @ae07_aidlig is null select @ae07_aidlig = ''
/*---ae07_cvi---*/	if @ae07_areeqv is null select @ae07_areeqv = ''
/*---ae07_cvi---*/	if @ae07_avleqv is null select @ae07_avleqv = ''
/*---ae07_cvi---*/	if @ae07_apaeqv is null select @ae07_apaeqv = ''
/*---ae07_cvi---*/	if @ae07_apdeqv is null select @ae07_apdeqv = ''
/*---ae08_cvi---*/	if @ae08_aide07 is null select @ae08_aide07 = ''
/*---ae08_cvi---*/	if @ae08_aze07w is null select @ae08_aze07w = ''
/*---ae08_cvi---*/	if @ae08_acdac0 is null select @ae08_acdac0 = ''
/*---ae08_cvi---*/	if @ae08_acdac1 is null select @ae08_acdac1 = ''
/*---ae08_cvi---*/	if @ae08_acdac2 is null select @ae08_acdac2 = ''
/*---ae08_cvi---*/	if @ae08_acdac3 is null select @ae08_acdac3 = ''
/*---ae08_cvi---*/	if @ae08_acdac4 is null select @ae08_acdac4 = ''
/*---ae08_cvi---*/	if @ae08_acdac5 is null select @ae08_acdac5 = ''
/*---ae08_cvi---*/	if @ae08_aidtep is null select @ae08_aidtep = ''
/*---ae08_cvi---*/	if @ae08_algtep is null select @ae08_algtep = ''
/*---ae08_cvi---*/	if @ae08_aidmcp is null select @ae08_aidmcp = ''
/*---ae08_cvi---*/	if @ae08_algmcp is null select @ae08_algmcp = ''
/*---ae08_cvi---*/	if @ae08_aidcar is null select @ae08_aidcar = ''
/*---ae08_cvi---*/	if @ae08_algcar is null select @ae08_algcar = ''
/*---ae08_cvi---*/	if @ae08_aidpig is null select @ae08_aidpig = ''
/*---ae08_cvi---*/	if @ae08_allpig is null select @ae08_allpig = ''
/*---ae08_cvi---*/	if @ae08_aidmvu is null select @ae08_aidmvu = ''
/*---ae08_cvi---*/	if @ae08_allmvu is null select @ae08_allmvu = ''
/*---ae08_cvi---*/	if @ae08_aidtst is null select @ae08_aidtst = ''
/*---ae08_cvi---*/	if @ae08_alltst is null select @ae08_alltst = ''
/*---ae08_cvi---*/	if @ae08_bidat5 is null select @ae08_bidat5 = ''
/*---ae08_cvi---*/	if @ae08_blgat5 is null select @ae08_blgat5 = ''
/*---ae08_cvi---*/	if @ae08_bidd01 is null select @ae08_bidd01 = ''
/*---ae08_cvi---*/	if @ae08_blgd01 is null select @ae08_blgd01 = ''
/*---ae08_cvi---*/	if @ae08_bidd02 is null select @ae08_bidd02 = ''
/*---ae08_cvi---*/	if @ae08_blgd02 is null select @ae08_blgd02 = ''
/*---ae08_cvi---*/	if @ae08_bcdd03 is null select @ae08_bcdd03 = $0
/*---ae08_cvi---*/	if @ae08_bidd04 is null select @ae08_bidd04 = ''
/*---ae08_cvi---*/	if @ae08_blgd04 is null select @ae08_blgd04 = ''
/*---ae08_cvi---*/	if @ae08_bcdd05 is null select @ae08_bcdd05 = ''
/*---ae08_cvi---*/	if @ae08_bcdd06 is null select @ae08_bcdd06 = ''
/*---ae08_cvi---*/	if @ae08_bidd07 is null select @ae08_bidd07 = ''
/*---ae08_cvi---*/	if @ae08_blgd07 is null select @ae08_blgd07 = ''
/*---ae08_cvi---*/	if @ae08_bidd08 is null select @ae08_bidd08 = ''
/*---ae08_cvi---*/	if @ae08_blgd08 is null select @ae08_blgd08 = ''
/*---ae08_cvi---*/	if @ae08_bidd09 is null select @ae08_bidd09 = ''
/*---ae08_cvi---*/	if @ae08_blgd09 is null select @ae08_blgd09 = ''
/*---ae08_cvi---*/	if @ae08_bidd10 is null select @ae08_bidd10 = ''
/*---ae08_cvi---*/	if @ae08_blgd10 is null select @ae08_blgd10 = ''
/*---ae08_cvi---*/	if @ae08_bidd11 is null select @ae08_bidd11 = ''
/*---ae08_cvi---*/	if @ae08_blgd11 is null select @ae08_blgd11 = ''
/*---ae08_cvi---*/	if @ae08_bidd12 is null select @ae08_bidd12 = ''
/*---ae08_cvi---*/	if @ae08_blgd12 is null select @ae08_blgd12 = ''
/*---ae08_cvi---*/	if @ae08_bcdd13 is null select @ae08_bcdd13 = $0
/*---ae08_cvi---*/	if @ae08_bcdd14 is null select @ae08_bcdd14 = ''
/*---ae08_cvi---*/	if @ae08_bidd15 is null select @ae08_bidd15 = ''
/*---ae08_cvi---*/	if @ae08_blgd15 is null select @ae08_blgd15 = ''
/*---ae10_cvi---*/	if @ae10_aide05 is null select @ae10_aide05 = ''
/*---ae10_cvi---*/	if @ae10_rdtech is null select @ae10_rdtech = ''
/*---ae10_cvi---*/	if @ae10_ridntf is null select @ae10_ridntf = ''
/*---ae10_cvi---*/	if @ae10_rcevalt is null select @ae10_rcevalt = ''
/*---ae10_cvi---*/	if @ae10_ridoriv is null select @ae10_ridoriv = ''
/*---ae10_cvi---*/	if @ae10_rcepla is null select @ae10_rcepla = ''
/*---ae10_cvi---*/	if @ae10_rdtvddc is null select @ae10_rdtvddc = ''
/*---ae10_cvi---*/	if @ae10_rdtvdfc is null select @ae10_rdtvdfc = ''
/*---ae10_cvi---*/	if @ae10_rmtavf is null select @ae10_rmtavf = 0
/*---ae10_cvi---*/	if @ae10_rmtffi is null select @ae10_rmtffi = 0
/*---ae10_cvi---*/	if @ae10_rmtffin is null select @ae10_rmtffin = 0
/*---ae10_cvi---*/	if @ae10_rnbtiva is null select @ae10_rnbtiva = 0
/*---ae10_cvi---*/	if @ae10_rnbtiva_c is not null
/*---ae10_cvi---*/	select @ae10_rnbtiva = convert(int,@ae10_rnbtiva_c)
/*---ae10_cvi---*/	if @ae10_rnbticf is null select @ae10_rnbticf = 0
/*---ae10_cvi---*/	if @ae10_rnbticf_c is not null
/*---ae10_cvi---*/	select @ae10_rnbticf = convert(int,@ae10_rnbticf_c)
/*---ae10_cvi---*/	if @ae10_rcedevd is null select @ae10_rcedevd = ''
/*---ae10_cvi---*/	if @ae10_ridval is null select @ae10_ridval = 0
/*---ae10_cvi---*/	if @ae10_ridval_c is not null
/*---ae10_cvi---*/	select @ae10_ridval = convert(int,@ae10_ridval_c)
/*---ae10_cvi---*/	if @ae10_rllntf is null select @ae10_rllntf = ''
/*---ae10_cvi---*/	if @ae10_rlsind is null select @ae10_rlsind = ''
/*---ae10_cvi---*/	if @ae10_rllind is null select @ae10_rllind = ''
/*---ae10_cvi---*/	if @ae10_rtxmga is null select @ae10_rtxmga = 0
/*---ae10_cvi---*/	if @ae10_rtxmgl is null select @ae10_rtxmgl = 0
/*---ae10_cvi---*/	if @ae10_rtxmax is null select @ae10_rtxmax = 0
/*---ae10_cvi---*/	if @ae10_rtxmin is null select @ae10_rtxmin = 0
/*---ae10_cvi---*/	if @ae10_adtpal is null select @ae10_adtpal = ''
/*---ae11_cvi---*/	if @ae11_xiduti is null select @ae11_xiduti = ''
/*---ae11_cvi---*/	if @ae11_aidtrs is null select @ae11_aidtrs = ''
/*---ae11_cvi---*/	if @ae11_aidprt is null select @ae11_aidprt = ''
/*---ae11_cvi---*/	if @ae11_aidsge is null select @ae11_aidsge = ''
/*---ae11_cvi---*/	if @ae11_rceval is null select @ae11_rceval = ''
/*---ae15f_cvi---*/	if @ae15f_aidprt is null select @ae15f_aidprt = ''
/*---ae15f_cvi---*/	if @ae15f_anoidm is null select @ae15f_anoidm = 0
/*---ae15f_cvi---*/	if @ae15f_anoidm_c is not null
/*---ae15f_cvi---*/	select @ae15f_anoidm = convert(int,@ae15f_anoidm_c)
/*---ae15_cvi---*/	if @ae15_aidgrp is null select @ae15_aidgrp = ''
/*---ae15_cvi---*/	if @ae15_acdprt is null select @ae15_acdprt = ''
/*---ae15_cvi---*/	if @ae15_aidsge is null select @ae15_aidsge = ''
/*---ae15_cvi---*/	if @ae15_allsge is null select @ae15_allsge = ''
/*---ae15_cvi---*/	if @ae15_anosge is null select @ae15_anosge = 0
/*---ae15_cvi---*/	if @ae15_anosge_c is not null
/*---ae15_cvi---*/	select @ae15_anosge = convert(smallint,@ae15_anosge_c)
/*---ae15_cvi---*/	if @ae15_alcprt is null select @ae15_alcprt = ''
/*---ae15_cvi---*/	if @ae15_allprt is null select @ae15_allprt = ''
/*---ae15_cvi---*/	if @ae15_acealia is null select @ae15_acealia = ''
/*---ae15_cvi---*/	if @ae15_ridintn is null select @ae15_ridintn = ''
/*---ae15_cvi---*/	if @ae15_rllintn is null select @ae15_rllintn = ''
/*---ae15_cvi---*/	if @ae15_ridintb is null select @ae15_ridintb = ''
/*---ae15_cvi---*/	if @ae15_rllintb is null select @ae15_rllintb = ''
/*---ae15_cvi---*/	if @ae15_ridintd is null select @ae15_ridintd = ''
/*---ae15_cvi---*/	if @ae15_rllintd is null select @ae15_rllintd = ''
/*---ae15_cvi---*/	if @ae15_aidges is null select @ae15_aidges = ''
/*---ae15_cvi---*/	if @ae15_allges is null select @ae15_allges = ''
/*---ae15_cvi---*/	if @ae15_azidnco is null select @ae15_azidnco = ''
/*---ae15_cvi---*/	if @ae15_adtcprt is null select @ae15_adtcprt = ''
/*---ae15_cvi---*/	if @ae15_azprtr is null select @ae15_azprtr = ''
/*---ae15_cvi---*/	if @ae15_aidtpo is null select @ae15_aidtpo = ''
/*---ae15_cvi---*/	if @ae15_alltpo is null select @ae15_alltpo = ''
/*---ae15_cvi---*/	if @ae15_acdmopa is null select @ae15_acdmopa = ''
/*---ae15_cvi---*/	if @ae15_adtfdex is null select @ae15_adtfdex = ''
/*---ae15_cvi---*/	if @ae15_rcedevp is null select @ae15_rcedevp = ''
/*---ae15_cvi---*/	if @ae15_acdmopt is null select @ae15_acdmopt = ''
/*---ae15_cvi---*/	if @ae15_aid01sr is null select @ae15_aid01sr = '1'
/*---ae15_cvi---*/	if @ae15_ace01sr is not null
/*---ae15_cvi---*/	select @ae15_aid01sr = null
/*---ae15_cvi---*/	if @ae15_alc01sr is null select @ae15_alc01sr = ''
/*---ae15_cvi---*/	if @ae15_adteff is null select @ae15_adteff = ''
/*---ae15_cvi---*/	if @ae15_xidutio is null select @ae15_xidutio = ''
/*---ae15_cvi---*/	if @ae15_xdtcreo is null select @ae15_xdtcreo = ''
/*---ae15_cvi---*/	if @ae15_xdtmajo is null select @ae15_xdtmajo = ''
/*---ae15_cvi---*/	if @ae15_rceplap is null select @ae15_rceplap = ''
/*---ae15_cvi---*/	if @ae15_rllplap is null select @ae15_rllplap = ''
/*---ae15_cvi---*/	if @ae15_aidcaf is null select @ae15_aidcaf = 0
/*---ae15_cvi---*/	if @ae15_aidcaf_c is not null
/*---ae15_cvi---*/	select @ae15_aidcaf = convert(smallint,@ae15_aidcaf_c)
/*---ae15_cvi---*/	if @ae15_allcaf is null select @ae15_allcaf = ''
/*---ae15_cvi---*/	if @ae15_allgaf is null select @ae15_allgaf = ''
/*---ae15_cvi---*/	if @ae15_aidvnv is null select @ae15_aidvnv = ''
/*---ae15_cvi---*/	if @ae15_allvnv is null select @ae15_allvnv = ''
/*---ae15_cvi---*/	if @ae15_adtpal is null select @ae15_adtpal = ''
/*---ae15_cvi---*/	if @ae15_aid01tm is null select @ae15_aid01tm = '1'
/*---ae15_cvi---*/	if @ae15_ace01tm is not null
/*---ae15_cvi---*/	select @ae15_aid01tm = null
/*---ae15_cvi---*/	if @ae15_acdps2 is null select @ae15_acdps2 = ''
/*---ae15_cvi---*/	if @ae15_aidatp is null select @ae15_aidatp = ''
/*---ae15_cvi---*/	if @ae15_allatp is null select @ae15_allatp = ''
/*---ae15_cvi---*/	if @ae15_acduc2 is null select @ae15_acduc2 = ''
/*---ae15_cvi---*/	if @ae15_azfiptf is null select @ae15_azfiptf = ''
/*---ae15_cvi---*/	if @ae15_auc2eqv is null select @ae15_auc2eqv = ''
/*---ae15_cvi---*/	if @ae15_aps2eqv is null select @ae15_aps2eqv = ''
/*---ae15_cvi---*/	if @ae15_aidbmd is null select @ae15_aidbmd = ''
/*---ae15_cvi---*/	if @ae15_allbmd is null select @ae15_allbmd = ''
/*---ae16_cvi---*/	if @ae16_xzprtn is null select @ae16_xzprtn = ''
/*---ae16_cvi---*/	if @ae16_xdteur is null select @ae16_xdteur = ''
/*---ae16_cvi---*/	if @ae16_xidutio is null select @ae16_xidutio = ''
/*---ae16_cvi---*/	if @ae16_xdtcreo is null select @ae16_xdtcreo = ''
/*---ae16_cvi---*/	if @ae16_xdtmajo is null select @ae16_xdtmajo = ''
/*---ae30_cvi---*/	if @ae30_aide15 is null select @ae30_aide15 = ''
/*---ae30_cvi---*/	if @ae30_aide05 is null select @ae30_aide05 = ''
/*---ae30_cvi---*/	if @ae30_anopr is null select @ae30_anopr = ''
/*---ae30_cvi---*/	if @ae30_adtng is null select @ae30_adtng = ''
/*---ae30_cvi---*/	if @ae30_anong is null select @ae30_anong = 0
/*---ae30_cvi---*/	if @ae30_anong_c is not null
/*---ae30_cvi---*/	select @ae30_anong = convert(smallint,@ae30_anong_c)
/*---ae30_cvi---*/	if @ae30_rdtvddc is null select @ae30_rdtvddc = ''
/*---ae30_cvi---*/	if @ae30_rdtvdfc is null select @ae30_rdtvdfc = ''
/*---ae30_cvi---*/	if @ae30_aidgrp is null select @ae30_aidgrp = ''
/*---ae30_cvi---*/	if @ae30_acdprt is null select @ae30_acdprt = ''
/*---ae30_cvi---*/	if @ae30_rcevalt is null select @ae30_rcevalt = ''
/*---ae30_cvi---*/	if @ae30_ridoriv is null select @ae30_ridoriv = ''
/*---ae30_cvi---*/	if @ae30_rcepla is null select @ae30_rcepla = ''
/*---ae30_cvi---*/	if @ae30_aciomel is null select @ae30_aciomel = ''
/*---ae30_cvi---*/	if @ae30_aidgrpm is null select @ae30_aidgrpm = ''
/*---ae30_cvi---*/	if @ae30_acdprtm is null select @ae30_acdprtm = ''
/*---ae30_cvi---*/	if @ae30_adtges is null select @ae30_adtges = ''
/*---ae30_cvi---*/	if @ae30_anoges is null select @ae30_anoges = 0
/*---ae30_cvi---*/	if @ae30_anoges_c is not null
/*---ae30_cvi---*/	select @ae30_anoges = convert(smallint,@ae30_anoges_c)
/*---ae30_cvi---*/	if @ae30_ridintn is null select @ae30_ridintn = ''
/*---ae30_cvi---*/	if @ae30_ridintd is null select @ae30_ridintd = ''
/*---ae30_cvi---*/	if @ae30_ridintb is null select @ae30_ridintb = ''
/*---ae30_cvi---*/	if @ae30_aznpmad is null select @ae30_aznpmad = ''
/*---ae30_cvi---*/	if @ae30_amtnref is null select @ae30_amtnref = $0
/*---ae30_cvi---*/	if @ae30_amtbref is null select @ae30_amtbref = $0
/*---ae30_cvi---*/	if @ae30_rcedevb is null select @ae30_rcedevb = ''
/*---ae30_cvi---*/	if @ae30_atxpair is null select @ae30_atxpair = 0
/*---ae30_cvi---*/	if @ae30_atxcotr is null select @ae30_atxcotr = 0
/*---ae30_cvi---*/	if @ae30_adtcta is null select @ae30_adtcta = ''
/*---ae30_cvi---*/	if @ae30_adtvalb is null select @ae30_adtvalb = ''
/*---ae30_cvi---*/	if @ae30_amtcref is null select @ae30_amtcref = $0
/*---ae30_cvi---*/	if @ae30_ridinto is null select @ae30_ridinto = ''
/*---ae30_cvi---*/	if @ae30_afroref is null select @ae30_afroref = $0
/*---ae30_cvi---*/	if @ae30_ridintl is null select @ae30_ridintl = ''
/*---ae30_cvi---*/	if @ae30_afrlref is null select @ae30_afrlref = $0
/*---ae30_cvi---*/	if @ae30_ridinti is null select @ae30_ridinti = ''
/*---ae30_cvi---*/	if @ae30_afriref is null select @ae30_afriref = $0
/*---ae30_cvi---*/	if @ae30_ridintt is null select @ae30_ridintt = ''
/*---ae30_cvi---*/	if @ae30_afrtref is null select @ae30_afrtref = $0
/*---ae30_cvi---*/	if @ae30_ridints is null select @ae30_ridints = ''
/*---ae30_cvi---*/	if @ae30_amtsref is null select @ae30_amtsref = $0
/*---ae30_cvi---*/	if @ae30_afrfref is null select @ae30_afrfref = $0
/*---ae30_cvi---*/	if @ae30_amt1ref is null select @ae30_amt1ref = $0
/*---ae30_cvi---*/	if @ae30_adtngp is null select @ae30_adtngp = ''
/*---ae30_cvi---*/	if @ae30_aidcma is null select @ae30_aidcma = ''
/*---ae30_cvi---*/	if @ae30_acecma is not null
/*---ae30_cvi---*/	select @ae30_aidcma = null
/*---ae30_cvi---*/	if @ae30_aidcme1 is null select @ae30_aidcme1 = ''
/*---ae30_cvi---*/	if @ae30_acisme is null select @ae30_acisme = ''
/*---ae30_cvi---*/	if @ae30_atxsbrc is null select @ae30_atxsbrc = $0
/*---ae30_cvi---*/	if @ae30_atxsbsd is null select @ae30_atxsbsd = $0
/*---ae30_cvi---*/	if @ae30_aqtc is null select @ae30_aqtc = 0
/*---ae30_cvi---*/	if @ae30_aqtc_c is not null
/*---ae30_cvi---*/	select @ae30_aqtc = convert(numeric(26,09),@ae30_aqtc_c)
/*---ae30_cvi---*/	if @ae30_aprx is null select @ae30_aprx = $0
/*---ae30_cvi---*/	if @ae30_aqtcn is null select @ae30_aqtcn = 0
/*---ae30_cvi---*/	if @ae30_aqtcn_c is not null
/*---ae30_cvi---*/	select @ae30_aqtcn = convert(numeric(26,09),@ae30_aqtcn_c)
/*---ae30_cvi---*/	if @ae30_aprxn is null select @ae30_aprxn = $0
/*---ae30_cvi---*/	if @ae30_asuc is null select @ae30_asuc = $0
/*---ae30_cvi---*/	if @ae30_adec is null select @ae30_adec = $0
/*---ae30_cvi---*/	if @ae30_adfic is null select @ae30_adfic = $0
/*---ae30_cvi---*/	if @ae30_adfinc is null select @ae30_adfinc = $0
/*---ae30_cvi---*/	if @ae30_asdcpr is null select @ae30_asdcpr = $0
/*---ae30_cvi---*/	if @ae30_arcprec is null select @ae30_arcprec = $0
/*---ae30_cvi---*/	if @ae30_arcdotc is null select @ae30_arcdotc = $0
/*---ae30_cvi---*/	if @ae30_apmcl is null select @ae30_apmcl = $0
/*---ae30_cvi---*/	if @ae30_apmcc is null select @ae30_apmcc = $0
/*---ae30_cvi---*/	if @ae30_amtec1e is null select @ae30_amtec1e = $0
/*---ae30_cvi---*/	if @ae30_ridval is null select @ae30_ridval = 0
/*---ae30_cvi---*/	if @ae30_ridval_c is not null
/*---ae30_cvi---*/	select @ae30_ridval = convert(int,@ae30_ridval_c)
/*---ae30_cvi---*/	if @ae30_acrncot is null select @ae30_acrncot = 0
/*---ae30_cvi---*/	if @ae30_xidutio is null select @ae30_xidutio = ''
/*---ae30_cvi---*/	if @ae30_xdtcreo is null select @ae30_xdtcreo = ''
/*---ae30_cvi---*/	if @ae30_xdtmajo is null select @ae30_xdtmajo = ''
/*---ae30_cvi---*/	if @ae30_atypmvt is null select @ae30_atypmvt = ''
/*---ae30_cvi---*/	if @ae30_astmvt is null select @ae30_astmvt = ''
/*---ae30_cvi---*/	if @ae30_aznpmao is null select @ae30_aznpmao = ''
/*---ae30_cvi---*/	if @ae30_azromad is null select @ae30_azromad = ''
/*---ae30_cvi---*/	if @ae30_amtdrgr is null select @ae30_amtdrgr = $0
/*---ae30_cvi---*/	if @ae30_bidtie is null select @ae30_bidtie = ''
/*---ae30_cvi---*/	if @ae30_blltie is null select @ae30_blltie = ''
/*---ae30_cvi---*/	if @ae30_allcma is null select @ae30_allcma = ''
/*---ae30_cvi---*/	if @ae30_rtxcoi is null select @ae30_rtxcoi = 0
/*---ae30_cvi---*/	if @ae30_aid01ne is null select @ae30_aid01ne = '1'
/*---ae30_cvi---*/	if @ae30_ace01ne is not null
/*---ae30_cvi---*/	select @ae30_aid01ne = null
/*---ae30_cvi---*/	if @ae30_aidporp is null select @ae30_aidporp = ''
/*---ae30_cvi---*/	if @ae30_aidpore is null select @ae30_aidpore = ''
/*---ae31_cvi---*/	if @ae31_aide15 is null select @ae31_aide15 = ''
/*---ae31_cvi---*/	if @ae31_aide05 is null select @ae31_aide05 = ''
/*---ae31_cvi---*/	if @ae31_anopr is null select @ae31_anopr = ''
/*---ae31_cvi---*/	if @ae31_aidmado is null select @ae31_aidmado = ''
/*---ae31_cvi---*/	if @ae31_acisme is null select @ae31_acisme = ''
/*---ae31_cvi---*/	if @ae31_rcevalt is null select @ae31_rcevalt = ''
/*---ae31_cvi---*/	if @ae31_ridoriv is null select @ae31_ridoriv = ''
/*---ae31_cvi---*/	if @ae31_rcepla is null select @ae31_rcepla = ''
/*---ae31_cvi---*/	if @ae31_adtges is null select @ae31_adtges = ''
/*---ae31_cvi---*/	if @ae31_anoges is null select @ae31_anoges = 0
/*---ae31_cvi---*/	if @ae31_anoges_c is not null
/*---ae31_cvi---*/	select @ae31_anoges = convert(smallint,@ae31_anoges_c)
/*---ae31_cvi---*/	if @ae31_xidsfte is null select @ae31_xidsfte = ''
/*---ae31_cvi---*/	if @ae31_ridintn is null select @ae31_ridintn = ''
/*---ae31_cvi---*/	if @ae31_ridintd is null select @ae31_ridintd = ''
/*---ae31_cvi---*/	if @ae31_ridintb is null select @ae31_ridintb = ''
/*---ae31_cvi---*/	if @ae31_aznpmad is null select @ae31_aznpmad = ''
/*---ae31_cvi---*/	if @ae31_aidcma is null select @ae31_aidcma = ''
/*---ae31_cvi---*/	if @ae31_acecma is not null
/*---ae31_cvi---*/	select @ae31_aidcma = null
/*---ae31_cvi---*/	if @ae31_rcedevc is null select @ae31_rcedevc = ''
/*---ae31_cvi---*/	if @ae31_rcedevb is null select @ae31_rcedevb = ''
/*---ae31_cvi---*/	if @ae31_adtcta is null select @ae31_adtcta = ''
/*---ae31_cvi---*/	if @ae31_adtvalb is null select @ae31_adtvalb = ''
/*---ae31_cvi---*/	if @ae31_adtng is null select @ae31_adtng = ''
/*---ae31_cvi---*/	if @ae31_adtcpn is null select @ae31_adtcpn = ''
/*---ae31_cvi---*/	if @ae31_adtdet is null select @ae31_adtdet = ''
/*---ae31_cvi---*/	if @ae31_adtenc is null select @ae31_adtenc = ''
/*---ae31_cvi---*/	if @ae31_anoflu is null select @ae31_anoflu = 0
/*---ae31_cvi---*/	if @ae31_anoflu_c is not null
/*---ae31_cvi---*/	select @ae31_anoflu = convert(smallint,@ae31_anoflu_c)
/*---ae31_cvi---*/	if @ae31_aqtc is null select @ae31_aqtc = 0
/*---ae31_cvi---*/	if @ae31_aqtc_c is not null
/*---ae31_cvi---*/	select @ae31_aqtc = convert(numeric(26,09),@ae31_aqtc_c)
/*---ae31_cvi---*/	if @ae31_aprx is null select @ae31_aprx = $0
/*---ae31_cvi---*/	if @ae31_afrfpai is null select @ae31_afrfpai = $0
/*---ae31_cvi---*/	if @ae31_afrfcot is null select @ae31_afrfcot = $0
/*---ae31_cvi---*/	if @ae31_amtbpai is null select @ae31_amtbpai = $0
/*---ae31_cvi---*/	if @ae31_amt1cot is null select @ae31_amt1cot = $0
/*---ae31_cvi---*/	if @ae31_adec is null select @ae31_adec = $0
/*---ae31_cvi---*/	if @ae31_asuc is null select @ae31_asuc = $0
/*---ae31_cvi---*/	if @ae31_adfic is null select @ae31_adfic = $0
/*---ae31_cvi---*/	if @ae31_adfinc is null select @ae31_adfinc = $0
/*---ae31_cvi---*/	if @ae31_amtcec is null select @ae31_amtcec = $0
/*---ae31_cvi---*/	if @ae31_amtcsc is null select @ae31_amtcsc = $0
/*---ae31_cvi---*/	if @ae31_amvcc is null select @ae31_amvcc = $0
/*---ae31_cvi---*/	if @ae31_apvcc is null select @ae31_apvcc = $0
/*---ae31_cvi---*/	if @ae31_amvcl is null select @ae31_amvcl = $0
/*---ae31_cvi---*/	if @ae31_apvcl is null select @ae31_apvcl = $0
/*---ae31_cvi---*/	if @ae31_amtpoc is null select @ae31_amtpoc = $0
/*---ae31_cvi---*/	if @ae31_amtpsac is null select @ae31_amtpsac = $0
/*---ae31_cvi---*/	if @ae31_amtncot is null select @ae31_amtncot = $0
/*---ae31_cvi---*/	if @ae31_amticot is null select @ae31_amticot = $0
/*---ae31_cvi---*/	if @ae31_amtciaf is null select @ae31_amtciaf = $0
/*---ae31_cvi---*/	if @ae31_amtdint is null select @ae31_amtdint = $0
/*---ae31_cvi---*/	if @ae31_arcdotc is null select @ae31_arcdotc = $0
/*---ae31_cvi---*/	if @ae31_arcprec is null select @ae31_arcprec = $0
/*---ae31_cvi---*/	if @ae31_atxsbsd is null select @ae31_atxsbsd = $0
/*---ae31_cvi---*/	if @ae31_atxsbrc is null select @ae31_atxsbrc = $0
/*---ae31_cvi---*/	if @ae31_atxpair is null select @ae31_atxpair = 0
/*---ae31_cvi---*/	if @ae31_atxcotr is null select @ae31_atxcotr = 0
/*---ae31_cvi---*/	if @ae31_atxconv is null select @ae31_atxconv = 0
/*---ae31_cvi---*/	if @ae31_ridval is null select @ae31_ridval = 0
/*---ae31_cvi---*/	if @ae31_ridval_c is not null
/*---ae31_cvi---*/	select @ae31_ridval = convert(int,@ae31_ridval_c)
/*---ae31_cvi---*/	if @ae31_ridvals is null select @ae31_ridvals = 0
/*---ae31_cvi---*/	if @ae31_ridvals_c is not null
/*---ae31_cvi---*/	select @ae31_ridvals = convert(int,@ae31_ridvals_c)
/*---ae31_cvi---*/	if @ae31_ridval2 is null select @ae31_ridval2 = 0
/*---ae31_cvi---*/	if @ae31_ridval2_c is not null
/*---ae31_cvi---*/	select @ae31_ridval2 = convert(int,@ae31_ridval2_c)
/*---ae31_cvi---*/	if @ae31_xidutio is null select @ae31_xidutio = ''
/*---ae31_cvi---*/	if @ae31_xdtcreo is null select @ae31_xdtcreo = ''
/*---ae31_cvi---*/	if @ae31_xdtmajo is null select @ae31_xdtmajo = ''
/*---ae32_cvi---*/	if @ae32_aide15 is null select @ae32_aide15 = ''
/*---ae32_cvi---*/	if @ae32_aide05 is null select @ae32_aide05 = ''
/*---ae32_cvi---*/	if @ae32_aidtrp is null select @ae32_aidtrp = ''
/*---ae32_cvi---*/	if @ae32_acetrp is not null
/*---ae32_cvi---*/	select @ae32_aidtrp = null
/*---ae32_cvi---*/	if @ae32_anopr is null select @ae32_anopr = ''
/*---ae32_cvi---*/	if @ae32_adtng is null select @ae32_adtng = ''
/*---ae32_cvi---*/	if @ae32_anong is null select @ae32_anong = 0
/*---ae32_cvi---*/	if @ae32_anong_c is not null
/*---ae32_cvi---*/	select @ae32_anong = convert(smallint,@ae32_anong_c)
/*---ae32_cvi---*/	if @ae32_rdtvddc is null select @ae32_rdtvddc = ''
/*---ae32_cvi---*/	if @ae32_rdtvdfc is null select @ae32_rdtvdfc = ''
/*---ae32_cvi---*/	if @ae32_aidgrp is null select @ae32_aidgrp = ''
/*---ae32_cvi---*/	if @ae32_acdprt is null select @ae32_acdprt = ''
/*---ae32_cvi---*/	if @ae32_rcevalt is null select @ae32_rcevalt = ''
/*---ae32_cvi---*/	if @ae32_ridoriv is null select @ae32_ridoriv = ''
/*---ae32_cvi---*/	if @ae32_rcepla is null select @ae32_rcepla = ''
/*---ae32_cvi---*/	if @ae32_aciomel is null select @ae32_aciomel = ''
/*---ae32_cvi---*/	if @ae32_aidgrpm is null select @ae32_aidgrpm = ''
/*---ae32_cvi---*/	if @ae32_acdprtm is null select @ae32_acdprtm = ''
/*---ae32_cvi---*/	if @ae32_adtges is null select @ae32_adtges = ''
/*---ae32_cvi---*/	if @ae32_anoges is null select @ae32_anoges = 0
/*---ae32_cvi---*/	if @ae32_anoges_c is not null
/*---ae32_cvi---*/	select @ae32_anoges = convert(smallint,@ae32_anoges_c)
/*---ae32_cvi---*/	if @ae32_ridintn is null select @ae32_ridintn = ''
/*---ae32_cvi---*/	if @ae32_ridintd is null select @ae32_ridintd = ''
/*---ae32_cvi---*/	if @ae32_ridintb is null select @ae32_ridintb = ''
/*---ae32_cvi---*/	if @ae32_aznpmad is null select @ae32_aznpmad = ''
/*---ae32_cvi---*/	if @ae32_amtnref is null select @ae32_amtnref = $0
/*---ae32_cvi---*/	if @ae32_amtbref is null select @ae32_amtbref = $0
/*---ae32_cvi---*/	if @ae32_rcedevb is null select @ae32_rcedevb = ''
/*---ae32_cvi---*/	if @ae32_atxpair is null select @ae32_atxpair = 0
/*---ae32_cvi---*/	if @ae32_atxcotr is null select @ae32_atxcotr = 0
/*---ae32_cvi---*/	if @ae32_adtcta is null select @ae32_adtcta = ''
/*---ae32_cvi---*/	if @ae32_adtvalb is null select @ae32_adtvalb = ''
/*---ae32_cvi---*/	if @ae32_amtcref is null select @ae32_amtcref = $0
/*---ae32_cvi---*/	if @ae32_ridinto is null select @ae32_ridinto = ''
/*---ae32_cvi---*/	if @ae32_afroref is null select @ae32_afroref = $0
/*---ae32_cvi---*/	if @ae32_ridintl is null select @ae32_ridintl = ''
/*---ae32_cvi---*/	if @ae32_afrlref is null select @ae32_afrlref = $0
/*---ae32_cvi---*/	if @ae32_ridinti is null select @ae32_ridinti = ''
/*---ae32_cvi---*/	if @ae32_afriref is null select @ae32_afriref = $0
/*---ae32_cvi---*/	if @ae32_ridintt is null select @ae32_ridintt = ''
/*---ae32_cvi---*/	if @ae32_afrtref is null select @ae32_afrtref = $0
/*---ae32_cvi---*/	if @ae32_ridints is null select @ae32_ridints = ''
/*---ae32_cvi---*/	if @ae32_amtsref is null select @ae32_amtsref = $0
/*---ae32_cvi---*/	if @ae32_afrfref is null select @ae32_afrfref = $0
/*---ae32_cvi---*/	if @ae32_amt1ref is null select @ae32_amt1ref = $0
/*---ae32_cvi---*/	if @ae32_adtngp is null select @ae32_adtngp = ''
/*---ae32_cvi---*/	if @ae32_aidcma is null select @ae32_aidcma = ''
/*---ae32_cvi---*/	if @ae32_acecma is not null
/*---ae32_cvi---*/	select @ae32_aidcma = null
/*---ae32_cvi---*/	if @ae32_aidcme1 is null select @ae32_aidcme1 = ''
/*---ae32_cvi---*/	if @ae32_acisme is null select @ae32_acisme = ''
/*---ae32_cvi---*/	if @ae32_atxsbrc is null select @ae32_atxsbrc = $0
/*---ae32_cvi---*/	if @ae32_atxsbsd is null select @ae32_atxsbsd = $0
/*---ae32_cvi---*/	if @ae32_aqtc is null select @ae32_aqtc = 0
/*---ae32_cvi---*/	if @ae32_aqtc_c is not null
/*---ae32_cvi---*/	select @ae32_aqtc = convert(numeric(26,09),@ae32_aqtc_c)
/*---ae32_cvi---*/	if @ae32_aprx is null select @ae32_aprx = $0
/*---ae32_cvi---*/	if @ae32_aqtcn is null select @ae32_aqtcn = 0
/*---ae32_cvi---*/	if @ae32_aqtcn_c is not null
/*---ae32_cvi---*/	select @ae32_aqtcn = convert(numeric(26,09),@ae32_aqtcn_c)
/*---ae32_cvi---*/	if @ae32_aprxn is null select @ae32_aprxn = $0
/*---ae32_cvi---*/	if @ae32_asuc is null select @ae32_asuc = $0
/*---ae32_cvi---*/	if @ae32_adec is null select @ae32_adec = $0
/*---ae32_cvi---*/	if @ae32_adfic is null select @ae32_adfic = $0
/*---ae32_cvi---*/	if @ae32_adfinc is null select @ae32_adfinc = $0
/*---ae32_cvi---*/	if @ae32_asdcpr is null select @ae32_asdcpr = $0
/*---ae32_cvi---*/	if @ae32_arcprec is null select @ae32_arcprec = $0
/*---ae32_cvi---*/	if @ae32_arcdotc is null select @ae32_arcdotc = $0
/*---ae32_cvi---*/	if @ae32_apmcl is null select @ae32_apmcl = $0
/*---ae32_cvi---*/	if @ae32_apmcc is null select @ae32_apmcc = $0
/*---ae32_cvi---*/	if @ae32_amtec1e is null select @ae32_amtec1e = $0
/*---ae32_cvi---*/	if @ae32_ridval is null select @ae32_ridval = 0
/*---ae32_cvi---*/	if @ae32_ridval_c is not null
/*---ae32_cvi---*/	select @ae32_ridval = convert(int,@ae32_ridval_c)
/*---ae32_cvi---*/	if @ae32_acrncot is null select @ae32_acrncot = 0
/*---ae32_cvi---*/	if @ae32_xidutio is null select @ae32_xidutio = ''
/*---ae32_cvi---*/	if @ae32_xdtcreo is null select @ae32_xdtcreo = ''
/*---ae32_cvi---*/	if @ae32_xdtmajo is null select @ae32_xdtmajo = ''
/*---ae32_cvi---*/	if @ae32_atypmvt is null select @ae32_atypmvt = ''
/*---ae32_cvi---*/	if @ae32_astmvt is null select @ae32_astmvt = ''
/*---ae32_cvi---*/	if @ae32_aznpmao is null select @ae32_aznpmao = ''
/*---ae32_cvi---*/	if @ae32_azromad is null select @ae32_azromad = ''
/*---ae33_cvi---*/	if @ae33_aide15 is null select @ae33_aide15 = ''
/*---ae33_cvi---*/	if @ae33_adtcri is null select @ae33_adtcri = ''
/*---ae33_cvi---*/	if @ae33_adtccc1 is null select @ae33_adtccc1 = ''
/*---ae33_cvi---*/	if @ae33_adtcou is null select @ae33_adtcou = ''
/*---ae33_cvi---*/	if @ae33_adtccc2 is null select @ae33_adtccc2 = ''
/*---ae34_cvi---*/	if @ae34_aide15 is null select @ae34_aide15 = ''
/*---ae34_cvi---*/	if @ae34_aide05 is null select @ae34_aide05 = ''
/*---ae34_cvi---*/	if @ae34_adtsit is null select @ae34_adtsit = ''
/*---ae34_cvi---*/	if @ae34_acinsit is null select @ae34_acinsit = ''
/*---ae34_cvi---*/	if @ae34_rcedevb is null select @ae34_rcedevb = ''
/*---ae34_cvi---*/	if @ae34_rdtvddc is null select @ae34_rdtvddc = ''
/*---ae34_cvi---*/	if @ae34_rdtvdfc is null select @ae34_rdtvdfc = ''
/*---ae34_cvi---*/	if @ae34_afreoc is null select @ae34_afreoc = $0
/*---ae34_cvi---*/	if @ae34_afrsoc is null select @ae34_afrsoc = $0
/*---ae34_cvi---*/	if @ae34_afrfrv is null select @ae34_afrfrv = $0
/*---ae34_cvi---*/	if @ae34_afrenc is null select @ae34_afrenc = $0
/*---ae34_cvi---*/	if @ae34_ridval is null select @ae34_ridval = 0
/*---ae34_cvi---*/	if @ae34_ridval_c is not null
/*---ae34_cvi---*/	select @ae34_ridval = convert(int,@ae34_ridval_c)
/*---ae35_cvi---*/	if @ae35_aide15 is null select @ae35_aide15 = ''
/*---ae35_cvi---*/	if @ae35_aide05 is null select @ae35_aide05 = ''
/*---ae35_cvi---*/	if @ae35_anopr is null select @ae35_anopr = ''
/*---ae35_cvi---*/	if @ae35_adtsit is null select @ae35_adtsit = ''
/*---ae35_cvi---*/	if @ae35_acinsit is null select @ae35_acinsit = ''
/*---ae35_cvi---*/	if @ae35_aze05w is null select @ae35_aze05w = ''
/*---ae35_cvi---*/	if @ae35_rdtvddc is null select @ae35_rdtvddc = ''
/*---ae35_cvi---*/	if @ae35_rdtvdfc is null select @ae35_rdtvdfc = ''
/*---ae35_cvi---*/	if @ae35_aidgrp is null select @ae35_aidgrp = ''
/*---ae35_cvi---*/	if @ae35_acdprt is null select @ae35_acdprt = ''
/*---ae35_cvi---*/	if @ae35_rcevalt is null select @ae35_rcevalt = ''
/*---ae35_cvi---*/	if @ae35_ridoriv is null select @ae35_ridoriv = ''
/*---ae35_cvi---*/	if @ae35_rcepla is null select @ae35_rcepla = ''
/*---ae35_cvi---*/	if @ae35_bcdatu1 is null select @ae35_bcdatu1 = ''
/*---ae35_cvi---*/	if @ae35_bcdatu2 is null select @ae35_bcdatu2 = ''
/*---ae35_cvi---*/	if @ae35_bcdatu3 is null select @ae35_bcdatu3 = ''
/*---ae35_cvi---*/	if @ae35_bcdatu4 is null select @ae35_bcdatu4 = ''
/*---ae35_cvi---*/	if @ae35_bcdatu5 is null select @ae35_bcdatu5 = ''
/*---ae35_cvi---*/	if @ae35_cnocpl is null select @ae35_cnocpl = ''
/*---ae35_cvi---*/	if @ae35_aidges is null select @ae35_aidges = ''
/*---ae35_cvi---*/	if @ae35_bidea5 is null select @ae35_bidea5 = ''
/*---ae35_cvi---*/	if @ae35_bidca5 is null select @ae35_bidca5 = ''
/*---ae35_cvi---*/	if @ae35_bidaa5 is null select @ae35_bidaa5 = ''
/*---ae35_cvi---*/	if @ae35_aidoco is null select @ae35_aidoco = ''
/*---ae35_cvi---*/	if @ae35_aceoco is not null
/*---ae35_cvi---*/	select @ae35_aidoco = null
/*---ae35_cvi---*/	if @ae35_ridtcu is null select @ae35_ridtcu = 0
/*---ae35_cvi---*/	if @ae35_ridtcu_c is not null
/*---ae35_cvi---*/	select @ae35_ridtcu = convert(tinyint,@ae35_ridtcu_c)
/*---ae35_cvi---*/	if @ae35_aidnat is null select @ae35_aidnat = ''
/*---ae35_cvi---*/	if @ae35_aidalg is null select @ae35_aidalg = ''
/*---ae35_cvi---*/	if @ae35_aidmtt is null select @ae35_aidmtt = ''
/*---ae35_cvi---*/	if @ae35_aid01sd is null select @ae35_aid01sd = '1'
/*---ae35_cvi---*/	if @ae35_ace01sd is not null
/*---ae35_cvi---*/	select @ae35_aid01sd = null
/*---ae35_cvi---*/	if @ae35_aid01pm is null select @ae35_aid01pm = '1'
/*---ae35_cvi---*/	if @ae35_ace01pm is not null
/*---ae35_cvi---*/	select @ae35_aid01pm = null
/*---ae35_cvi---*/	if @ae35_aid01li is null select @ae35_aid01li = '1'
/*---ae35_cvi---*/	if @ae35_ace01li is not null
/*---ae35_cvi---*/	select @ae35_aid01li = null
/*---ae35_cvi---*/	if @ae35_adtcl1 is null select @ae35_adtcl1 = ''
/*---ae35_cvi---*/	if @ae35_azcl2 is null select @ae35_azcl2 = ''
/*---ae35_cvi---*/	if @ae35_azcl3 is null select @ae35_azcl3 = ''
/*---ae35_cvi---*/	if @ae35_xidutio is null select @ae35_xidutio = ''
/*---ae35_cvi---*/	if @ae35_xdtcreo is null select @ae35_xdtcreo = ''
/*---ae35_cvi---*/	if @ae35_xdtmajo is null select @ae35_xdtmajo = ''
/*---ae35_cvi---*/	if @ae35_aqtcaa is null select @ae35_aqtcaa = 0
/*---ae35_cvi---*/	if @ae35_aqtcaa_c is not null
/*---ae35_cvi---*/	select @ae35_aqtcaa = convert(numeric(26,09),@ae35_aqtcaa_c)
/*---ae35_cvi---*/	if @ae35_aqtcva is null select @ae35_aqtcva = 0
/*---ae35_cvi---*/	if @ae35_aqtcva_c is not null
/*---ae35_cvi---*/	select @ae35_aqtcva = convert(numeric(26,09),@ae35_aqtcva_c)
/*---ae35_cvi---*/	if @ae35_aprxaa is null select @ae35_aprxaa = $0
/*---ae35_cvi---*/	if @ae35_aprxva is null select @ae35_aprxva = $0
/*---ae35_cvi---*/	if @ae35_apvcca is null select @ae35_apvcca = $0
/*---ae35_cvi---*/	if @ae35_amvcca is null select @ae35_amvcca = $0
/*---ae35_cvi---*/	if @ae35_apvcla is null select @ae35_apvcla = $0
/*---ae35_cvi---*/	if @ae35_amvcla is null select @ae35_amvcla = $0
/*---ae35_cvi---*/	if @ae35_asuca is null select @ae35_asuca = $0
/*---ae35_cvi---*/	if @ae35_adeca is null select @ae35_adeca = $0
/*---ae35_cvi---*/	if @ae35_asucpra is null select @ae35_asucpra = $0
/*---ae35_cvi---*/	if @ae35_adecpra is null select @ae35_adecpra = $0
/*---ae35_cvi---*/	if @ae35_arcprea is null select @ae35_arcprea = $0
/*---ae35_cvi---*/	if @ae35_arcdota is null select @ae35_arcdota = $0
/*---ae35_cvi---*/	if @ae35_aprefc1 is null select @ae35_aprefc1 = $0
/*---ae35_cvi---*/	if @ae35_aprefc2 is null select @ae35_aprefc2 = $0
/*---ae35_cvi---*/	if @ae35_aprefc3 is null select @ae35_aprefc3 = $0
/*---ae35_cvi---*/	if @ae35_aprefc4 is null select @ae35_aprefc4 = $0
/*---ae35_cvi---*/	if @ae35_aprefc5 is null select @ae35_aprefc5 = $0
/*---ae35_cvi---*/	if @ae35_aprsfc1 is null select @ae35_aprsfc1 = $0
/*---ae35_cvi---*/	if @ae35_aprsfc2 is null select @ae35_aprsfc2 = $0
/*---ae35_cvi---*/	if @ae35_aprsfc3 is null select @ae35_aprsfc3 = $0
/*---ae35_cvi---*/	if @ae35_aprsfc4 is null select @ae35_aprsfc4 = $0
/*---ae35_cvi---*/	if @ae35_amnefc1 is null select @ae35_amnefc1 = $0
/*---ae35_cvi---*/	if @ae35_amnefc2 is null select @ae35_amnefc2 = $0
/*---ae35_cvi---*/	if @ae35_amnefc3 is null select @ae35_amnefc3 = $0
/*---ae35_cvi---*/	if @ae35_amnefc4 is null select @ae35_amnefc4 = $0
/*---ae35_cvi---*/	if @ae35_amnefct is null select @ae35_amnefct = $0
/*---ae35_cvi---*/	if @ae35_amnsfc1 is null select @ae35_amnsfc1 = $0
/*---ae35_cvi---*/	if @ae35_amnsfc2 is null select @ae35_amnsfc2 = $0
/*---ae35_cvi---*/	if @ae35_amnsfc3 is null select @ae35_amnsfc3 = $0
/*---ae35_cvi---*/	if @ae35_amnsfc4 is null select @ae35_amnsfc4 = $0
/*---ae35_cvi---*/	if @ae35_amnsfct is null select @ae35_amnsfct = $0
/*---ae35_cvi---*/	if @ae35_amtslc is null select @ae35_amtslc = $0
/*---ae35_cvi---*/	if @ae35_amtcec is null select @ae35_amtcec = $0
/*---ae35_cvi---*/	if @ae35_amtcsc is null select @ae35_amtcsc = $0
/*---ae35_cvi---*/	if @ae35_afroc is null select @ae35_afroc = $0
/*---ae35_cvi---*/	if @ae35_afrlc is null select @ae35_afrlc = $0
/*---ae35_cvi---*/	if @ae35_afric is null select @ae35_afric = $0
/*---ae35_cvi---*/	if @ae35_afrtc is null select @ae35_afrtc = $0
/*---ae35_cvi---*/	if @ae35_amtsc is null select @ae35_amtsc = $0
/*---ae35_cvi---*/	if @ae35_afrfc is null select @ae35_afrfc = $0
/*---ae35_cvi---*/	if @ae35_afreoc is null select @ae35_afreoc = $0
/*---ae35_cvi---*/	if @ae35_afrsoc is null select @ae35_afrsoc = $0
/*---ae35_cvi---*/	if @ae35_rmtcouv is null select @ae35_rmtcouv = 0
/*---ae35_cvi---*/	if @ae35_rdtorov is null select @ae35_rdtorov = ''
/*---ae35_cvi---*/	if @ae35_ridmexv is null select @ae35_ridmexv = 0
/*---ae35_cvi---*/	if @ae35_ridmexv_c is not null
/*---ae35_cvi---*/	select @ae35_ridmexv = convert(tinyint,@ae35_ridmexv_c)
/*---ae35_cvi---*/	if @ae35_aidocrv is null select @ae35_aidocrv = ''
/*---ae35_cvi---*/	if @ae35_acpvb is null select @ae35_acpvb = $0
/*---ae35_cvi---*/	if @ae35_acpvbu is null select @ae35_acpvbu = $0
/*---ae35_cvi---*/	if @ae35_acpvbu1 is null select @ae35_acpvbu1 = $0
/*---ae35_cvi---*/	if @ae35_acpvbu2 is null select @ae35_acpvbu2 = $0
/*---ae35_cvi---*/	if @ae35_rmtcodn is null select @ae35_rmtcodn = 0
/*---ae35_cvi---*/	if @ae35_rdtcodn is null select @ae35_rdtcodn = ''
/*---ae35_cvi---*/	if @ae35_asures is null select @ae35_asures = $0
/*---ae35_cvi---*/	if @ae35_aderes is null select @ae35_aderes = $0
/*---ae35_cvi---*/	if @ae35_asures1 is null select @ae35_asures1 = $0
/*---ae35_cvi---*/	if @ae35_aderes1 is null select @ae35_aderes1 = $0
/*---ae35_cvi---*/	if @ae35_adfi is null select @ae35_adfi = $0
/*---ae35_cvi---*/	if @ae35_adfin is null select @ae35_adfin = $0
/*---ae35_cvi---*/	if @ae35_adfi1 is null select @ae35_adfi1 = $0
/*---ae35_cvi---*/	if @ae35_adfin1 is null select @ae35_adfin1 = $0
/*---ae35_cvi---*/	if @ae35_aprxact is null select @ae35_aprxact = $0
/*---ae35_cvi---*/	if @ae35_amtvb is null select @ae35_amtvb = $0
/*---ae35_cvi---*/	if @ae35_aprx is null select @ae35_aprx = $0
/*---ae35_cvi---*/	if @ae35_aqtc is null select @ae35_aqtc = 0
/*---ae35_cvi---*/	if @ae35_aqtc_c is not null
/*---ae35_cvi---*/	select @ae35_aqtc = convert(numeric(26,09),@ae35_aqtc_c)
/*---ae35_cvi---*/	if @ae35_azccqt is null select @ae35_azccqt = 0
/*---ae35_cvi---*/	if @ae35_azccqt_c is not null
/*---ae35_cvi---*/	select @ae35_azccqt = convert(tinyint,@ae35_azccqt_c)
/*---ae35_cvi---*/	if @ae35_amtinc is null select @ae35_amtinc = $0
/*---ae35_cvi---*/	if @ae35_amtde is null select @ae35_amtde = $0
/*---ae35_cvi---*/	if @ae35_apmpact is null select @ae35_apmpact = $0
/*---ae35_cvi---*/	if @ae35_amteint is null select @ae35_amteint = $0
/*---ae35_cvi---*/	if @ae35_amtdint is null select @ae35_amtdint = $0
/*---ae35_cvi---*/	if @ae35_amtiend is null select @ae35_amtiend = $0
/*---ae35_cvi---*/	if @ae35_amtciaf is null select @ae35_amtciaf = $0
/*---ae35_cvi---*/	if @ae35_amtic is null select @ae35_amtic = $0
/*---ae35_cvi---*/	if @ae35_bid01rc is null select @ae35_bid01rc = '1'
/*---ae35_cvi---*/	if @ae35_bce01rc is not null
/*---ae35_cvi---*/	select @ae35_bid01rc = null
/*---ae35_cvi---*/	if @ae35_amtrevp is null select @ae35_amtrevp = $0
/*---ae35_cvi---*/	if @ae35_amtindp is null select @ae35_amtindp = $0
/*---ae35_cvi---*/	if @ae35_anbpart is null select @ae35_anbpart = $0
/*---ae35_cvi---*/	if @ae35_ridval is null select @ae35_ridval = 0
/*---ae35_cvi---*/	if @ae35_ridval_c is not null
/*---ae35_cvi---*/	select @ae35_ridval = convert(int,@ae35_ridval_c)
/*---ae35_cvi---*/	if @ae35_aidaci is null select @ae35_aidaci = ''
/*---ae35_cvi---*/	if @ae35_apvccoa is null select @ae35_apvccoa = $0
/*---ae35_cvi---*/	if @ae35_apvcloa is null select @ae35_apvcloa = $0
/*---ae35_cvi---*/	if @ae35_amvccoa is null select @ae35_amvccoa = $0
/*---ae35_cvi---*/	if @ae35_amvcloa is null select @ae35_amvcloa = $0
/*---ae35_cvi---*/	if @ae35_apvccsa is null select @ae35_apvccsa = $0
/*---ae35_cvi---*/	if @ae35_apvclsa is null select @ae35_apvclsa = $0
/*---ae35_cvi---*/	if @ae35_amvccsa is null select @ae35_amvccsa = $0
/*---ae35_cvi---*/	if @ae35_amvclsa is null select @ae35_amvclsa = $0
/*---ae35_cvi---*/	if @ae35_apexvca is null select @ae35_apexvca = $0
/*---ae35_cvi---*/	if @ae35_apexvla is null select @ae35_apexvla = $0
/*---ae35_cvi---*/	if @ae35_anexvca is null select @ae35_anexvca = $0
/*---ae35_cvi---*/	if @ae35_anexvla is null select @ae35_anexvla = $0
/*---ae35_cvi---*/	if @ae35_apexaca is null select @ae35_apexaca = $0
/*---ae35_cvi---*/	if @ae35_apexala is null select @ae35_apexala = $0
/*---ae35_cvi---*/	if @ae35_anexaca is null select @ae35_anexaca = $0
/*---ae35_cvi---*/	if @ae35_anexala is null select @ae35_anexala = $0
/*---ae35_cvi---*/	if @ae35_amtvbto is null select @ae35_amtvbto = $0
/*---ae35_cvi---*/	if @ae35_aprxto is null select @ae35_aprxto = $0
/*---ae35_cvi---*/	if @ae35_amtdeto is null select @ae35_amtdeto = $0
/*---ae35_cvi---*/	if @ae35_amtchgo is null select @ae35_amtchgo = $0
/*---ae35_cvi---*/	if @ae35_amtvbts is null select @ae35_amtvbts = $0
/*---ae35_cvi---*/	if @ae35_amtdets is null select @ae35_amtdets = $0
/*---ae35_cvi---*/	if @ae35_aprxts is null select @ae35_aprxts = $0
/*---ae35_cvi---*/	if @ae35_amtchgs is null select @ae35_amtchgs = $0
/*---ae35_cvi---*/	if @ae35_rmtcodp is null select @ae35_rmtcodp = 0
/*---ae35_cvi---*/	if @ae35_rdtcodp is null select @ae35_rdtcodp = ''
/*---ae35_cvi---*/	if @ae35_amtvbtv is null select @ae35_amtvbtv = $0
/*---ae35_cvi---*/	if @ae35_amtdetv is null select @ae35_amtdetv = $0
/*---ae35_cvi---*/	if @ae35_aprxtv is null select @ae35_aprxtv = $0
/*---ae35_cvi---*/	if @ae35_amtchgv is null select @ae35_amtchgv = $0
/*---ae35_cvi---*/	if @ae35_amtvbta is null select @ae35_amtvbta = $0
/*---ae35_cvi---*/	if @ae35_amtdeta is null select @ae35_amtdeta = $0
/*---ae35_cvi---*/	if @ae35_aprxta is null select @ae35_aprxta = $0
/*---ae35_cvi---*/	if @ae35_amtchga is null select @ae35_amtchga = $0
/*---ae35_cvi---*/	if @ae35_rtxsstp is null select @ae35_rtxsstp = 0
/*---ae35_cvi---*/	if @ae35_rdudstp is null select @ae35_rdudstp = 0
/*---ae35_cvi---*/	if @ae35_rdtcoi is null select @ae35_rdtcoi = ''
/*---ae35_cvi---*/	if @ae35_rtxcoi is null select @ae35_rtxcoi = 0
/*---ae35_cvi---*/	if @ae35_amtprio is null select @ae35_amtprio = $0
/*---ae35_cvi---*/	if @ae35_ridintd is null select @ae35_ridintd = ''
/*---ae35_cvi---*/	if @ae35_atxsbm is null select @ae35_atxsbm = 0
/*---ae35_cvi---*/	if @ae35_atxirc is null select @ae35_atxirc = 0
/*---ae35_cvi---*/	if @ae35_adteff is null select @ae35_adteff = ''
/*---ae35_cvi---*/	if @ae35_arcpria is null select @ae35_arcpria = $0
/*---ae35_cvi---*/	if @ae35_arcdoia is null select @ae35_arcdoia = $0
/*---ae35_cvi---*/	if @ae35_atypmvt is null select @ae35_atypmvt = ''
/*---ae35_cvi---*/	if @ae35_ecarqte is null select @ae35_ecarqte = 0
/*---ae35_cvi---*/	if @ae35_ecarqte_c is not null
/*---ae35_cvi---*/	select @ae35_ecarqte = convert(numeric(26,09),@ae35_ecarqte_c)
/*---ae35_cvi---*/	if @ae35_ecarprx is null select @ae35_ecarprx = $0
/*---ae35_cvi---*/	if @ae35_acdcar is null select @ae35_acdcar = ''
/*---ae35_cvi---*/	if @ae35_algcar is null select @ae35_algcar = ''
/*---ae35_cvi---*/	if @ae35_rtxastp is null select @ae35_rtxastp = 0
/*---ae35_cvi---*/	if @ae35_adfic is null select @ae35_adfic = $0
/*---ae35_cvi---*/	if @ae35_adfinc is null select @ae35_adfinc = $0
/*---ae35_cvi---*/	if @ae35_aprecot is null select @ae35_aprecot = $0
/*---ae35_cvi---*/	if @ae35_rcedevb is null select @ae35_rcedevb = ''
/*---ae35_cvi---*/	if @ae35_adtng is null select @ae35_adtng = ''
/*---ae35_cvi---*/	if @ae35_ridintn is null select @ae35_ridintn = ''
/*---ae35_cvi---*/	if @ae35_rlcintn is null select @ae35_rlcintn = ''
/*---ae35_cvi---*/	if @ae35_rcepayd is null select @ae35_rcepayd = ''
/*---ae35_cvi---*/	if @ae35_amvchga is null select @ae35_amvchga = $0
/*---ae35_cvi---*/	if @ae35_apvchga is null select @ae35_apvchga = $0
/*---ae35_cvi---*/	if @ae35_bcdd16 is null select @ae35_bcdd16 = ''
/*---ae35_cvi---*/	if @ae35_bcdd17 is null select @ae35_bcdd17 = ''
/*---ae35_cvi---*/	if @ae35_rcepla1 is null select @ae35_rcepla1 = ''
/*---ae35_cvi---*/	if @ae35_amtamn is null select @ae35_amtamn = $0
/*---ae35_cvi---*/	if @ae35_amtlth is null select @ae35_amtlth = $0
/*---ae35_cvi---*/	if @ae35_amtlrl is null select @ae35_amtlrl = $0
/*---ae36_cvi---*/	if @ae36_aide15 is null select @ae36_aide15 = ''
/*---ae36_cvi---*/	if @ae36_aide05 is null select @ae36_aide05 = ''
/*---ae36_cvi---*/	if @ae36_anopr is null select @ae36_anopr = ''
/*---ae36_cvi---*/	if @ae36_adtsit is null select @ae36_adtsit = ''
/*---ae36_cvi---*/	if @ae36_acinsit is null select @ae36_acinsit = ''
/*---ae36_cvi---*/	if @ae36_rdtvddc is null select @ae36_rdtvddc = ''
/*---ae36_cvi---*/	if @ae36_rdtvdfc is null select @ae36_rdtvdfc = ''
/*---ae36_cvi---*/	if @ae36_azdurct is null select @ae36_azdurct = 0
/*---ae36_cvi---*/	if @ae36_azdurct_c is not null
/*---ae36_cvi---*/	select @ae36_azdurct = convert(smallint,@ae36_azdurct_c)
/*---ae36_cvi---*/	if @ae36_aprajc1 is null select @ae36_aprajc1 = $0
/*---ae36_cvi---*/	if @ae36_aprajc2 is null select @ae36_aprajc2 = $0
/*---ae36_cvi---*/	if @ae36_aprajc3 is null select @ae36_aprajc3 = $0
/*---ae36_cvi---*/	if @ae36_aprajc4 is null select @ae36_aprajc4 = $0
/*---ae36_cvi---*/	if @ae36_aprapc1 is null select @ae36_aprapc1 = $0
/*---ae36_cvi---*/	if @ae36_aprapc2 is null select @ae36_aprapc2 = $0
/*---ae36_cvi---*/	if @ae36_aprapc3 is null select @ae36_aprapc3 = $0
/*---ae36_cvi---*/	if @ae36_amtcaec is null select @ae36_amtcaec = $0
/*---ae36_cvi---*/	if @ae36_amtcasc is null select @ae36_amtcasc = $0
/*---ae36_cvi---*/	if @ae36_apvlc1 is null select @ae36_apvlc1 = $0
/*---ae36_cvi---*/	if @ae36_apvlc2 is null select @ae36_apvlc2 = $0
/*---ae36_cvi---*/	if @ae36_amvlc1 is null select @ae36_amvlc1 = $0
/*---ae36_cvi---*/	if @ae36_amvlc2 is null select @ae36_amvlc2 = $0
/*---ae36_cvi---*/	if @ae36_apvcc1 is null select @ae36_apvcc1 = $0
/*---ae36_cvi---*/	if @ae36_apvcc2 is null select @ae36_apvcc2 = $0
/*---ae36_cvi---*/	if @ae36_amvcc1 is null select @ae36_amvcc1 = $0
/*---ae36_cvi---*/	if @ae36_amvcc2 is null select @ae36_amvcc2 = $0
/*---ae36_cvi---*/	if @ae36_asuc1 is null select @ae36_asuc1 = $0
/*---ae36_cvi---*/	if @ae36_asuc2 is null select @ae36_asuc2 = $0
/*---ae36_cvi---*/	if @ae36_asuc3 is null select @ae36_asuc3 = $0
/*---ae36_cvi---*/	if @ae36_adec1 is null select @ae36_adec1 = $0
/*---ae36_cvi---*/	if @ae36_adec2 is null select @ae36_adec2 = $0
/*---ae36_cvi---*/	if @ae36_adec3 is null select @ae36_adec3 = $0
/*---ae36_cvi---*/	if @ae36_arcpc is null select @ae36_arcpc = $0
/*---ae36_cvi---*/	if @ae36_arcdc is null select @ae36_arcdc = $0
/*---ae36_cvi---*/	if @ae36_amnefc6 is null select @ae36_amnefc6 = $0
/*---ae36_cvi---*/	if @ae36_amnefc7 is null select @ae36_amnefc7 = $0
/*---ae36_cvi---*/	if @ae36_amnsfc7 is null select @ae36_amnsfc7 = $0
/*---ae36_cvi---*/	if @ae36_aprefc7 is null select @ae36_aprefc7 = $0
/*---ae36_cvi---*/	if @ae36_aprsfc7 is null select @ae36_aprsfc7 = $0
/*---ae36_cvi---*/	if @ae36_aprefcd is null select @ae36_aprefcd = $0
/*---ae36_cvi---*/	if @ae36_aprsfcd is null select @ae36_aprsfcd = $0
/*---ae36_cvi---*/	if @ae36_aprefct is null select @ae36_aprefct = $0
/*---ae36_cvi---*/	if @ae36_aprsfct is null select @ae36_aprsfct = $0
/*---ae36_cvi---*/	if @ae36_aprepc is null select @ae36_aprepc = $0
/*---ae36_cvi---*/	if @ae36_aprspc is null select @ae36_aprspc = $0
/*---ae36_cvi---*/	if @ae36_amtjint is null select @ae36_amtjint = $0
/*---ae36_cvi---*/	if @ae36_asuresp is null select @ae36_asuresp = $0
/*---ae36_cvi---*/	if @ae36_aderesp is null select @ae36_aderesp = $0
/*---ae36_cvi---*/	if @ae36_acpvbp is null select @ae36_acpvbp = $0
/*---ae36_cvi---*/	if @ae36_amtincp is null select @ae36_amtincp = $0
/*---ae36_cvi---*/	if @ae36_asuresf is null select @ae36_asuresf = $0
/*---ae36_cvi---*/	if @ae36_aderesf is null select @ae36_aderesf = $0
/*---ae36_cvi---*/	if @ae36_acpvbf is null select @ae36_acpvbf = $0
/*---ae36_cvi---*/	if @ae36_amtincf is null select @ae36_amtincf = $0
/*---ae36_cvi---*/	if @ae36_ridtin is null select @ae36_ridtin = ''
/*---ae36_cvi---*/	if @ae36_bcdati is null select @ae36_bcdati = ''
/*---ae36_cvi---*/	if @ae36_bllati is null select @ae36_bllati = ''
/*---ae36_cvi---*/	if @ae36_bcdpmv is null select @ae36_bcdpmv = ''
/*---ae36_cvi---*/	if @ae36_bllpmv is null select @ae36_bllpmv = ''
/*---ae36_cvi---*/	if @ae36_bcdpmr is null select @ae36_bcdpmr = ''
/*---ae36_cvi---*/	if @ae36_bllpmr is null select @ae36_bllpmr = ''
/*---ae36_cvi---*/	if @ae36_bcdcre is null select @ae36_bcdcre = ''
/*---ae36_cvi---*/	if @ae36_bllcre is null select @ae36_bllcre = ''
/*---ae36_cvi---*/	if @ae36_bidcti is null select @ae36_bidcti = ''
/*---ae36_cvi---*/	if @ae36_bllcti is null select @ae36_bllcti = ''
/*---ae36_cvi---*/	if @ae36_bidssg is null select @ae36_bidssg = ''
/*---ae36_cvi---*/	if @ae36_bllssg is null select @ae36_bllssg = ''
/*---ae36_cvi---*/	if @ae36_acdmopt is null select @ae36_acdmopt = ''
/*---ae36_cvi---*/	if @ae36_bid01rc is null select @ae36_bid01rc = '1'
/*---ae36_cvi---*/	if @ae36_bce01rc is not null
/*---ae36_cvi---*/	select @ae36_bid01rc = null
/*---ae36_cvi---*/	if @ae36_amtinec is null select @ae36_amtinec = $0
/*---ae36_cvi---*/	if @ae36_aprxs is null select @ae36_aprxs = $0
/*---ae36_cvi---*/	if @ae36_amtrevp is null select @ae36_amtrevp = $0
/*---ae36_cvi---*/	if @ae36_amtindp is null select @ae36_amtindp = $0
/*---ae36_cvi---*/	if @ae36_acpvb is null select @ae36_acpvb = $0
/*---ae36_cvi---*/	if @ae36_acpvbp1 is null select @ae36_acpvbp1 = $0
/*---ae36_cvi---*/	if @ae36_ridval is null select @ae36_ridval = 0
/*---ae36_cvi---*/	if @ae36_ridval_c is not null
/*---ae36_cvi---*/	select @ae36_ridval = convert(int,@ae36_ridval_c)
/*---ae36_cvi---*/	if @ae36_amtpsn is null select @ae36_amtpsn = $0
/*---ae36_cvi---*/	if @ae36_amtprn is null select @ae36_amtprn = $0
/*---ae36_cvi---*/	if @ae36_aidocrs is null select @ae36_aidocrs = ''
/*---ae36_cvi---*/	if @ae36_ridmexs is null select @ae36_ridmexs = 0
/*---ae36_cvi---*/	if @ae36_ridmexs_c is not null
/*---ae36_cvi---*/	select @ae36_ridmexs = convert(tinyint,@ae36_ridmexs_c)
/*---ae36_cvi---*/	if @ae36_ridtcus is null select @ae36_ridtcus = 0
/*---ae36_cvi---*/	if @ae36_ridtcus_c is not null
/*---ae36_cvi---*/	select @ae36_ridtcus = convert(tinyint,@ae36_ridtcus_c)
/*---ae36_cvi---*/	if @ae36_rdtoros is null select @ae36_rdtoros = ''
/*---ae36_cvi---*/	if @ae36_amtavta is null select @ae36_amtavta = $0
/*---ae36_cvi---*/	if @ae36_amtvipa is null select @ae36_amtvipa = $0
/*---ae36_cvi---*/	if @ae36_amtvina is null select @ae36_amtvina = $0
/*---ae36_cvi---*/	if @ae36_amtifta is null select @ae36_amtifta = $0
/*---ae36_cvi---*/	if @ae36_amtavtv is null select @ae36_amtavtv = $0
/*---ae36_cvi---*/	if @ae36_amtvipv is null select @ae36_amtvipv = $0
/*---ae36_cvi---*/	if @ae36_amtvinv is null select @ae36_amtvinv = $0
/*---ae36_cvi---*/	if @ae36_amtiftv is null select @ae36_amtiftv = $0
/*---ae36_cvi---*/	if @ae36_amtava1 is null select @ae36_amtava1 = $0
/*---ae36_cvi---*/	if @ae36_amtvpa1 is null select @ae36_amtvpa1 = $0
/*---ae36_cvi---*/	if @ae36_amtvna1 is null select @ae36_amtvna1 = $0
/*---ae36_cvi---*/	if @ae36_amtifa1 is null select @ae36_amtifa1 = $0
/*---ae36_cvi---*/	if @ae36_amtavv1 is null select @ae36_amtavv1 = $0
/*---ae36_cvi---*/	if @ae36_amtvpv1 is null select @ae36_amtvpv1 = $0
/*---ae36_cvi---*/	if @ae36_amtvnv1 is null select @ae36_amtvnv1 = $0
/*---ae36_cvi---*/	if @ae36_amtifv1 is null select @ae36_amtifv1 = $0
/*---ae36_cvi---*/	if @ae36_atypmvt is null select @ae36_atypmvt = ''
/*---ae36_cvi---*/	if @ae36_adfic is null select @ae36_adfic = $0
/*---ae36_cvi---*/	if @ae36_adfinc is null select @ae36_adfinc = $0
/*---ae36_cvi---*/	if @ae36_amtdrcr is null select @ae36_amtdrcr = $0
/*---ae36_cvi---*/	if @ae36_amtdrrr is null select @ae36_amtdrrr = $0
/*---ae36_cvi---*/	if @ae36_bidetr is null select @ae36_bidetr = 0
/*---ae36_cvi---*/	if @ae36_bidetr_c is not null
/*---ae36_cvi---*/	select @ae36_bidetr = convert(int,@ae36_bidetr_c)
/*---ae36_cvi---*/	if @ae36_avoltot is null select @ae36_avoltot = $0
/*---ae36_cvi---*/	if @ae36_acaptot is null select @ae36_acaptot = $0
/*---ae36_cvi---*/	if @ae36_amtpin is null select @ae36_amtpin = $0
/*---ae36_cvi---*/	if @ae36_amtinct is null select @ae36_amtinct = $0
/*---ae36_cvi---*/	if @ae36_amtnot is null select @ae36_amtnot = $0
/*---ae36_cvi---*/	if @ae36_aqti is null select @ae36_aqti = 0
/*---ae36_cvi---*/	if @ae36_aqti_c is not null
/*---ae36_cvi---*/	select @ae36_aqti = convert(numeric(26,09),@ae36_aqti_c)
/*---ae36_cvi---*/	if @ae36_apruhc is null select @ae36_apruhc = 0
/*---ae36_cvi---*/	if @ae36_aposift is null select @ae36_aposift = ''
/*---ae36_cvi---*/	if @ae36_aprxnc is null select @ae36_aprxnc = $0
/*---ae36_cvi---*/	if @ae36_adtngi is null select @ae36_adtngi = ''
/*---ae36_cvi---*/	if @ae36_adtddi is null select @ae36_adtddi = ''
/*---ae36_cvi---*/	if @ae36_amtddi is null select @ae36_amtddi = $0
/*---ae36_cvi---*/	if @ae36_rcedevb is null select @ae36_rcedevb = ''
/*---ae36_cvi---*/	if @ae36_adtngf is null select @ae36_adtngf = ''
/*---ae36_cvi---*/	if @ae36_aidcma is null select @ae36_aidcma = ''
/*---ae36_cvi---*/	if @ae36_acecma is not null
/*---ae36_cvi---*/	select @ae36_aidcma = null
/*---ae36_cvi---*/	if @ae36_apvcc is null select @ae36_apvcc = $0
/*---ae36_cvi---*/	if @ae36_amvcc is null select @ae36_amvcc = $0
/*---ae36_cvi---*/	if @ae36_apvcl is null select @ae36_apvcl = $0
/*---ae36_cvi---*/	if @ae36_amvcl is null select @ae36_amvcl = $0
/*---ae36_cvi---*/	if @ae36_aposeqv is null select @ae36_aposeqv = ''
/*---ae36_cvi---*/	if @ae36_amtvb1 is null select @ae36_amtvb1 = $0
/*---ae36_cvi---*/	if @ae36_acpvb1 is null select @ae36_acpvb1 = $0
/*---ae36_cvi---*/	if @ae36_amtinc1 is null select @ae36_amtinc1 = $0
/*---ae36_cvi---*/	if @ae36_amtpnr1 is null select @ae36_amtpnr1 = $0
/*---ae36_cvi---*/	if @ae36_amtpnr2 is null select @ae36_amtpnr2 = $0
/*---ae36_cvi---*/	if @ae36_amtpnr3 is null select @ae36_amtpnr3 = $0
/*---ae36_cvi---*/	if @ae36_amtpnr4 is null select @ae36_amtpnr4 = $0
/*---ae36_cvi---*/	if @ae36_amtpnra is null select @ae36_amtpnra = $0
/*---ae36_cvi---*/	if @ae36_amtswi1 is null select @ae36_amtswi1 = $0
/*---ae36_cvi---*/	if @ae36_amtswi2 is null select @ae36_amtswi2 = $0
/*---ae36_cvi---*/	if @ae36_amtswi3 is null select @ae36_amtswi3 = $0
/*---ae36_cvi---*/	if @ae36_amtswi4 is null select @ae36_amtswi4 = $0
/*---ae36_cvi---*/	if @ae36_amtswia is null select @ae36_amtswia = $0
/*---ae36_cvi---*/	if @ae36_amtswo1 is null select @ae36_amtswo1 = $0
/*---ae36_cvi---*/	if @ae36_amtswo2 is null select @ae36_amtswo2 = $0
/*---ae36_cvi---*/	if @ae36_amtswo3 is null select @ae36_amtswo3 = $0
/*---ae36_cvi---*/	if @ae36_amtswo4 is null select @ae36_amtswo4 = $0
/*---ae36_cvi---*/	if @ae36_amtswoa is null select @ae36_amtswoa = $0
/*---ae36_cvi---*/	if @ae36_aprx1 is null select @ae36_aprx1 = $0
/*---ae36_cvi---*/	if @ae36_aqtres1 is null select @ae36_aqtres1 = 0
/*---ae36_cvi---*/	if @ae36_aqtres1_c is not null
/*---ae36_cvi---*/	select @ae36_aqtres1 = convert(numeric(26,09),@ae36_aqtres1_c)
/*---ae36_cvi---*/	if @ae36_apmvtr is null select @ae36_apmvtr = $0
/*---ae36_cvi---*/	if @ae36_apmvtr1 is null select @ae36_apmvtr1 = $0
/*---ae36_cvi---*/	if @ae36_aprefcg is null select @ae36_aprefcg = $0
/*---ae36_cvi---*/	if @ae36_aprsfcg is null select @ae36_aprsfcg = $0
/*---ae36_cvi---*/	if @ae36_apmv100 is null select @ae36_apmv100 = $0
/*---ae36_cvi---*/	if @ae36_apmv110 is null select @ae36_apmv110 = $0
/*---ae36_cvi---*/	if @ae36_aciend1 is null select @ae36_aciend1 = $0
/*---ae36_cvi---*/	if @ae36_amtde1 is null select @ae36_amtde1 = $0
/*---ae36_cvi---*/	if @ae36_aid01da is null select @ae36_aid01da = '1'
/*---ae36_cvi---*/	if @ae36_ace01da is not null
/*---ae36_cvi---*/	select @ae36_aid01da = null
/*---ae36_cvi---*/	if @ae36_aprefca is null select @ae36_aprefca = $0
/*---ae36_cvi---*/	if @ae36_aprsfca is null select @ae36_aprsfca = $0
/*---ae36_cvi---*/	if @ae36_asdini is null select @ae36_asdini = $0
/*---ae36_cvi---*/	if @ae36_aqtcaan is null select @ae36_aqtcaan = 0
/*---ae36_cvi---*/	if @ae36_aqtcaan_c is not null
/*---ae36_cvi---*/	select @ae36_aqtcaan = convert(numeric(26,09),@ae36_aqtcaan_c)
/*---ae36_cvi---*/	if @ae36_aqtcvan is null select @ae36_aqtcvan = 0
/*---ae36_cvi---*/	if @ae36_aqtcvan_c is not null
/*---ae36_cvi---*/	select @ae36_aqtcvan = convert(numeric(26,09),@ae36_aqtcvan_c)
/*---ae36_cvi---*/	if @ae36_amterpr is null select @ae36_amterpr = $0
/*---ae37_cvi---*/	if @ae37_aide15 is null select @ae37_aide15 = ''
/*---ae37_cvi---*/	if @ae37_aide05 is null select @ae37_aide05 = ''
/*---ae37_cvi---*/	if @ae37_anopr is null select @ae37_anopr = ''
/*---ae37_cvi---*/	if @ae37_adtsit is null select @ae37_adtsit = ''
/*---ae37_cvi---*/	if @ae37_acinsit is null select @ae37_acinsit = ''
/*---ae37_cvi---*/	if @ae37_aze05w is null select @ae37_aze05w = ''
/*---ae37_cvi---*/	if @ae37_rdtvddc is null select @ae37_rdtvddc = ''
/*---ae37_cvi---*/	if @ae37_rdtvdfc is null select @ae37_rdtvdfc = ''
/*---ae37_cvi---*/	if @ae37_aidgrp is null select @ae37_aidgrp = ''
/*---ae37_cvi---*/	if @ae37_acdprt is null select @ae37_acdprt = ''
/*---ae37_cvi---*/	if @ae37_rcevalt is null select @ae37_rcevalt = ''
/*---ae37_cvi---*/	if @ae37_ridoriv is null select @ae37_ridoriv = ''
/*---ae37_cvi---*/	if @ae37_rcepla is null select @ae37_rcepla = ''
/*---ae37_cvi---*/	if @ae37_bcdatu1 is null select @ae37_bcdatu1 = ''
/*---ae37_cvi---*/	if @ae37_bcdatu2 is null select @ae37_bcdatu2 = ''
/*---ae37_cvi---*/	if @ae37_bcdatu3 is null select @ae37_bcdatu3 = ''
/*---ae37_cvi---*/	if @ae37_bcdatu4 is null select @ae37_bcdatu4 = ''
/*---ae37_cvi---*/	if @ae37_bcdatu5 is null select @ae37_bcdatu5 = ''
/*---ae37_cvi---*/	if @ae37_cnocpl is null select @ae37_cnocpl = ''
/*---ae37_cvi---*/	if @ae37_aidges is null select @ae37_aidges = ''
/*---ae37_cvi---*/	if @ae37_bidea5 is null select @ae37_bidea5 = ''
/*---ae37_cvi---*/	if @ae37_bidca5 is null select @ae37_bidca5 = ''
/*---ae37_cvi---*/	if @ae37_bidaa5 is null select @ae37_bidaa5 = ''
/*---ae37_cvi---*/	if @ae37_aidoco is null select @ae37_aidoco = ''
/*---ae37_cvi---*/	if @ae37_aceoco is not null
/*---ae37_cvi---*/	select @ae37_aidoco = null
/*---ae37_cvi---*/	if @ae37_ridtcu is null select @ae37_ridtcu = 0
/*---ae37_cvi---*/	if @ae37_ridtcu_c is not null
/*---ae37_cvi---*/	select @ae37_ridtcu = convert(tinyint,@ae37_ridtcu_c)
/*---ae37_cvi---*/	if @ae37_aidnat is null select @ae37_aidnat = ''
/*---ae37_cvi---*/	if @ae37_aidalg is null select @ae37_aidalg = ''
/*---ae37_cvi---*/	if @ae37_aidmtt is null select @ae37_aidmtt = ''
/*---ae37_cvi---*/	if @ae37_aid01sd is null select @ae37_aid01sd = '1'
/*---ae37_cvi---*/	if @ae37_ace01sd is not null
/*---ae37_cvi---*/	select @ae37_aid01sd = null
/*---ae37_cvi---*/	if @ae37_aid01pm is null select @ae37_aid01pm = '1'
/*---ae37_cvi---*/	if @ae37_ace01pm is not null
/*---ae37_cvi---*/	select @ae37_aid01pm = null
/*---ae37_cvi---*/	if @ae37_aid01li is null select @ae37_aid01li = '1'
/*---ae37_cvi---*/	if @ae37_ace01li is not null
/*---ae37_cvi---*/	select @ae37_aid01li = null
/*---ae37_cvi---*/	if @ae37_adtcl1 is null select @ae37_adtcl1 = ''
/*---ae37_cvi---*/	if @ae37_azcl2 is null select @ae37_azcl2 = ''
/*---ae37_cvi---*/	if @ae37_azcl3 is null select @ae37_azcl3 = ''
/*---ae37_cvi---*/	if @ae37_xidutio is null select @ae37_xidutio = ''
/*---ae37_cvi---*/	if @ae37_xdtcreo is null select @ae37_xdtcreo = ''
/*---ae37_cvi---*/	if @ae37_xdtmajo is null select @ae37_xdtmajo = ''
/*---ae37_cvi---*/	if @ae37_aqtcaa is null select @ae37_aqtcaa = 0
/*---ae37_cvi---*/	if @ae37_aqtcaa_c is not null
/*---ae37_cvi---*/	select @ae37_aqtcaa = convert(numeric(26,09),@ae37_aqtcaa_c)
/*---ae37_cvi---*/	if @ae37_aqtcva is null select @ae37_aqtcva = 0
/*---ae37_cvi---*/	if @ae37_aqtcva_c is not null
/*---ae37_cvi---*/	select @ae37_aqtcva = convert(numeric(26,09),@ae37_aqtcva_c)
/*---ae37_cvi---*/	if @ae37_aprxaa is null select @ae37_aprxaa = $0
/*---ae37_cvi---*/	if @ae37_aprxva is null select @ae37_aprxva = $0
/*---ae37_cvi---*/	if @ae37_apvcca is null select @ae37_apvcca = $0
/*---ae37_cvi---*/	if @ae37_amvcca is null select @ae37_amvcca = $0
/*---ae37_cvi---*/	if @ae37_apvcla is null select @ae37_apvcla = $0
/*---ae37_cvi---*/	if @ae37_amvcla is null select @ae37_amvcla = $0
/*---ae37_cvi---*/	if @ae37_asuca is null select @ae37_asuca = $0
/*---ae37_cvi---*/	if @ae37_adeca is null select @ae37_adeca = $0
/*---ae37_cvi---*/	if @ae37_asucpra is null select @ae37_asucpra = $0
/*---ae37_cvi---*/	if @ae37_adecpra is null select @ae37_adecpra = $0
/*---ae37_cvi---*/	if @ae37_arcprea is null select @ae37_arcprea = $0
/*---ae37_cvi---*/	if @ae37_arcdota is null select @ae37_arcdota = $0
/*---ae37_cvi---*/	if @ae37_aprefc1 is null select @ae37_aprefc1 = $0
/*---ae37_cvi---*/	if @ae37_aprefc2 is null select @ae37_aprefc2 = $0
/*---ae37_cvi---*/	if @ae37_aprefc3 is null select @ae37_aprefc3 = $0
/*---ae37_cvi---*/	if @ae37_aprefc4 is null select @ae37_aprefc4 = $0
/*---ae37_cvi---*/	if @ae37_aprefc5 is null select @ae37_aprefc5 = $0
/*---ae37_cvi---*/	if @ae37_aprsfc1 is null select @ae37_aprsfc1 = $0
/*---ae37_cvi---*/	if @ae37_aprsfc2 is null select @ae37_aprsfc2 = $0
/*---ae37_cvi---*/	if @ae37_aprsfc3 is null select @ae37_aprsfc3 = $0
/*---ae37_cvi---*/	if @ae37_aprsfc4 is null select @ae37_aprsfc4 = $0
/*---ae37_cvi---*/	if @ae37_amnefc1 is null select @ae37_amnefc1 = $0
/*---ae37_cvi---*/	if @ae37_amnefc2 is null select @ae37_amnefc2 = $0
/*---ae37_cvi---*/	if @ae37_amnefc3 is null select @ae37_amnefc3 = $0
/*---ae37_cvi---*/	if @ae37_amnefc4 is null select @ae37_amnefc4 = $0
/*---ae37_cvi---*/	if @ae37_amnefct is null select @ae37_amnefct = $0
/*---ae37_cvi---*/	if @ae37_amnsfc1 is null select @ae37_amnsfc1 = $0
/*---ae37_cvi---*/	if @ae37_amnsfc2 is null select @ae37_amnsfc2 = $0
/*---ae37_cvi---*/	if @ae37_amnsfc3 is null select @ae37_amnsfc3 = $0
/*---ae37_cvi---*/	if @ae37_amnsfc4 is null select @ae37_amnsfc4 = $0
/*---ae37_cvi---*/	if @ae37_amnsfct is null select @ae37_amnsfct = $0
/*---ae37_cvi---*/	if @ae37_amtslc is null select @ae37_amtslc = $0
/*---ae37_cvi---*/	if @ae37_amtcec is null select @ae37_amtcec = $0
/*---ae37_cvi---*/	if @ae37_amtcsc is null select @ae37_amtcsc = $0
/*---ae37_cvi---*/	if @ae37_afroc is null select @ae37_afroc = $0
/*---ae37_cvi---*/	if @ae37_afrlc is null select @ae37_afrlc = $0
/*---ae37_cvi---*/	if @ae37_afric is null select @ae37_afric = $0
/*---ae37_cvi---*/	if @ae37_afrtc is null select @ae37_afrtc = $0
/*---ae37_cvi---*/	if @ae37_amtsc is null select @ae37_amtsc = $0
/*---ae37_cvi---*/	if @ae37_afrfc is null select @ae37_afrfc = $0
/*---ae37_cvi---*/	if @ae37_afreoc is null select @ae37_afreoc = $0
/*---ae37_cvi---*/	if @ae37_afrsoc is null select @ae37_afrsoc = $0
/*---ae37_cvi---*/	if @ae37_rmtcouv is null select @ae37_rmtcouv = 0
/*---ae37_cvi---*/	if @ae37_rdtorov is null select @ae37_rdtorov = ''
/*---ae37_cvi---*/	if @ae37_ridmexv is null select @ae37_ridmexv = 0
/*---ae37_cvi---*/	if @ae37_ridmexv_c is not null
/*---ae37_cvi---*/	select @ae37_ridmexv = convert(tinyint,@ae37_ridmexv_c)
/*---ae37_cvi---*/	if @ae37_aidocrv is null select @ae37_aidocrv = ''
/*---ae37_cvi---*/	if @ae37_acpvb is null select @ae37_acpvb = $0
/*---ae37_cvi---*/	if @ae37_acpvbu is null select @ae37_acpvbu = $0
/*---ae37_cvi---*/	if @ae37_acpvbu1 is null select @ae37_acpvbu1 = $0
/*---ae37_cvi---*/	if @ae37_acpvbu2 is null select @ae37_acpvbu2 = $0
/*---ae37_cvi---*/	if @ae37_rmtcodn is null select @ae37_rmtcodn = 0
/*---ae37_cvi---*/	if @ae37_rdtcodn is null select @ae37_rdtcodn = ''
/*---ae37_cvi---*/	if @ae37_asures is null select @ae37_asures = $0
/*---ae37_cvi---*/	if @ae37_aderes is null select @ae37_aderes = $0
/*---ae37_cvi---*/	if @ae37_asures1 is null select @ae37_asures1 = $0
/*---ae37_cvi---*/	if @ae37_aderes1 is null select @ae37_aderes1 = $0
/*---ae37_cvi---*/	if @ae37_aprxact is null select @ae37_aprxact = $0
/*---ae37_cvi---*/	if @ae37_amtvb is null select @ae37_amtvb = $0
/*---ae37_cvi---*/	if @ae37_aprx is null select @ae37_aprx = $0
/*---ae37_cvi---*/	if @ae37_aqtc is null select @ae37_aqtc = 0
/*---ae37_cvi---*/	if @ae37_aqtc_c is not null
/*---ae37_cvi---*/	select @ae37_aqtc = convert(numeric(26,09),@ae37_aqtc_c)
/*---ae37_cvi---*/	if @ae37_azccqt is null select @ae37_azccqt = 0
/*---ae37_cvi---*/	if @ae37_azccqt_c is not null
/*---ae37_cvi---*/	select @ae37_azccqt = convert(tinyint,@ae37_azccqt_c)
/*---ae37_cvi---*/	if @ae37_amtinc is null select @ae37_amtinc = $0
/*---ae37_cvi---*/	if @ae37_amtde is null select @ae37_amtde = $0
/*---ae37_cvi---*/	if @ae37_apmpact is null select @ae37_apmpact = $0
/*---ae37_cvi---*/	if @ae37_amteint is null select @ae37_amteint = $0
/*---ae37_cvi---*/	if @ae37_amtdint is null select @ae37_amtdint = $0
/*---ae37_cvi---*/	if @ae37_amtiend is null select @ae37_amtiend = $0
/*---ae37_cvi---*/	if @ae37_amtciaf is null select @ae37_amtciaf = $0
/*---ae37_cvi---*/	if @ae37_amtic is null select @ae37_amtic = $0
/*---ae37_cvi---*/	if @ae37_bid01rc is null select @ae37_bid01rc = '1'
/*---ae37_cvi---*/	if @ae37_bce01rc is not null
/*---ae37_cvi---*/	select @ae37_bid01rc = null
/*---ae37_cvi---*/	if @ae37_amtrevp is null select @ae37_amtrevp = $0
/*---ae37_cvi---*/	if @ae37_amtindp is null select @ae37_amtindp = $0
/*---ae37_cvi---*/	if @ae37_ridval is null select @ae37_ridval = 0
/*---ae37_cvi---*/	if @ae37_ridval_c is not null
/*---ae37_cvi---*/	select @ae37_ridval = convert(int,@ae37_ridval_c)
/*---ae37_cvi---*/	if @ae37_aidaci is null select @ae37_aidaci = ''
/*---ae37_cvi---*/	if @ae37_apvccoa is null select @ae37_apvccoa = $0
/*---ae37_cvi---*/	if @ae37_apvcloa is null select @ae37_apvcloa = $0
/*---ae37_cvi---*/	if @ae37_amvccoa is null select @ae37_amvccoa = $0
/*---ae37_cvi---*/	if @ae37_amvcloa is null select @ae37_amvcloa = $0
/*---ae37_cvi---*/	if @ae37_apvccsa is null select @ae37_apvccsa = $0
/*---ae37_cvi---*/	if @ae37_apvclsa is null select @ae37_apvclsa = $0
/*---ae37_cvi---*/	if @ae37_amvccsa is null select @ae37_amvccsa = $0
/*---ae37_cvi---*/	if @ae37_amvclsa is null select @ae37_amvclsa = $0
/*---ae37_cvi---*/	if @ae37_apexvca is null select @ae37_apexvca = $0
/*---ae37_cvi---*/	if @ae37_apexvla is null select @ae37_apexvla = $0
/*---ae37_cvi---*/	if @ae37_anexvca is null select @ae37_anexvca = $0
/*---ae37_cvi---*/	if @ae37_anexvla is null select @ae37_anexvla = $0
/*---ae37_cvi---*/	if @ae37_apexaca is null select @ae37_apexaca = $0
/*---ae37_cvi---*/	if @ae37_apexala is null select @ae37_apexala = $0
/*---ae37_cvi---*/	if @ae37_anexaca is null select @ae37_anexaca = $0
/*---ae37_cvi---*/	if @ae37_anexala is null select @ae37_anexala = $0
/*---ae37_cvi---*/	if @ae37_amtvbto is null select @ae37_amtvbto = $0
/*---ae37_cvi---*/	if @ae37_aprxto is null select @ae37_aprxto = $0
/*---ae37_cvi---*/	if @ae37_amtdeto is null select @ae37_amtdeto = $0
/*---ae37_cvi---*/	if @ae37_amtchgo is null select @ae37_amtchgo = $0
/*---ae37_cvi---*/	if @ae37_amtvbts is null select @ae37_amtvbts = $0
/*---ae37_cvi---*/	if @ae37_amtdets is null select @ae37_amtdets = $0
/*---ae37_cvi---*/	if @ae37_aprxts is null select @ae37_aprxts = $0
/*---ae37_cvi---*/	if @ae37_amtchgs is null select @ae37_amtchgs = $0
/*---ae37_cvi---*/	if @ae37_rmtcodp is null select @ae37_rmtcodp = 0
/*---ae37_cvi---*/	if @ae37_rdtcodp is null select @ae37_rdtcodp = ''
/*---ae37_cvi---*/	if @ae37_amtvbtv is null select @ae37_amtvbtv = $0
/*---ae37_cvi---*/	if @ae37_amtdetv is null select @ae37_amtdetv = $0
/*---ae37_cvi---*/	if @ae37_aprxtv is null select @ae37_aprxtv = $0
/*---ae37_cvi---*/	if @ae37_amtchgv is null select @ae37_amtchgv = $0
/*---ae37_cvi---*/	if @ae37_amtvbta is null select @ae37_amtvbta = $0
/*---ae37_cvi---*/	if @ae37_amtdeta is null select @ae37_amtdeta = $0
/*---ae37_cvi---*/	if @ae37_aprxta is null select @ae37_aprxta = $0
/*---ae37_cvi---*/	if @ae37_amtchga is null select @ae37_amtchga = $0
/*---ae37_cvi---*/	if @ae37_rtxsstp is null select @ae37_rtxsstp = 0
/*---ae37_cvi---*/	if @ae37_rdudstp is null select @ae37_rdudstp = 0
/*---ae37_cvi---*/	if @ae37_rdtcoi is null select @ae37_rdtcoi = ''
/*---ae37_cvi---*/	if @ae37_rtxcoi is null select @ae37_rtxcoi = 0
/*---ae37_cvi---*/	if @ae37_amtprio is null select @ae37_amtprio = $0
/*---ae37_cvi---*/	if @ae37_ridintd is null select @ae37_ridintd = ''
/*---ae37_cvi---*/	if @ae37_atxsbm is null select @ae37_atxsbm = 0
/*---ae37_cvi---*/	if @ae37_atxirc is null select @ae37_atxirc = 0
/*---ae37_cvi---*/	if @ae37_adteff is null select @ae37_adteff = ''
/*---ae37_cvi---*/	if @ae37_arcpria is null select @ae37_arcpria = $0
/*---ae37_cvi---*/	if @ae37_arcdoia is null select @ae37_arcdoia = $0
/*---ae37_cvi---*/	if @ae37_amtdrcr is null select @ae37_amtdrcr = $0
/*---ae37_cvi---*/	if @ae37_amtdrrr is null select @ae37_amtdrrr = $0
/*---ae37_cvi---*/	if @ae37_bidetr is null select @ae37_bidetr = 0
/*---ae37_cvi---*/	if @ae37_bidetr_c is not null
/*---ae37_cvi---*/	select @ae37_bidetr = convert(int,@ae37_bidetr_c)
/*---ae37_cvi---*/	if @ae37_avoltot is null select @ae37_avoltot = $0
/*---ae37_cvi---*/	if @ae37_acaptot is null select @ae37_acaptot = $0
/*---ae37_cvi---*/	if @ae37_amvchga is null select @ae37_amvchga = $0
/*---ae37_cvi---*/	if @ae37_apvchga is null select @ae37_apvchga = $0
/*---ae37_cvi---*/	if @ae37_amtpin is null select @ae37_amtpin = $0
/*---ae37_cvi---*/	if @ae37_amtinct is null select @ae37_amtinct = $0
/*---ae37_cvi---*/	if @ae37_amtnot is null select @ae37_amtnot = $0
/*---ae37_cvi---*/	if @ae37_aqti is null select @ae37_aqti = 0
/*---ae37_cvi---*/	if @ae37_aqti_c is not null
/*---ae37_cvi---*/	select @ae37_aqti = convert(numeric(26,09),@ae37_aqti_c)
/*---ae37_cvi---*/	if @ae37_apruhc is null select @ae37_apruhc = 0
/*---ae37_cvi---*/	if @ae37_aposift is null select @ae37_aposift = ''
/*---ae37_cvi---*/	if @ae37_aprxnc is null select @ae37_aprxnc = $0
/*---ae37_cvi---*/	if @ae37_adtngi is null select @ae37_adtngi = ''
/*---ae37_cvi---*/	if @ae37_adtddi is null select @ae37_adtddi = ''
/*---ae37_cvi---*/	if @ae37_amtddi is null select @ae37_amtddi = $0
/*---ae37_cvi---*/	if @ae37_rcedevb is null select @ae37_rcedevb = ''
/*---ae37_cvi---*/	if @ae37_adtngf is null select @ae37_adtngf = ''
/*---ae37_cvi---*/	if @ae37_aidcma is null select @ae37_aidcma = ''
/*---ae37_cvi---*/	if @ae37_acecma is not null
/*---ae37_cvi---*/	select @ae37_aidcma = null
/*---ae37_cvi---*/	if @ae37_apvcc is null select @ae37_apvcc = $0
/*---ae37_cvi---*/	if @ae37_amvcc is null select @ae37_amvcc = $0
/*---ae37_cvi---*/	if @ae37_apvcl is null select @ae37_apvcl = $0
/*---ae37_cvi---*/	if @ae37_amvcl is null select @ae37_amvcl = $0
/*---ae37_cvi---*/	if @ae37_aposeqv is null select @ae37_aposeqv = ''
/*---ae37_cvi---*/	if @ae37_amtvb1 is null select @ae37_amtvb1 = $0
/*---ae37_cvi---*/	if @ae37_acpvb1 is null select @ae37_acpvb1 = $0
/*---ae37_cvi---*/	if @ae37_amtinc1 is null select @ae37_amtinc1 = $0
/*---ae37_cvi---*/	if @ae37_amtpnr1 is null select @ae37_amtpnr1 = $0
/*---ae37_cvi---*/	if @ae37_amtpnr2 is null select @ae37_amtpnr2 = $0
/*---ae37_cvi---*/	if @ae37_amtpnr3 is null select @ae37_amtpnr3 = $0
/*---ae37_cvi---*/	if @ae37_amtpnr4 is null select @ae37_amtpnr4 = $0
/*---ae37_cvi---*/	if @ae37_amtpnra is null select @ae37_amtpnra = $0
/*---ae37_cvi---*/	if @ae37_amtswi1 is null select @ae37_amtswi1 = $0
/*---ae37_cvi---*/	if @ae37_amtswi2 is null select @ae37_amtswi2 = $0
/*---ae37_cvi---*/	if @ae37_amtswi3 is null select @ae37_amtswi3 = $0
/*---ae37_cvi---*/	if @ae37_amtswi4 is null select @ae37_amtswi4 = $0
/*---ae37_cvi---*/	if @ae37_amtswia is null select @ae37_amtswia = $0
/*---ae37_cvi---*/	if @ae37_amtswo1 is null select @ae37_amtswo1 = $0
/*---ae37_cvi---*/	if @ae37_amtswo2 is null select @ae37_amtswo2 = $0
/*---ae37_cvi---*/	if @ae37_amtswo3 is null select @ae37_amtswo3 = $0
/*---ae37_cvi---*/	if @ae37_amtswo4 is null select @ae37_amtswo4 = $0
/*---ae37_cvi---*/	if @ae37_amtswoa is null select @ae37_amtswoa = $0
/*---ae37_cvi---*/	if @ae37_aprx1 is null select @ae37_aprx1 = $0
/*---ae37_cvi---*/	if @ae37_aqtres1 is null select @ae37_aqtres1 = 0
/*---ae37_cvi---*/	if @ae37_aqtres1_c is not null
/*---ae37_cvi---*/	select @ae37_aqtres1 = convert(numeric(26,09),@ae37_aqtres1_c)
/*---ae37_cvi---*/	if @ae37_apmvtr is null select @ae37_apmvtr = $0
/*---ae37_cvi---*/	if @ae37_apmvtr1 is null select @ae37_apmvtr1 = $0
/*---ae37_cvi---*/	if @ae37_aprefcg is null select @ae37_aprefcg = $0
/*---ae37_cvi---*/	if @ae37_aprsfcg is null select @ae37_aprsfcg = $0
/*---ae37_cvi---*/	if @ae37_apmv100 is null select @ae37_apmv100 = $0
/*---ae37_cvi---*/	if @ae37_apmv110 is null select @ae37_apmv110 = $0
/*---ae37_cvi---*/	if @ae37_aciend1 is null select @ae37_aciend1 = $0
/*---ae37_cvi---*/	if @ae37_amtde1 is null select @ae37_amtde1 = $0
/*---ae37_cvi---*/	if @ae37_aid01da is null select @ae37_aid01da = '1'
/*---ae37_cvi---*/	if @ae37_ace01da is not null
/*---ae37_cvi---*/	select @ae37_aid01da = null
/*---ae37_cvi---*/	if @ae37_aprefca is null select @ae37_aprefca = $0
/*---ae37_cvi---*/	if @ae37_aprsfca is null select @ae37_aprsfca = $0
/*---ae37_cvi---*/	if @ae37_asdini is null select @ae37_asdini = $0
/*---ae37_cvi---*/	if @ae37_aqtcaan is null select @ae37_aqtcaan = 0
/*---ae37_cvi---*/	if @ae37_aqtcaan_c is not null
/*---ae37_cvi---*/	select @ae37_aqtcaan = convert(numeric(26,09),@ae37_aqtcaan_c)
/*---ae37_cvi---*/	if @ae37_aqtcvan is null select @ae37_aqtcvan = 0
/*---ae37_cvi---*/	if @ae37_aqtcvan_c is not null
/*---ae37_cvi---*/	select @ae37_aqtcvan = convert(numeric(26,09),@ae37_aqtcvan_c)
/*---ae38_cvi---*/	if @ae38_aide15 is null select @ae38_aide15 = ''
/*---ae38_cvi---*/	if @ae38_aide05 is null select @ae38_aide05 = ''
/*---ae38_cvi---*/	if @ae38_anopr is null select @ae38_anopr = ''
/*---ae38_cvi---*/	if @ae38_adtsit is null select @ae38_adtsit = ''
/*---ae38_cvi---*/	if @ae38_acinsit is null select @ae38_acinsit = ''
/*---ae38_cvi---*/	if @ae38_rdtvddc is null select @ae38_rdtvddc = ''
/*---ae38_cvi---*/	if @ae38_rdtvdfc is null select @ae38_rdtvdfc = ''
/*---ae38_cvi---*/	if @ae38_aprefc6 is null select @ae38_aprefc6 = $0
/*---ae38_cvi---*/	if @ae38_aprefc8 is null select @ae38_aprefc8 = $0
/*---ae38_cvi---*/	if @ae38_aprefc9 is null select @ae38_aprefc9 = $0
/*---ae38_cvi---*/	if @ae38_aprsfc6 is null select @ae38_aprsfc6 = $0
/*---ae38_cvi---*/	if @ae38_aprsfc8 is null select @ae38_aprsfc8 = $0
/*---ae38_cvi---*/	if @ae38_aprsfc9 is null select @ae38_aprsfc9 = $0
/*---ae38_cvi---*/	if @ae38_amtcec2 is null select @ae38_amtcec2 = $0
/*---ae38_cvi---*/	if @ae38_amtcsc2 is null select @ae38_amtcsc2 = $0
/*---ae38_cvi---*/	if @ae38_amtslce is null select @ae38_amtslce = $0
/*---ae38_cvi---*/	if @ae38_amtpsn is null select @ae38_amtpsn = $0
/*---ae38_cvi---*/	if @ae38_amtprn is null select @ae38_amtprn = $0
/*---ae38_cvi---*/	if @ae38_amtppr is null select @ae38_amtppr = $0
/*---ae38_cvi---*/	if @ae38_amtpps is null select @ae38_amtpps = $0
/*---ae38_cvi---*/	if @ae38_amtrpr is null select @ae38_amtrpr = $0
/*---ae38_cvi---*/	if @ae38_amtrps is null select @ae38_amtrps = $0
/*---ae38_cvi---*/	if @ae38_amtrrp is null select @ae38_amtrrp = $0
/*---ae38_cvi---*/	if @ae38_amtrsp is null select @ae38_amtrsp = $0
/*---ae38_cvi---*/	if @ae38_amtrpm is null select @ae38_amtrpm = $0
/*---ae38_cvi---*/	if @ae38_asuc4 is null select @ae38_asuc4 = $0
/*---ae38_cvi---*/	if @ae38_asuc5 is null select @ae38_asuc5 = $0
/*---ae38_cvi---*/	if @ae38_asuc6 is null select @ae38_asuc6 = $0
/*---ae38_cvi---*/	if @ae38_adec4 is null select @ae38_adec4 = $0
/*---ae38_cvi---*/	if @ae38_adec5 is null select @ae38_adec5 = $0
/*---ae38_cvi---*/	if @ae38_adec6 is null select @ae38_adec6 = $0
/*---ae38_cvi---*/	if @ae38_avberst is null select @ae38_avberst = $0
/*---ae38_cvi---*/	if @ae38_avbsrst is null select @ae38_avbsrst = $0
/*---ae38_cvi---*/	if @ae38_avbersg is null select @ae38_avbersg = $0
/*---ae38_cvi---*/	if @ae38_avbsrsg is null select @ae38_avbsrsg = $0
/*---ae38_cvi---*/	if @ae38_amtsrp is null select @ae38_amtsrp = $0
/*---ae38_cvi---*/	if @ae38_amtssp is null select @ae38_amtssp = $0
/*---ae38_cvi---*/	if @ae38_amtrrg is null select @ae38_amtrrg = $0
/*---ae38_cvi---*/	if @ae38_amtrsg is null select @ae38_amtrsg = $0
/*---ae38_cvi---*/	if @ae38_amtsgr is null select @ae38_amtsgr = $0
/*---ae38_cvi---*/	if @ae38_amtssg is null select @ae38_amtssg = $0
/*---ae38_cvi---*/	if @ae38_ridval is null select @ae38_ridval = 0
/*---ae38_cvi---*/	if @ae38_ridval_c is not null
/*---ae38_cvi---*/	select @ae38_ridval = convert(int,@ae38_ridval_c)
/*---ae38_cvi---*/	if @ae38_amtpus is null select @ae38_amtpus = $0
/*---ae38_cvi---*/	if @ae38_amtrus is null select @ae38_amtrus = $0
/*---ae38_cvi---*/	if @ae38_amtpur is null select @ae38_amtpur = $0
/*---ae38_cvi---*/	if @ae38_amtrur is null select @ae38_amtrur = $0
/*---ae38_cvi---*/	if @ae38_amtpun is null select @ae38_amtpun = $0
/*---ae38_cvi---*/	if @ae38_amtdpi is null select @ae38_amtdpi = $0
/*---ae38_cvi---*/	if @ae38_amtrpi is null select @ae38_amtrpi = $0
/*---ae38_cvi---*/	if @ae38_amtdir is null select @ae38_amtdir = $0
/*---ae38_cvi---*/	if @ae38_amtrir is null select @ae38_amtrir = $0
/*---ae38_cvi---*/	if @ae38_amtdig is null select @ae38_amtdig = $0
/*---ae38_cvi---*/	if @ae38_amtrig is null select @ae38_amtrig = $0
/*---ae38_cvi---*/	if @ae38_amtpin is null select @ae38_amtpin = $0
/*---ae38_cvi---*/	if @ae38_amtdic is null select @ae38_amtdic = $0
/*---ae38_cvi---*/	if @ae38_amtric is null select @ae38_amtric = $0
/*---ae38_cvi---*/	if @ae38_amtpug is null select @ae38_amtpug = $0
/*---ae38_cvi---*/	if @ae38_amtrug is null select @ae38_amtrug = $0
/*---ae38_cvi---*/	if @ae38_amtpuc is null select @ae38_amtpuc = $0
/*---ae38_cvi---*/	if @ae38_amtruc is null select @ae38_amtruc = $0
/*---ae38_cvi---*/	if @ae38_amtrpv is null select @ae38_amtrpv = $0
/*---ae38_cvi---*/	if @ae38_amtpn is null select @ae38_amtpn = $0
/*---ae39_cvi---*/	if @ae39_aide15 is null select @ae39_aide15 = ''
/*---ae39_cvi---*/	if @ae39_aide05 is null select @ae39_aide05 = ''
/*---ae39_cvi---*/	if @ae39_anopr is null select @ae39_anopr = ''
/*---ae39_cvi---*/	if @ae39_adtsit is null select @ae39_adtsit = ''
/*---ae39_cvi---*/	if @ae39_rceval6 is null select @ae39_rceval6 = ''
/*---ae39_cvi---*/	if @ae39_rcevalt is null select @ae39_rcevalt = ''
/*---ae39_cvi---*/	if @ae39_aqtc is null select @ae39_aqtc = 0
/*---ae39_cvi---*/	if @ae39_aqtc_c is not null
/*---ae39_cvi---*/	select @ae39_aqtc = convert(numeric(26,09),@ae39_aqtc_c)
/*---ae39_cvi---*/	if @ae39_azqtc is null select @ae39_azqtc = ''
/*---ae39_cvi---*/	if @ae39_aprx is null select @ae39_aprx = $0
/*---ae39_cvi---*/	if @ae39_asures is null select @ae39_asures = $0
/*---ae39_cvi---*/	if @ae39_aderes is null select @ae39_aderes = $0
/*---ae39_cvi---*/	if @ae39_aprxact is null select @ae39_aprxact = $0
/*---ae39_cvi---*/	if @ae39_azprxac is null select @ae39_azprxac = ''
/*---ae39_cvi---*/	if @ae39_ridval is null select @ae39_ridval = 0
/*---ae39_cvi---*/	if @ae39_ridval_c is not null
/*---ae39_cvi---*/	select @ae39_ridval = convert(int,@ae39_ridval_c)
/*---ae40_cvi---*/	if @ae40_aide15 is null select @ae40_aide15 = ''
/*---ae40_cvi---*/	if @ae40_aide05 is null select @ae40_aide05 = ''
/*---ae40_cvi---*/	if @ae40_anopr is null select @ae40_anopr = ''
/*---ae40_cvi---*/	if @ae40_adtges is null select @ae40_adtges = ''
/*---ae40_cvi---*/	if @ae40_anoged is null select @ae40_anoged = 0
/*---ae40_cvi---*/	if @ae40_anoged_c is not null
/*---ae40_cvi---*/	select @ae40_anoged = convert(smallint,@ae40_anoged_c)
/*---ae40_cvi---*/	if @ae40_rdtvddc is null select @ae40_rdtvddc = ''
/*---ae40_cvi---*/	if @ae40_rdtvdfc is null select @ae40_rdtvdfc = ''
/*---ae40_cvi---*/	if @ae40_aznpmad is null select @ae40_aznpmad = ''
/*---ae40_cvi---*/	if @ae40_aqtev is null select @ae40_aqtev = 0
/*---ae40_cvi---*/	if @ae40_aqtev_c is not null
/*---ae40_cvi---*/	select @ae40_aqtev = convert(numeric(26,09),@ae40_aqtev_c)
/*---ae40_cvi---*/	if @ae40_adtenc is null select @ae40_adtenc = ''
/*---ae40_cvi---*/	if @ae40_adtdet is null select @ae40_adtdet = ''
/*---ae40_cvi---*/	if @ae40_ridintd is null select @ae40_ridintd = ''
/*---ae40_cvi---*/	if @ae40_ridinte is null select @ae40_ridinte = ''
/*---ae40_cvi---*/	if @ae40_acecma is null select @ae40_acecma = ''
/*---ae40_cvi---*/	if @ae40_rcedevb is null select @ae40_rcedevb = ''
/*---ae40_cvi---*/	if @ae40_adtcta is null select @ae40_adtcta = ''
/*---ae40_cvi---*/	if @ae40_bcdcre is null select @ae40_bcdcre = ''
/*---ae40_cvi---*/	if @ae40_amtepnr is null select @ae40_amtepnr = $0
/*---ae40_cvi---*/	if @ae40_amtepar is null select @ae40_amtepar = $0
/*---ae40_cvi---*/	if @ae40_ridval is null select @ae40_ridval = 0
/*---ae40_cvi---*/	if @ae40_ridval_c is not null
/*---ae40_cvi---*/	select @ae40_ridval = convert(int,@ae40_ridval_c)
/*---ae40_cvi---*/	if @ae40_bidtie is null select @ae40_bidtie = ''
/*---ae40_cvi---*/	if @ae40_blltie is null select @ae40_blltie = ''
/*---ae40_cvi---*/	if @ae40_allcma is null select @ae40_allcma = ''
/*---ae40_cvi---*/	if @ae40_rtxcoi is null select @ae40_rtxcoi = 0
/*---ae40_cvi---*/	if @ae40_aidpora is null select @ae40_aidpora = ''
/*---ae40_cvi---*/	if @ae40_aidporb is null select @ae40_aidporb = ''
/*---ae40_cvi---*/	if @ae40_acdienc is null select @ae40_acdienc = ''
/*---ae40_cvi---*/	if @ae40_amtrpnr is null select @ae40_amtrpnr = $0
/*---ae41_cvi---*/	if @ae41_aide15 is null select @ae41_aide15 = ''
/*---ae41_cvi---*/	if @ae41_aide05 is null select @ae41_aide05 = ''
/*---ae41_cvi---*/	if @ae41_adtsit is null select @ae41_adtsit = ''
/*---ae41_cvi---*/	if @ae41_rdtvddc is null select @ae41_rdtvddc = ''
/*---ae41_cvi---*/	if @ae41_rdtvdfc is null select @ae41_rdtvdfc = ''
/*---ae41_cvi---*/	if @ae41_aze05w is null select @ae41_aze05w = ''
/*---ae41_cvi---*/	if @ae41_aidgrp is null select @ae41_aidgrp = ''
/*---ae41_cvi---*/	if @ae41_acdprt is null select @ae41_acdprt = ''
/*---ae41_cvi---*/	if @ae41_ridval is null select @ae41_ridval = 0
/*---ae41_cvi---*/	if @ae41_ridval_c is not null
/*---ae41_cvi---*/	select @ae41_ridval = convert(int,@ae41_ridval_c)
/*---ae41_cvi---*/	if @ae41_rcevalt is null select @ae41_rcevalt = ''
/*---ae41_cvi---*/	if @ae41_ridoriv is null select @ae41_ridoriv = ''
/*---ae41_cvi---*/	if @ae41_rcepla is null select @ae41_rcepla = ''
/*---ae41_cvi---*/	if @ae41_ridcap is null select @ae41_ridcap = ''
/*---ae41_cvi---*/	if @ae41_acdmop is null select @ae41_acdmop = ''
/*---ae41_cvi---*/	if @ae41_allmop is null select @ae41_allmop = ''
/*---ae41_cvi---*/	if @ae41_adtcal is null select @ae41_adtcal = ''
/*---ae41_cvi---*/	if @ae41_adtfex is null select @ae41_adtfex = ''
/*---ae41_cvi---*/	if @ae41_adtfap is null select @ae41_adtfap = ''
/*---ae41_cvi---*/	if @ae41_adtcour is null select @ae41_adtcour = ''
/*---ae41_cvi---*/	if @ae41_adtng is null select @ae41_adtng = ''
/*---ae41_cvi---*/	if @ae41_adtvlud is null select @ae41_adtvlud = ''
/*---ae41_cvi---*/	if @ae41_riddevc is null select @ae41_riddevc = 0
/*---ae41_cvi---*/	if @ae41_riddevc_c is not null
/*---ae41_cvi---*/	select @ae41_riddevc = convert(smallint,@ae41_riddevc_c)
/*---ae41_cvi---*/	if @ae41_aqtres is null select @ae41_aqtres = 0
/*---ae41_cvi---*/	if @ae41_aqtres_c is not null
/*---ae41_cvi---*/	select @ae41_aqtres = convert(numeric(26,09),@ae41_aqtres_c)
/*---ae41_cvi---*/	if @ae41_rlcgvl is null select @ae41_rlcgvl = ''
/*---ae41_cvi---*/	if @ae41_aprres is null select @ae41_aprres = $0
/*---ae41_cvi---*/	if @ae41_aprrun is null select @ae41_aprrun = $0
/*---ae41_cvi---*/	if @ae41_amvlud is null select @ae41_amvlud = 0
/*---ae41_cvi---*/	if @ae41_amvltd is null select @ae41_amvltd = $0
/*---ae41_cvi---*/	if @ae41_amvlu1 is null select @ae41_amvlu1 = 0
/*---ae41_cvi---*/	if @ae41_amvlt1 is null select @ae41_amvlt1 = $0
/*---ae41_cvi---*/	if @ae41_amvluf is null select @ae41_amvluf = 0
/*---ae41_cvi---*/	if @ae41_amvltf is null select @ae41_amvltf = $0
/*---ae41_cvi---*/	if @ae41_amefis is null select @ae41_amefis = $0
/*---ae41_cvi---*/	if @ae41_amcour is null select @ae41_amcour = $0
/*---ae41_cvi---*/	if @ae41_amexer is null select @ae41_amexer = $0
/*---ae41_cvi---*/	if @ae41_aprresc is null select @ae41_aprresc = $0
/*---ae41_cvi---*/	if @ae41_aprrunc is null select @ae41_aprrunc = $0
/*---ae41_cvi---*/	if @ae41_amvludc is null select @ae41_amvludc = 0
/*---ae41_cvi---*/	if @ae41_amvltdc is null select @ae41_amvltdc = $0
/*---ae41_cvi---*/	if @ae41_amvlu1c is null select @ae41_amvlu1c = 0
/*---ae41_cvi---*/	if @ae41_amvlt1c is null select @ae41_amvlt1c = $0
/*---ae41_cvi---*/	if @ae41_amvlufc is null select @ae41_amvlufc = 0
/*---ae41_cvi---*/	if @ae41_amvltfc is null select @ae41_amvltfc = $0
/*---ae41_cvi---*/	if @ae41_amefisc is null select @ae41_amefisc = $0
/*---ae41_cvi---*/	if @ae41_amcourc is null select @ae41_amcourc = $0
/*---ae41_cvi---*/	if @ae41_amexerc is null select @ae41_amexerc = $0
/*---ae42_cvi---*/	if @ae42_aide15 is null select @ae42_aide15 = ''
/*---ae42_cvi---*/	if @ae42_aide05 is null select @ae42_aide05 = ''
/*---ae42_cvi---*/	if @ae42_adtsit is null select @ae42_adtsit = ''
/*---ae42_cvi---*/	if @ae42_adtng is null select @ae42_adtng = ''
/*---ae42_cvi---*/	if @ae42_anong is null select @ae42_anong = 0
/*---ae42_cvi---*/	if @ae42_anong_c is not null
/*---ae42_cvi---*/	select @ae42_anong = convert(smallint,@ae42_anong_c)
/*---ae42_cvi---*/	if @ae42_rdtvddc is null select @ae42_rdtvddc = ''
/*---ae42_cvi---*/	if @ae42_rdtvdfc is null select @ae42_rdtvdfc = ''
/*---ae42_cvi---*/	if @ae42_aze05w is null select @ae42_aze05w = ''
/*---ae42_cvi---*/	if @ae42_aidgrp is null select @ae42_aidgrp = ''
/*---ae42_cvi---*/	if @ae42_acdprt is null select @ae42_acdprt = ''
/*---ae42_cvi---*/	if @ae42_ridval is null select @ae42_ridval = 0
/*---ae42_cvi---*/	if @ae42_ridval_c is not null
/*---ae42_cvi---*/	select @ae42_ridval = convert(int,@ae42_ridval_c)
/*---ae42_cvi---*/	if @ae42_rcevalt is null select @ae42_rcevalt = ''
/*---ae42_cvi---*/	if @ae42_ridoriv is null select @ae42_ridoriv = ''
/*---ae42_cvi---*/	if @ae42_rcepla is null select @ae42_rcepla = ''
/*---ae42_cvi---*/	if @ae42_acdmop is null select @ae42_acdmop = ''
/*---ae42_cvi---*/	if @ae42_allmop is null select @ae42_allmop = ''
/*---ae42_cvi---*/	if @ae42_adtgvl is null select @ae42_adtgvl = ''
/*---ae42_cvi---*/	if @ae42_adtfap is null select @ae42_adtfap = ''
/*---ae42_cvi---*/	if @ae42_adtges is null select @ae42_adtges = ''
/*---ae42_cvi---*/	if @ae42_anoges is null select @ae42_anoges = 0
/*---ae42_cvi---*/	if @ae42_anoges_c is not null
/*---ae42_cvi---*/	select @ae42_anoges = convert(smallint,@ae42_anoges_c)
/*---ae42_cvi---*/	if @ae42_aqtclc is null select @ae42_aqtclc = 0
/*---ae42_cvi---*/	if @ae42_aqtclc_c is not null
/*---ae42_cvi---*/	select @ae42_aqtclc = convert(numeric(26,09),@ae42_aqtclc_c)
/*---ae42_cvi---*/	if @ae42_amvluc is null select @ae42_amvluc = $0
/*---ae42_cvi---*/	if @ae42_amvltc is null select @ae42_amvltc = $0
/*---ae42_cvi---*/	if @ae42_aqtouv is null select @ae42_aqtouv = 0
/*---ae42_cvi---*/	if @ae42_aqtouv_c is not null
/*---ae42_cvi---*/	select @ae42_aqtouv = convert(numeric(26,09),@ae42_aqtouv_c)
/*---ae42_cvi---*/	if @ae42_amvluv is null select @ae42_amvluv = $0
/*---ae42_cvi---*/	if @ae42_amvltv is null select @ae42_amvltv = $0
/*---ae42_cvi---*/	if @ae42_aqtexe is null select @ae42_aqtexe = 0
/*---ae42_cvi---*/	if @ae42_aqtexe_c is not null
/*---ae42_cvi---*/	select @ae42_aqtexe = convert(numeric(26,09),@ae42_aqtexe_c)
/*---ae42_cvi---*/	if @ae42_amvlue is null select @ae42_amvlue = $0
/*---ae42_cvi---*/	if @ae42_amvlte is null select @ae42_amvlte = $0
/*---ae42_cvi---*/	if @ae42_apvpot is null select @ae42_apvpot = $0
/*---ae42_cvi---*/	if @ae42_amvpot is null select @ae42_amvpot = $0
/*---ae42_cvi---*/	if @ae42_apvlec is null select @ae42_apvlec = $0
/*---ae42_cvi---*/	if @ae42_amvlec is null select @ae42_amvlec = $0
/*---ae42_cvi---*/	if @ae42_amvlucc is null select @ae42_amvlucc = $0
/*---ae42_cvi---*/	if @ae42_amvltcc is null select @ae42_amvltcc = $0
/*---ae42_cvi---*/	if @ae42_amvluvc is null select @ae42_amvluvc = $0
/*---ae42_cvi---*/	if @ae42_amvltvc is null select @ae42_amvltvc = $0
/*---ae42_cvi---*/	if @ae42_amvluec is null select @ae42_amvluec = $0
/*---ae42_cvi---*/	if @ae42_amvltec is null select @ae42_amvltec = $0
/*---ae42_cvi---*/	if @ae42_apvpotc is null select @ae42_apvpotc = $0
/*---ae42_cvi---*/	if @ae42_amvpotc is null select @ae42_amvpotc = $0
/*---ae42_cvi---*/	if @ae42_apvlecc is null select @ae42_apvlecc = $0
/*---ae42_cvi---*/	if @ae42_amvlecc is null select @ae42_amvlecc = $0
/*---ae45_cvi---*/	if @ae45_aide15 is null select @ae45_aide15 = ''
/*---ae45_cvi---*/	if @ae45_aide05 is null select @ae45_aide05 = ''
/*---ae45_cvi---*/	if @ae45_adtsit is null select @ae45_adtsit = ''
/*---ae45_cvi---*/	if @ae45_adtng is null select @ae45_adtng = ''
/*---ae45_cvi---*/	if @ae45_anong is null select @ae45_anong = 0
/*---ae45_cvi---*/	if @ae45_anong_c is not null
/*---ae45_cvi---*/	select @ae45_anong = convert(smallint,@ae45_anong_c)
/*---ae45_cvi---*/	if @ae45_rdtvddc is null select @ae45_rdtvddc = ''
/*---ae45_cvi---*/	if @ae45_rdtvdfc is null select @ae45_rdtvdfc = ''
/*---ae45_cvi---*/	if @ae45_aze05w is null select @ae45_aze05w = ''
/*---ae45_cvi---*/	if @ae45_aidgrp is null select @ae45_aidgrp = ''
/*---ae45_cvi---*/	if @ae45_acdprt is null select @ae45_acdprt = ''
/*---ae45_cvi---*/	if @ae45_ridval is null select @ae45_ridval = 0
/*---ae45_cvi---*/	if @ae45_ridval_c is not null
/*---ae45_cvi---*/	select @ae45_ridval = convert(int,@ae45_ridval_c)
/*---ae45_cvi---*/	if @ae45_rcevalt is null select @ae45_rcevalt = ''
/*---ae45_cvi---*/	if @ae45_ridoriv is null select @ae45_ridoriv = ''
/*---ae45_cvi---*/	if @ae45_rcepla is null select @ae45_rcepla = ''
/*---ae45_cvi---*/	if @ae45_ridcap is null select @ae45_ridcap = ''
/*---ae45_cvi---*/	if @ae45_acdmop is null select @ae45_acdmop = ''
/*---ae45_cvi---*/	if @ae45_allmop is null select @ae45_allmop = ''
/*---ae45_cvi---*/	if @ae45_adtcal is null select @ae45_adtcal = ''
/*---ae45_cvi---*/	if @ae45_adtfex is null select @ae45_adtfex = ''
/*---ae45_cvi---*/	if @ae45_adtfap is null select @ae45_adtfap = ''
/*---ae45_cvi---*/	if @ae45_adtcour is null select @ae45_adtcour = ''
/*---ae45_cvi---*/	if @ae45_adtvlud is null select @ae45_adtvlud = ''
/*---ae45_cvi---*/	if @ae45_riddevc is null select @ae45_riddevc = 0
/*---ae45_cvi---*/	if @ae45_riddevc_c is not null
/*---ae45_cvi---*/	select @ae45_riddevc = convert(smallint,@ae45_riddevc_c)
/*---ae45_cvi---*/	if @ae45_aqtres is null select @ae45_aqtres = 0
/*---ae45_cvi---*/	if @ae45_aqtres_c is not null
/*---ae45_cvi---*/	select @ae45_aqtres = convert(numeric(26,09),@ae45_aqtres_c)
/*---ae45_cvi---*/	if @ae45_rlcgvl is null select @ae45_rlcgvl = ''
/*---ae45_cvi---*/	if @ae45_aprres is null select @ae45_aprres = $0
/*---ae45_cvi---*/	if @ae45_aprrun is null select @ae45_aprrun = $0
/*---ae45_cvi---*/	if @ae45_amvlud is null select @ae45_amvlud = 0
/*---ae45_cvi---*/	if @ae45_amvltd is null select @ae45_amvltd = $0
/*---ae45_cvi---*/	if @ae45_amvlu1 is null select @ae45_amvlu1 = 0
/*---ae45_cvi---*/	if @ae45_amvlt1 is null select @ae45_amvlt1 = $0
/*---ae45_cvi---*/	if @ae45_amvluf is null select @ae45_amvluf = 0
/*---ae45_cvi---*/	if @ae45_amvltf is null select @ae45_amvltf = $0
/*---ae45_cvi---*/	if @ae45_amefis is null select @ae45_amefis = $0
/*---ae45_cvi---*/	if @ae45_amcour is null select @ae45_amcour = $0
/*---ae45_cvi---*/	if @ae45_amexer is null select @ae45_amexer = $0
/*---ae45_cvi---*/	if @ae45_aprresc is null select @ae45_aprresc = $0
/*---ae45_cvi---*/	if @ae45_aprrunc is null select @ae45_aprrunc = $0
/*---ae45_cvi---*/	if @ae45_amvludc is null select @ae45_amvludc = 0
/*---ae45_cvi---*/	if @ae45_amvltdc is null select @ae45_amvltdc = $0
/*---ae45_cvi---*/	if @ae45_amvlu1c is null select @ae45_amvlu1c = 0
/*---ae45_cvi---*/	if @ae45_amvlt1c is null select @ae45_amvlt1c = $0
/*---ae45_cvi---*/	if @ae45_amvlufc is null select @ae45_amvlufc = 0
/*---ae45_cvi---*/	if @ae45_amvltfc is null select @ae45_amvltfc = $0
/*---ae45_cvi---*/	if @ae45_amefisc is null select @ae45_amefisc = $0
/*---ae45_cvi---*/	if @ae45_amcourc is null select @ae45_amcourc = $0
/*---ae45_cvi---*/	if @ae45_amexerc is null select @ae45_amexerc = $0
/*---ae46_cvi---*/	if @ae46_aide15 is null select @ae46_aide15 = ''
/*---ae46_cvi---*/	if @ae46_aide05 is null select @ae46_aide05 = ''
/*---ae46_cvi---*/	if @ae46_adtsit is null select @ae46_adtsit = ''
/*---ae46_cvi---*/	if @ae46_rdtvddc is null select @ae46_rdtvddc = ''
/*---ae46_cvi---*/	if @ae46_rdtvdfc is null select @ae46_rdtvdfc = ''
/*---ae46_cvi---*/	if @ae46_aze05w is null select @ae46_aze05w = ''
/*---ae46_cvi---*/	if @ae46_aidgrp is null select @ae46_aidgrp = ''
/*---ae46_cvi---*/	if @ae46_acdprt is null select @ae46_acdprt = ''
/*---ae46_cvi---*/	if @ae46_ridval is null select @ae46_ridval = 0
/*---ae46_cvi---*/	if @ae46_ridval_c is not null
/*---ae46_cvi---*/	select @ae46_ridval = convert(int,@ae46_ridval_c)
/*---ae46_cvi---*/	if @ae46_rcevalt is null select @ae46_rcevalt = ''
/*---ae46_cvi---*/	if @ae46_ridoriv is null select @ae46_ridoriv = ''
/*---ae46_cvi---*/	if @ae46_rcepla is null select @ae46_rcepla = ''
/*---ae46_cvi---*/	if @ae46_acdmop is null select @ae46_acdmop = ''
/*---ae46_cvi---*/	if @ae46_allmop is null select @ae46_allmop = ''
/*---ae46_cvi---*/	if @ae46_adtgvl is null select @ae46_adtgvl = ''
/*---ae46_cvi---*/	if @ae46_adtfap is null select @ae46_adtfap = ''
/*---ae46_cvi---*/	if @ae46_adtges is null select @ae46_adtges = ''
/*---ae46_cvi---*/	if @ae46_anoges is null select @ae46_anoges = 0
/*---ae46_cvi---*/	if @ae46_anoges_c is not null
/*---ae46_cvi---*/	select @ae46_anoges = convert(smallint,@ae46_anoges_c)
/*---ae46_cvi---*/	if @ae46_aqtclc is null select @ae46_aqtclc = 0
/*---ae46_cvi---*/	if @ae46_aqtclc_c is not null
/*---ae46_cvi---*/	select @ae46_aqtclc = convert(numeric(26,09),@ae46_aqtclc_c)
/*---ae46_cvi---*/	if @ae46_amvluc is null select @ae46_amvluc = $0
/*---ae46_cvi---*/	if @ae46_amvltc is null select @ae46_amvltc = $0
/*---ae46_cvi---*/	if @ae46_aqtouv is null select @ae46_aqtouv = 0
/*---ae46_cvi---*/	if @ae46_aqtouv_c is not null
/*---ae46_cvi---*/	select @ae46_aqtouv = convert(numeric(26,09),@ae46_aqtouv_c)
/*---ae46_cvi---*/	if @ae46_amvluv is null select @ae46_amvluv = $0
/*---ae46_cvi---*/	if @ae46_amvltv is null select @ae46_amvltv = $0
/*---ae46_cvi---*/	if @ae46_aqtexe is null select @ae46_aqtexe = 0
/*---ae46_cvi---*/	if @ae46_aqtexe_c is not null
/*---ae46_cvi---*/	select @ae46_aqtexe = convert(numeric(26,09),@ae46_aqtexe_c)
/*---ae46_cvi---*/	if @ae46_amvlue is null select @ae46_amvlue = $0
/*---ae46_cvi---*/	if @ae46_amvlte is null select @ae46_amvlte = $0
/*---ae46_cvi---*/	if @ae46_apvpot is null select @ae46_apvpot = $0
/*---ae46_cvi---*/	if @ae46_amvpot is null select @ae46_amvpot = $0
/*---ae46_cvi---*/	if @ae46_apvlec is null select @ae46_apvlec = $0
/*---ae46_cvi---*/	if @ae46_amvlec is null select @ae46_amvlec = $0
/*---ae46_cvi---*/	if @ae46_amvlucc is null select @ae46_amvlucc = $0
/*---ae46_cvi---*/	if @ae46_amvltcc is null select @ae46_amvltcc = $0
/*---ae46_cvi---*/	if @ae46_amvluvc is null select @ae46_amvluvc = $0
/*---ae46_cvi---*/	if @ae46_amvltvc is null select @ae46_amvltvc = $0
/*---ae46_cvi---*/	if @ae46_amvluec is null select @ae46_amvluec = $0
/*---ae46_cvi---*/	if @ae46_amvltec is null select @ae46_amvltec = $0
/*---ae46_cvi---*/	if @ae46_apvpotc is null select @ae46_apvpotc = $0
/*---ae46_cvi---*/	if @ae46_amvpotc is null select @ae46_amvpotc = $0
/*---ae46_cvi---*/	if @ae46_apvlecc is null select @ae46_apvlecc = $0
/*---ae46_cvi---*/	if @ae46_amvlecc is null select @ae46_amvlecc = $0
/*---ae50_cvi---*/	if @ae50_aide15 is null select @ae50_aide15 = ''
/*---ae50_cvi---*/	if @ae50_rcedevz is null select @ae50_rcedevz = ''
/*---ae50_cvi---*/	if @ae50_adtvalz is null select @ae50_adtvalz = ''
/*---ae50_cvi---*/	if @ae50_ridintz is null select @ae50_ridintz = ''
/*---ae50_cvi---*/	if @ae50_aciof is null select @ae50_aciof = ''
/*---ae50_cvi---*/	if @ae50_adtges is null select @ae50_adtges = ''
/*---ae50_cvi---*/	if @ae50_anoges is null select @ae50_anoges = 0
/*---ae50_cvi---*/	if @ae50_anoges_c is not null
/*---ae50_cvi---*/	select @ae50_anoges = convert(smallint,@ae50_anoges_c)
/*---ae50_cvi---*/	if @ae50_azcmvt is null select @ae50_azcmvt = ''
/*---ae50_cvi---*/	if @ae50_amtftd is null select @ae50_amtftd = $0
/*---ae50_cvi---*/	if @ae50_amtftr is null select @ae50_amtftr = $0
/*---ae50_cvi---*/	if @ae50_amtfto is null select @ae50_amtfto = $0
/*---ae50_cvi---*/	if @ae50_adtng is null select @ae50_adtng = ''
/*---ae50_cvi---*/	if @ae50_aide05 is null select @ae50_aide05 = ''
/*---ae50_cvi---*/	if @ae50_azlob is null select @ae50_azlob = ''
/*---ae50_cvi---*/	if @ae50_adtgesl is null select @ae50_adtgesl = ''
/*---ae50_cvi---*/	if @ae50_anogesl is null select @ae50_anogesl = 0
/*---ae50_cvi---*/	if @ae50_anogesl_c is not null
/*---ae50_cvi---*/	select @ae50_anogesl = convert(smallint,@ae50_anogesl_c)
/*---ae50_cvi---*/	if @ae50_azcmvtl is null select @ae50_azcmvtl = ''
/*---ae50_cvi---*/	if @ae50_adtliq is null select @ae50_adtliq = ''
/*---ae50_cvi---*/	if @ae50_adtcta is null select @ae50_adtcta = ''
/*---ae50_cvi---*/	if @ae50_aznpmad is null select @ae50_aznpmad = ''
/*---ae50_cvi---*/	if @ae50_rdtvddc is null select @ae50_rdtvddc = ''
/*---ae50_cvi---*/	if @ae50_rdtvdfc is null select @ae50_rdtvdfc = ''
/*---ae50_cvi---*/	if @ae50_ridval is null select @ae50_ridval = 0
/*---ae50_cvi---*/	if @ae50_ridval_c is not null
/*---ae50_cvi---*/	select @ae50_ridval = convert(int,@ae50_ridval_c)
/*---ae51_cvi---*/	if @ae51_aide15 is null select @ae51_aide15 = ''
/*---ae51_cvi---*/	if @ae51_rcedevb is null select @ae51_rcedevb = ''
/*---ae51_cvi---*/	if @ae51_adtsit is null select @ae51_adtsit = ''
/*---ae51_cvi---*/	if @ae51_acinsit is null select @ae51_acinsit = ''
/*---ae51_cvi---*/	if @ae51_amtcftd is null select @ae51_amtcftd = $0
/*---ae51_cvi---*/	if @ae51_amtcftr is null select @ae51_amtcftr = $0
/*---ae51_cvi---*/	if @ae51_amtpvcr is null select @ae51_amtpvcr = $0
/*---ae51_cvi---*/	if @ae51_amtmvcr is null select @ae51_amtmvcr = $0
/*---ae51_cvi---*/	if @ae51_amtsr is null select @ae51_amtsr = $0
/*---ae51_cvi---*/	if @ae51_atxcotr is null select @ae51_atxcotr = 0
/*---ae51_cvi---*/	if @ae51_adttxc is null select @ae51_adttxc = ''
/*---ae51_cvi---*/	if @ae51_amtpvcp is null select @ae51_amtpvcp = $0
/*---ae51_cvi---*/	if @ae51_amtmvcp is null select @ae51_amtmvcp = $0
/*---ae52_cvi---*/	if @ae52_aide15 is null select @ae52_aide15 = ''
/*---ae52_cvi---*/	if @ae52_rcedevb is null select @ae52_rcedevb = ''
/*---ae52_cvi---*/	if @ae52_ridintb is null select @ae52_ridintb = ''
/*---ae52_cvi---*/	if @ae52_adtsit is null select @ae52_adtsit = ''
/*---ae52_cvi---*/	if @ae52_acinsit is null select @ae52_acinsit = ''
/*---ae52_cvi---*/	if @ae52_aide51 is null select @ae52_aide51 = ''
/*---ae52_cvi---*/	if @ae52_amtcftd is null select @ae52_amtcftd = $0
/*---ae52_cvi---*/	if @ae52_amtcftr is null select @ae52_amtcftr = $0
/*---ae52_cvi---*/	if @ae52_amtcfto is null select @ae52_amtcfto = $0
/*---ae52_cvi---*/	if @ae52_amtdnra is null select @ae52_amtdnra = $0
/*---ae52_cvi---*/	if @ae52_amtdnrv is null select @ae52_amtdnrv = $0
/*---ae52_cvi---*/	if @ae52_amtdfra is null select @ae52_amtdfra = $0
/*---ae52_cvi---*/	if @ae52_amtdenf is null select @ae52_amtdenf = $0
/*---ae52_cvi---*/	if @ae52_amtdsnf is null select @ae52_amtdsnf = $0
/*---ae52_cvi---*/	if @ae52_amtdfie is null select @ae52_amtdfie = $0
/*---ae52_cvi---*/	if @ae52_amtdcae is null select @ae52_amtdcae = $0
/*---ae52_cvi---*/	if @ae52_amtdcas is null select @ae52_amtdcas = $0
/*---ae52_cvi---*/	if @ae52_amtrnra is null select @ae52_amtrnra = $0
/*---ae52_cvi---*/	if @ae52_amtrnrv is null select @ae52_amtrnrv = $0
/*---ae52_cvi---*/	if @ae52_amtrfra is null select @ae52_amtrfra = $0
/*---ae52_cvi---*/	if @ae52_amtrenf is null select @ae52_amtrenf = $0
/*---ae52_cvi---*/	if @ae52_amtrsnf is null select @ae52_amtrsnf = $0
/*---ae52_cvi---*/	if @ae52_amtrfie is null select @ae52_amtrfie = $0
/*---ae52_cvi---*/	if @ae52_amtrcae is null select @ae52_amtrcae = $0
/*---ae52_cvi---*/	if @ae52_amtrcas is null select @ae52_amtrcas = $0
/*---ae52_cvi---*/	if @ae52_amtonra is null select @ae52_amtonra = $0
/*---ae52_cvi---*/	if @ae52_amtonrv is null select @ae52_amtonrv = $0
/*---ae52_cvi---*/	if @ae52_amtofra is null select @ae52_amtofra = $0
/*---ae52_cvi---*/	if @ae52_amtoenf is null select @ae52_amtoenf = $0
/*---ae52_cvi---*/	if @ae52_amtosnf is null select @ae52_amtosnf = $0
/*---ae52_cvi---*/	if @ae52_amtofie is null select @ae52_amtofie = $0
/*---ae52_cvi---*/	if @ae52_amtocae is null select @ae52_amtocae = $0
/*---ae52_cvi---*/	if @ae52_amtocas is null select @ae52_amtocas = $0
/*---ae55_cvi---*/	if @ae55_aide15 is null select @ae55_aide15 = ''
/*---ae55_cvi---*/	if @ae55_aide05 is null select @ae55_aide05 = ''
/*---ae55_cvi---*/	if @ae55_aidtrp is null select @ae55_aidtrp = ''
/*---ae55_cvi---*/	if @ae55_acetrp is not null
/*---ae55_cvi---*/	select @ae55_aidtrp = null
/*---ae55_cvi---*/	if @ae55_anopr is null select @ae55_anopr = ''
/*---ae55_cvi---*/	if @ae55_adtsit is null select @ae55_adtsit = ''
/*---ae55_cvi---*/	if @ae55_acinsit is null select @ae55_acinsit = ''
/*---ae55_cvi---*/	if @ae55_aze05w is null select @ae55_aze05w = ''
/*---ae55_cvi---*/	if @ae55_rdtvddc is null select @ae55_rdtvddc = ''
/*---ae55_cvi---*/	if @ae55_rdtvdfc is null select @ae55_rdtvdfc = ''
/*---ae55_cvi---*/	if @ae55_aidgrp is null select @ae55_aidgrp = ''
/*---ae55_cvi---*/	if @ae55_acdprt is null select @ae55_acdprt = ''
/*---ae55_cvi---*/	if @ae55_rcevalt is null select @ae55_rcevalt = ''
/*---ae55_cvi---*/	if @ae55_ridoriv is null select @ae55_ridoriv = ''
/*---ae55_cvi---*/	if @ae55_rcepla is null select @ae55_rcepla = ''
/*---ae55_cvi---*/	if @ae55_bcdatu1 is null select @ae55_bcdatu1 = ''
/*---ae55_cvi---*/	if @ae55_bcdatu2 is null select @ae55_bcdatu2 = ''
/*---ae55_cvi---*/	if @ae55_bcdatu3 is null select @ae55_bcdatu3 = ''
/*---ae55_cvi---*/	if @ae55_bcdatu4 is null select @ae55_bcdatu4 = ''
/*---ae55_cvi---*/	if @ae55_bcdatu5 is null select @ae55_bcdatu5 = ''
/*---ae55_cvi---*/	if @ae55_cnocpl is null select @ae55_cnocpl = ''
/*---ae55_cvi---*/	if @ae55_aidges is null select @ae55_aidges = ''
/*---ae55_cvi---*/	if @ae55_bidea5 is null select @ae55_bidea5 = ''
/*---ae55_cvi---*/	if @ae55_bidca5 is null select @ae55_bidca5 = ''
/*---ae55_cvi---*/	if @ae55_bidaa5 is null select @ae55_bidaa5 = ''
/*---ae55_cvi---*/	if @ae55_aidoco is null select @ae55_aidoco = ''
/*---ae55_cvi---*/	if @ae55_aceoco is not null
/*---ae55_cvi---*/	select @ae55_aidoco = null
/*---ae55_cvi---*/	if @ae55_ridtcu is null select @ae55_ridtcu = 0
/*---ae55_cvi---*/	if @ae55_ridtcu_c is not null
/*---ae55_cvi---*/	select @ae55_ridtcu = convert(tinyint,@ae55_ridtcu_c)
/*---ae55_cvi---*/	if @ae55_aidnat is null select @ae55_aidnat = ''
/*---ae55_cvi---*/	if @ae55_aidalg is null select @ae55_aidalg = ''
/*---ae55_cvi---*/	if @ae55_aidmtt is null select @ae55_aidmtt = ''
/*---ae55_cvi---*/	if @ae55_aid01sd is null select @ae55_aid01sd = '1'
/*---ae55_cvi---*/	if @ae55_ace01sd is not null
/*---ae55_cvi---*/	select @ae55_aid01sd = null
/*---ae55_cvi---*/	if @ae55_aid01pm is null select @ae55_aid01pm = '1'
/*---ae55_cvi---*/	if @ae55_ace01pm is not null
/*---ae55_cvi---*/	select @ae55_aid01pm = null
/*---ae55_cvi---*/	if @ae55_aid01li is null select @ae55_aid01li = '1'
/*---ae55_cvi---*/	if @ae55_ace01li is not null
/*---ae55_cvi---*/	select @ae55_aid01li = null
/*---ae55_cvi---*/	if @ae55_adtcl1 is null select @ae55_adtcl1 = ''
/*---ae55_cvi---*/	if @ae55_azcl2 is null select @ae55_azcl2 = ''
/*---ae55_cvi---*/	if @ae55_azcl3 is null select @ae55_azcl3 = ''
/*---ae55_cvi---*/	if @ae55_xidutio is null select @ae55_xidutio = ''
/*---ae55_cvi---*/	if @ae55_xdtcreo is null select @ae55_xdtcreo = ''
/*---ae55_cvi---*/	if @ae55_xdtmajo is null select @ae55_xdtmajo = ''
/*---ae55_cvi---*/	if @ae55_aqtcaa is null select @ae55_aqtcaa = 0
/*---ae55_cvi---*/	if @ae55_aqtcaa_c is not null
/*---ae55_cvi---*/	select @ae55_aqtcaa = convert(numeric(26,09),@ae55_aqtcaa_c)
/*---ae55_cvi---*/	if @ae55_aqtcva is null select @ae55_aqtcva = 0
/*---ae55_cvi---*/	if @ae55_aqtcva_c is not null
/*---ae55_cvi---*/	select @ae55_aqtcva = convert(numeric(26,09),@ae55_aqtcva_c)
/*---ae55_cvi---*/	if @ae55_aprxaa is null select @ae55_aprxaa = $0
/*---ae55_cvi---*/	if @ae55_aprxva is null select @ae55_aprxva = $0
/*---ae55_cvi---*/	if @ae55_apvcca is null select @ae55_apvcca = $0
/*---ae55_cvi---*/	if @ae55_amvcca is null select @ae55_amvcca = $0
/*---ae55_cvi---*/	if @ae55_apvcla is null select @ae55_apvcla = $0
/*---ae55_cvi---*/	if @ae55_amvcla is null select @ae55_amvcla = $0
/*---ae55_cvi---*/	if @ae55_asuca is null select @ae55_asuca = $0
/*---ae55_cvi---*/	if @ae55_adeca is null select @ae55_adeca = $0
/*---ae55_cvi---*/	if @ae55_asucpra is null select @ae55_asucpra = $0
/*---ae55_cvi---*/	if @ae55_adecpra is null select @ae55_adecpra = $0
/*---ae55_cvi---*/	if @ae55_arcprea is null select @ae55_arcprea = $0
/*---ae55_cvi---*/	if @ae55_arcdota is null select @ae55_arcdota = $0
/*---ae55_cvi---*/	if @ae55_aprefc1 is null select @ae55_aprefc1 = $0
/*---ae55_cvi---*/	if @ae55_aprefc2 is null select @ae55_aprefc2 = $0
/*---ae55_cvi---*/	if @ae55_aprefc3 is null select @ae55_aprefc3 = $0
/*---ae55_cvi---*/	if @ae55_aprefc4 is null select @ae55_aprefc4 = $0
/*---ae55_cvi---*/	if @ae55_aprefc5 is null select @ae55_aprefc5 = $0
/*---ae55_cvi---*/	if @ae55_aprsfc1 is null select @ae55_aprsfc1 = $0
/*---ae55_cvi---*/	if @ae55_aprsfc2 is null select @ae55_aprsfc2 = $0
/*---ae55_cvi---*/	if @ae55_aprsfc3 is null select @ae55_aprsfc3 = $0
/*---ae55_cvi---*/	if @ae55_aprsfc4 is null select @ae55_aprsfc4 = $0
/*---ae55_cvi---*/	if @ae55_amnefc1 is null select @ae55_amnefc1 = $0
/*---ae55_cvi---*/	if @ae55_amnefc2 is null select @ae55_amnefc2 = $0
/*---ae55_cvi---*/	if @ae55_amnefc3 is null select @ae55_amnefc3 = $0
/*---ae55_cvi---*/	if @ae55_amnefc4 is null select @ae55_amnefc4 = $0
/*---ae55_cvi---*/	if @ae55_amnefct is null select @ae55_amnefct = $0
/*---ae55_cvi---*/	if @ae55_amnsfc1 is null select @ae55_amnsfc1 = $0
/*---ae55_cvi---*/	if @ae55_amnsfc2 is null select @ae55_amnsfc2 = $0
/*---ae55_cvi---*/	if @ae55_amnsfc3 is null select @ae55_amnsfc3 = $0
/*---ae55_cvi---*/	if @ae55_amnsfc4 is null select @ae55_amnsfc4 = $0
/*---ae55_cvi---*/	if @ae55_amnsfct is null select @ae55_amnsfct = $0
/*---ae55_cvi---*/	if @ae55_amtslc is null select @ae55_amtslc = $0
/*---ae55_cvi---*/	if @ae55_amtcec is null select @ae55_amtcec = $0
/*---ae55_cvi---*/	if @ae55_amtcsc is null select @ae55_amtcsc = $0
/*---ae55_cvi---*/	if @ae55_afroc is null select @ae55_afroc = $0
/*---ae55_cvi---*/	if @ae55_afrlc is null select @ae55_afrlc = $0
/*---ae55_cvi---*/	if @ae55_afric is null select @ae55_afric = $0
/*---ae55_cvi---*/	if @ae55_afrtc is null select @ae55_afrtc = $0
/*---ae55_cvi---*/	if @ae55_amtsc is null select @ae55_amtsc = $0
/*---ae55_cvi---*/	if @ae55_afrfc is null select @ae55_afrfc = $0
/*---ae55_cvi---*/	if @ae55_afreoc is null select @ae55_afreoc = $0
/*---ae55_cvi---*/	if @ae55_afrsoc is null select @ae55_afrsoc = $0
/*---ae55_cvi---*/	if @ae55_rmtcouv is null select @ae55_rmtcouv = 0
/*---ae55_cvi---*/	if @ae55_rdtorov is null select @ae55_rdtorov = ''
/*---ae55_cvi---*/	if @ae55_ridmexv is null select @ae55_ridmexv = 0
/*---ae55_cvi---*/	if @ae55_ridmexv_c is not null
/*---ae55_cvi---*/	select @ae55_ridmexv = convert(tinyint,@ae55_ridmexv_c)
/*---ae55_cvi---*/	if @ae55_aidocrv is null select @ae55_aidocrv = ''
/*---ae55_cvi---*/	if @ae55_acpvb is null select @ae55_acpvb = $0
/*---ae55_cvi---*/	if @ae55_acpvbu is null select @ae55_acpvbu = $0
/*---ae55_cvi---*/	if @ae55_acpvbu1 is null select @ae55_acpvbu1 = $0
/*---ae55_cvi---*/	if @ae55_acpvbu2 is null select @ae55_acpvbu2 = $0
/*---ae55_cvi---*/	if @ae55_rmtcodn is null select @ae55_rmtcodn = 0
/*---ae55_cvi---*/	if @ae55_rdtcodn is null select @ae55_rdtcodn = ''
/*---ae55_cvi---*/	if @ae55_asures is null select @ae55_asures = $0
/*---ae55_cvi---*/	if @ae55_aderes is null select @ae55_aderes = $0
/*---ae55_cvi---*/	if @ae55_asures1 is null select @ae55_asures1 = $0
/*---ae55_cvi---*/	if @ae55_aderes1 is null select @ae55_aderes1 = $0
/*---ae55_cvi---*/	if @ae55_adfi is null select @ae55_adfi = $0
/*---ae55_cvi---*/	if @ae55_adfin is null select @ae55_adfin = $0
/*---ae55_cvi---*/	if @ae55_adfi1 is null select @ae55_adfi1 = $0
/*---ae55_cvi---*/	if @ae55_adfin1 is null select @ae55_adfin1 = $0
/*---ae55_cvi---*/	if @ae55_aprxact is null select @ae55_aprxact = $0
/*---ae55_cvi---*/	if @ae55_amtvb is null select @ae55_amtvb = $0
/*---ae55_cvi---*/	if @ae55_aprx is null select @ae55_aprx = $0
/*---ae55_cvi---*/	if @ae55_aqtc is null select @ae55_aqtc = 0
/*---ae55_cvi---*/	if @ae55_aqtc_c is not null
/*---ae55_cvi---*/	select @ae55_aqtc = convert(numeric(26,09),@ae55_aqtc_c)
/*---ae55_cvi---*/	if @ae55_azccqt is null select @ae55_azccqt = 0
/*---ae55_cvi---*/	if @ae55_azccqt_c is not null
/*---ae55_cvi---*/	select @ae55_azccqt = convert(tinyint,@ae55_azccqt_c)
/*---ae55_cvi---*/	if @ae55_amtinc is null select @ae55_amtinc = $0
/*---ae55_cvi---*/	if @ae55_amtde is null select @ae55_amtde = $0
/*---ae55_cvi---*/	if @ae55_apmpact is null select @ae55_apmpact = $0
/*---ae55_cvi---*/	if @ae55_amteint is null select @ae55_amteint = $0
/*---ae55_cvi---*/	if @ae55_amtdint is null select @ae55_amtdint = $0
/*---ae55_cvi---*/	if @ae55_amtiend is null select @ae55_amtiend = $0
/*---ae55_cvi---*/	if @ae55_amtciaf is null select @ae55_amtciaf = $0
/*---ae55_cvi---*/	if @ae55_amtic is null select @ae55_amtic = $0
/*---ae55_cvi---*/	if @ae55_bid01rc is null select @ae55_bid01rc = '1'
/*---ae55_cvi---*/	if @ae55_bce01rc is not null
/*---ae55_cvi---*/	select @ae55_bid01rc = null
/*---ae55_cvi---*/	if @ae55_amtrevp is null select @ae55_amtrevp = $0
/*---ae55_cvi---*/	if @ae55_amtindp is null select @ae55_amtindp = $0
/*---ae55_cvi---*/	if @ae55_anbpart is null select @ae55_anbpart = $0
/*---ae55_cvi---*/	if @ae55_ridval is null select @ae55_ridval = 0
/*---ae55_cvi---*/	if @ae55_ridval_c is not null
/*---ae55_cvi---*/	select @ae55_ridval = convert(int,@ae55_ridval_c)
/*---ae55_cvi---*/	if @ae55_aidaci is null select @ae55_aidaci = ''
/*---ae55_cvi---*/	if @ae55_apvccoa is null select @ae55_apvccoa = $0
/*---ae55_cvi---*/	if @ae55_apvcloa is null select @ae55_apvcloa = $0
/*---ae55_cvi---*/	if @ae55_amvccoa is null select @ae55_amvccoa = $0
/*---ae55_cvi---*/	if @ae55_amvcloa is null select @ae55_amvcloa = $0
/*---ae55_cvi---*/	if @ae55_apvccsa is null select @ae55_apvccsa = $0
/*---ae55_cvi---*/	if @ae55_apvclsa is null select @ae55_apvclsa = $0
/*---ae55_cvi---*/	if @ae55_amvccsa is null select @ae55_amvccsa = $0
/*---ae55_cvi---*/	if @ae55_amvclsa is null select @ae55_amvclsa = $0
/*---ae55_cvi---*/	if @ae55_apexvca is null select @ae55_apexvca = $0
/*---ae55_cvi---*/	if @ae55_apexvla is null select @ae55_apexvla = $0
/*---ae55_cvi---*/	if @ae55_anexvca is null select @ae55_anexvca = $0
/*---ae55_cvi---*/	if @ae55_anexvla is null select @ae55_anexvla = $0
/*---ae55_cvi---*/	if @ae55_apexaca is null select @ae55_apexaca = $0
/*---ae55_cvi---*/	if @ae55_apexala is null select @ae55_apexala = $0
/*---ae55_cvi---*/	if @ae55_anexaca is null select @ae55_anexaca = $0
/*---ae55_cvi---*/	if @ae55_anexala is null select @ae55_anexala = $0
/*---ae55_cvi---*/	if @ae55_amtvbto is null select @ae55_amtvbto = $0
/*---ae55_cvi---*/	if @ae55_aprxto is null select @ae55_aprxto = $0
/*---ae55_cvi---*/	if @ae55_amtdeto is null select @ae55_amtdeto = $0
/*---ae55_cvi---*/	if @ae55_amtchgo is null select @ae55_amtchgo = $0
/*---ae55_cvi---*/	if @ae55_amtvbts is null select @ae55_amtvbts = $0
/*---ae55_cvi---*/	if @ae55_amtdets is null select @ae55_amtdets = $0
/*---ae55_cvi---*/	if @ae55_aprxts is null select @ae55_aprxts = $0
/*---ae55_cvi---*/	if @ae55_amtchgs is null select @ae55_amtchgs = $0
/*---ae55_cvi---*/	if @ae55_rmtcodp is null select @ae55_rmtcodp = 0
/*---ae55_cvi---*/	if @ae55_rdtcodp is null select @ae55_rdtcodp = ''
/*---ae55_cvi---*/	if @ae55_amtvbtv is null select @ae55_amtvbtv = $0
/*---ae55_cvi---*/	if @ae55_amtdetv is null select @ae55_amtdetv = $0
/*---ae55_cvi---*/	if @ae55_aprxtv is null select @ae55_aprxtv = $0
/*---ae55_cvi---*/	if @ae55_amtchgv is null select @ae55_amtchgv = $0
/*---ae55_cvi---*/	if @ae55_amtvbta is null select @ae55_amtvbta = $0
/*---ae55_cvi---*/	if @ae55_amtdeta is null select @ae55_amtdeta = $0
/*---ae55_cvi---*/	if @ae55_aprxta is null select @ae55_aprxta = $0
/*---ae55_cvi---*/	if @ae55_amtchga is null select @ae55_amtchga = $0
/*---ae55_cvi---*/	if @ae55_rtxsstp is null select @ae55_rtxsstp = 0
/*---ae55_cvi---*/	if @ae55_rdudstp is null select @ae55_rdudstp = 0
/*---ae55_cvi---*/	if @ae55_rdtcoi is null select @ae55_rdtcoi = ''
/*---ae55_cvi---*/	if @ae55_rtxcoi is null select @ae55_rtxcoi = 0
/*---ae55_cvi---*/	if @ae55_amtprio is null select @ae55_amtprio = $0
/*---ae55_cvi---*/	if @ae55_ridintd is null select @ae55_ridintd = ''
/*---ae55_cvi---*/	if @ae55_atxsbm is null select @ae55_atxsbm = 0
/*---ae55_cvi---*/	if @ae55_atxirc is null select @ae55_atxirc = 0
/*---ae55_cvi---*/	if @ae55_adteff is null select @ae55_adteff = ''
/*---ae55_cvi---*/	if @ae55_arcpria is null select @ae55_arcpria = $0
/*---ae55_cvi---*/	if @ae55_arcdoia is null select @ae55_arcdoia = $0
/*---ae55_cvi---*/	if @ae55_atypmvt is null select @ae55_atypmvt = ''
/*---ae55_cvi---*/	if @ae55_ecarqte is null select @ae55_ecarqte = 0
/*---ae55_cvi---*/	if @ae55_ecarqte_c is not null
/*---ae55_cvi---*/	select @ae55_ecarqte = convert(numeric(26,09),@ae55_ecarqte_c)
/*---ae55_cvi---*/	if @ae55_ecarprx is null select @ae55_ecarprx = $0
/*---ae55_cvi---*/	if @ae55_acdcar is null select @ae55_acdcar = ''
/*---ae55_cvi---*/	if @ae55_algcar is null select @ae55_algcar = ''
/*---ae55_cvi---*/	if @ae55_rtxastp is null select @ae55_rtxastp = 0
/*---ae55_cvi---*/	if @ae55_adfic is null select @ae55_adfic = $0
/*---ae55_cvi---*/	if @ae55_adfinc is null select @ae55_adfinc = $0
/*---ae56_cvi---*/	if @ae56_aide15 is null select @ae56_aide15 = ''
/*---ae56_cvi---*/	if @ae56_aide05 is null select @ae56_aide05 = ''
/*---ae56_cvi---*/	if @ae56_aidtrp is null select @ae56_aidtrp = ''
/*---ae56_cvi---*/	if @ae56_acetrp is not null
/*---ae56_cvi---*/	select @ae56_aidtrp = null
/*---ae56_cvi---*/	if @ae56_anopr is null select @ae56_anopr = ''
/*---ae56_cvi---*/	if @ae56_adtsit is null select @ae56_adtsit = ''
/*---ae56_cvi---*/	if @ae56_acinsit is null select @ae56_acinsit = ''
/*---ae56_cvi---*/	if @ae56_rdtvddc is null select @ae56_rdtvddc = ''
/*---ae56_cvi---*/	if @ae56_rdtvdfc is null select @ae56_rdtvdfc = ''
/*---ae56_cvi---*/	if @ae56_azdurct is null select @ae56_azdurct = 0
/*---ae56_cvi---*/	if @ae56_azdurct_c is not null
/*---ae56_cvi---*/	select @ae56_azdurct = convert(smallint,@ae56_azdurct_c)
/*---ae56_cvi---*/	if @ae56_aprajc1 is null select @ae56_aprajc1 = $0
/*---ae56_cvi---*/	if @ae56_aprajc2 is null select @ae56_aprajc2 = $0
/*---ae56_cvi---*/	if @ae56_aprajc3 is null select @ae56_aprajc3 = $0
/*---ae56_cvi---*/	if @ae56_aprajc4 is null select @ae56_aprajc4 = $0
/*---ae56_cvi---*/	if @ae56_aprapc1 is null select @ae56_aprapc1 = $0
/*---ae56_cvi---*/	if @ae56_aprapc2 is null select @ae56_aprapc2 = $0
/*---ae56_cvi---*/	if @ae56_aprapc3 is null select @ae56_aprapc3 = $0
/*---ae56_cvi---*/	if @ae56_amtcaec is null select @ae56_amtcaec = $0
/*---ae56_cvi---*/	if @ae56_amtcasc is null select @ae56_amtcasc = $0
/*---ae56_cvi---*/	if @ae56_apvlc1 is null select @ae56_apvlc1 = $0
/*---ae56_cvi---*/	if @ae56_apvlc2 is null select @ae56_apvlc2 = $0
/*---ae56_cvi---*/	if @ae56_amvlc1 is null select @ae56_amvlc1 = $0
/*---ae56_cvi---*/	if @ae56_amvlc2 is null select @ae56_amvlc2 = $0
/*---ae56_cvi---*/	if @ae56_apvcc1 is null select @ae56_apvcc1 = $0
/*---ae56_cvi---*/	if @ae56_apvcc2 is null select @ae56_apvcc2 = $0
/*---ae56_cvi---*/	if @ae56_amvcc1 is null select @ae56_amvcc1 = $0
/*---ae56_cvi---*/	if @ae56_amvcc2 is null select @ae56_amvcc2 = $0
/*---ae56_cvi---*/	if @ae56_asuc1 is null select @ae56_asuc1 = $0
/*---ae56_cvi---*/	if @ae56_asuc2 is null select @ae56_asuc2 = $0
/*---ae56_cvi---*/	if @ae56_asuc3 is null select @ae56_asuc3 = $0
/*---ae56_cvi---*/	if @ae56_adec1 is null select @ae56_adec1 = $0
/*---ae56_cvi---*/	if @ae56_adec2 is null select @ae56_adec2 = $0
/*---ae56_cvi---*/	if @ae56_adec3 is null select @ae56_adec3 = $0
/*---ae56_cvi---*/	if @ae56_arcpc is null select @ae56_arcpc = $0
/*---ae56_cvi---*/	if @ae56_arcdc is null select @ae56_arcdc = $0
/*---ae56_cvi---*/	if @ae56_amnefc6 is null select @ae56_amnefc6 = $0
/*---ae56_cvi---*/	if @ae56_amnefc7 is null select @ae56_amnefc7 = $0
/*---ae56_cvi---*/	if @ae56_amnsfc7 is null select @ae56_amnsfc7 = $0
/*---ae56_cvi---*/	if @ae56_aprefc7 is null select @ae56_aprefc7 = $0
/*---ae56_cvi---*/	if @ae56_aprsfc7 is null select @ae56_aprsfc7 = $0
/*---ae56_cvi---*/	if @ae56_aprefcd is null select @ae56_aprefcd = $0
/*---ae56_cvi---*/	if @ae56_aprsfcd is null select @ae56_aprsfcd = $0
/*---ae56_cvi---*/	if @ae56_aprefct is null select @ae56_aprefct = $0
/*---ae56_cvi---*/	if @ae56_aprsfct is null select @ae56_aprsfct = $0
/*---ae56_cvi---*/	if @ae56_aprepc is null select @ae56_aprepc = $0
/*---ae56_cvi---*/	if @ae56_aprspc is null select @ae56_aprspc = $0
/*---ae56_cvi---*/	if @ae56_amtjint is null select @ae56_amtjint = $0
/*---ae56_cvi---*/	if @ae56_asuresp is null select @ae56_asuresp = $0
/*---ae56_cvi---*/	if @ae56_aderesp is null select @ae56_aderesp = $0
/*---ae56_cvi---*/	if @ae56_acpvbp is null select @ae56_acpvbp = $0
/*---ae56_cvi---*/	if @ae56_amtincp is null select @ae56_amtincp = $0
/*---ae56_cvi---*/	if @ae56_asuresf is null select @ae56_asuresf = $0
/*---ae56_cvi---*/	if @ae56_aderesf is null select @ae56_aderesf = $0
/*---ae56_cvi---*/	if @ae56_acpvbf is null select @ae56_acpvbf = $0
/*---ae56_cvi---*/	if @ae56_amtincf is null select @ae56_amtincf = $0
/*---ae56_cvi---*/	if @ae56_ridtin is null select @ae56_ridtin = ''
/*---ae56_cvi---*/	if @ae56_bcdati is null select @ae56_bcdati = ''
/*---ae56_cvi---*/	if @ae56_bllati is null select @ae56_bllati = ''
/*---ae56_cvi---*/	if @ae56_bcdpmv is null select @ae56_bcdpmv = ''
/*---ae56_cvi---*/	if @ae56_bllpmv is null select @ae56_bllpmv = ''
/*---ae56_cvi---*/	if @ae56_bcdpmr is null select @ae56_bcdpmr = ''
/*---ae56_cvi---*/	if @ae56_bllpmr is null select @ae56_bllpmr = ''
/*---ae56_cvi---*/	if @ae56_bcdcre is null select @ae56_bcdcre = ''
/*---ae56_cvi---*/	if @ae56_bllcre is null select @ae56_bllcre = ''
/*---ae56_cvi---*/	if @ae56_bidcti is null select @ae56_bidcti = ''
/*---ae56_cvi---*/	if @ae56_bllcti is null select @ae56_bllcti = ''
/*---ae56_cvi---*/	if @ae56_bidssg is null select @ae56_bidssg = ''
/*---ae56_cvi---*/	if @ae56_bllssg is null select @ae56_bllssg = ''
/*---ae56_cvi---*/	if @ae56_acdmopt is null select @ae56_acdmopt = ''
/*---ae56_cvi---*/	if @ae56_bid01rc is null select @ae56_bid01rc = '1'
/*---ae56_cvi---*/	if @ae56_bce01rc is not null
/*---ae56_cvi---*/	select @ae56_bid01rc = null
/*---ae56_cvi---*/	if @ae56_amtinec is null select @ae56_amtinec = $0
/*---ae56_cvi---*/	if @ae56_aprxs is null select @ae56_aprxs = $0
/*---ae56_cvi---*/	if @ae56_amtrevp is null select @ae56_amtrevp = $0
/*---ae56_cvi---*/	if @ae56_amtindp is null select @ae56_amtindp = $0
/*---ae56_cvi---*/	if @ae56_acpvb is null select @ae56_acpvb = $0
/*---ae56_cvi---*/	if @ae56_acpvbp1 is null select @ae56_acpvbp1 = $0
/*---ae56_cvi---*/	if @ae56_ridval is null select @ae56_ridval = 0
/*---ae56_cvi---*/	if @ae56_ridval_c is not null
/*---ae56_cvi---*/	select @ae56_ridval = convert(int,@ae56_ridval_c)
/*---ae56_cvi---*/	if @ae56_amtpsn is null select @ae56_amtpsn = $0
/*---ae56_cvi---*/	if @ae56_amtprn is null select @ae56_amtprn = $0
/*---ae56_cvi---*/	if @ae56_aidocrs is null select @ae56_aidocrs = ''
/*---ae56_cvi---*/	if @ae56_ridmexs is null select @ae56_ridmexs = 0
/*---ae56_cvi---*/	if @ae56_ridmexs_c is not null
/*---ae56_cvi---*/	select @ae56_ridmexs = convert(tinyint,@ae56_ridmexs_c)
/*---ae56_cvi---*/	if @ae56_ridtcus is null select @ae56_ridtcus = 0
/*---ae56_cvi---*/	if @ae56_ridtcus_c is not null
/*---ae56_cvi---*/	select @ae56_ridtcus = convert(tinyint,@ae56_ridtcus_c)
/*---ae56_cvi---*/	if @ae56_rdtoros is null select @ae56_rdtoros = ''
/*---ae56_cvi---*/	if @ae56_amtavta is null select @ae56_amtavta = $0
/*---ae56_cvi---*/	if @ae56_amtvipa is null select @ae56_amtvipa = $0
/*---ae56_cvi---*/	if @ae56_amtvina is null select @ae56_amtvina = $0
/*---ae56_cvi---*/	if @ae56_amtifta is null select @ae56_amtifta = $0
/*---ae56_cvi---*/	if @ae56_amtavtv is null select @ae56_amtavtv = $0
/*---ae56_cvi---*/	if @ae56_amtvipv is null select @ae56_amtvipv = $0
/*---ae56_cvi---*/	if @ae56_amtvinv is null select @ae56_amtvinv = $0
/*---ae56_cvi---*/	if @ae56_amtiftv is null select @ae56_amtiftv = $0
/*---ae56_cvi---*/	if @ae56_amtava1 is null select @ae56_amtava1 = $0
/*---ae56_cvi---*/	if @ae56_amtvpa1 is null select @ae56_amtvpa1 = $0
/*---ae56_cvi---*/	if @ae56_amtvna1 is null select @ae56_amtvna1 = $0
/*---ae56_cvi---*/	if @ae56_amtifa1 is null select @ae56_amtifa1 = $0
/*---ae56_cvi---*/	if @ae56_amtavv1 is null select @ae56_amtavv1 = $0
/*---ae56_cvi---*/	if @ae56_amtvpv1 is null select @ae56_amtvpv1 = $0
/*---ae56_cvi---*/	if @ae56_amtvnv1 is null select @ae56_amtvnv1 = $0
/*---ae56_cvi---*/	if @ae56_amtifv1 is null select @ae56_amtifv1 = $0
/*---ae56_cvi---*/	if @ae56_atypmvt is null select @ae56_atypmvt = ''
/*---ae56_cvi---*/	if @ae56_adfic is null select @ae56_adfic = $0
/*---ae56_cvi---*/	if @ae56_adfinc is null select @ae56_adfinc = $0
/*---ae60_cvi---*/	if @ae60_aide15 is null select @ae60_aide15 = ''
/*---ae60_cvi---*/	if @ae60_aide05 is null select @ae60_aide05 = ''
/*---ae60_cvi---*/	if @ae60_anopr is null select @ae60_anopr = ''
/*---ae60_cvi---*/	if @ae60_adtpo is null select @ae60_adtpo = ''
/*---ae60_cvi---*/	if @ae60_adtges is null select @ae60_adtges = ''
/*---ae60_cvi---*/	if @ae60_anoges is null select @ae60_anoges = 0
/*---ae60_cvi---*/	if @ae60_anoges_c is not null
/*---ae60_cvi---*/	select @ae60_anoges = convert(smallint,@ae60_anoges_c)
/*---ae60_cvi---*/	if @ae60_acinsit is null select @ae60_acinsit = ''
/*---ae60_cvi---*/	if @ae60_aqtc is null select @ae60_aqtc = 0
/*---ae60_cvi---*/	if @ae60_aqtc_c is not null
/*---ae60_cvi---*/	select @ae60_aqtc = convert(numeric(26,09),@ae60_aqtc_c)
/*---ae60_cvi---*/	if @ae60_rmtcouv is null select @ae60_rmtcouv = 0
/*---ae60_cvi---*/	if @ae60_ridmex is null select @ae60_ridmex = 0
/*---ae60_cvi---*/	if @ae60_ridmex_c is not null
/*---ae60_cvi---*/	select @ae60_ridmex = convert(tinyint,@ae60_ridmex_c)
/*---ae60_cvi---*/	if @ae60_atxcotr is null select @ae60_atxcotr = 0
/*---ae60_cvi---*/	if @ae60_amtpo is null select @ae60_amtpo = $0
/*---ae60_cvi---*/	if @ae60_aprx is null select @ae60_aprx = $0
/*---ae60_cvi---*/	if @ae60_amtvb is null select @ae60_amtvb = $0
/*---ae60_cvi---*/	if @ae60_aidcma is null select @ae60_aidcma = ''
/*---ae60_cvi---*/	if @ae60_acecma is not null
/*---ae60_cvi---*/	select @ae60_aidcma = null
/*---ae60_cvi---*/	if @ae60_amtpsn is null select @ae60_amtpsn = $0
/*---ae60_cvi---*/	if @ae60_amtprn is null select @ae60_amtprn = $0
/*---ae60_cvi---*/	if @ae60_rdtvddc is null select @ae60_rdtvddc = ''
/*---ae60_cvi---*/	if @ae60_rdtvdfc is null select @ae60_rdtvdfc = ''
/*---ae60_cvi---*/	if @ae60_ridval is null select @ae60_ridval = 0
/*---ae60_cvi---*/	if @ae60_ridval_c is not null
/*---ae60_cvi---*/	select @ae60_ridval = convert(int,@ae60_ridval_c)
/*---ae60_cvi---*/	if @ae60_bidtie is null select @ae60_bidtie = ''
/*---ae60_cvi---*/	if @ae60_blltie is null select @ae60_blltie = ''
/*---ae61_cvi---*/	if @ae61_aide15 is null select @ae61_aide15 = ''
/*---ae61_cvi---*/	if @ae61_aide05 is null select @ae61_aide05 = ''
/*---ae61_cvi---*/	if @ae61_anopr is null select @ae61_anopr = ''
/*---ae61_cvi---*/	if @ae61_adtamo is null select @ae61_adtamo = ''
/*---ae61_cvi---*/	if @ae61_adtges is null select @ae61_adtges = ''
/*---ae61_cvi---*/	if @ae61_anoges is null select @ae61_anoges = 0
/*---ae61_cvi---*/	if @ae61_anoges_c is not null
/*---ae61_cvi---*/	select @ae61_anoges = convert(smallint,@ae61_anoges_c)
/*---ae61_cvi---*/	if @ae61_rdtjou is null select @ae61_rdtjou = ''
/*---ae61_cvi---*/	if @ae61_rdtter is null select @ae61_rdtter = ''
/*---ae61_cvi---*/	if @ae61_rdtech is null select @ae61_rdtech = ''
/*---ae61_cvi---*/	if @ae61_rtxnom is null select @ae61_rtxnom = 0
/*---ae61_cvi---*/	if @ae61_amtamor is null select @ae61_amtamor = $0
/*---ae61_cvi---*/	if @ae61_aprx is null select @ae61_aprx = $0
/*---ae61_cvi---*/	if @ae61_aidcma is null select @ae61_aidcma = ''
/*---ae61_cvi---*/	if @ae61_acecma is not null
/*---ae61_cvi---*/	select @ae61_aidcma = null
/*---ae61_cvi---*/	if @ae61_amtamr is null select @ae61_amtamr = $0
/*---ae61_cvi---*/	if @ae61_rdtvddc is null select @ae61_rdtvddc = ''
/*---ae61_cvi---*/	if @ae61_rdtvdfc is null select @ae61_rdtvdfc = ''
/*---ae61_cvi---*/	if @ae61_ridval is null select @ae61_ridval = 0
/*---ae61_cvi---*/	if @ae61_ridval_c is not null
/*---ae61_cvi---*/	select @ae61_ridval = convert(int,@ae61_ridval_c)
/*---ae61_cvi---*/	if @ae61_bcoefdg is null select @ae61_bcoefdg = 0
/*---ae61_cvi---*/	if @ae61_bcoefdg_c is not null
/*---ae61_cvi---*/	select @ae61_bcoefdg = convert(numeric(34,16),@ae61_bcoefdg_c)
/*---ae61_cvi---*/	if @ae61_amtbsc is null select @ae61_amtbsc = $0
/*---ae65_cvi---*/	if @ae65_aide15 is null select @ae65_aide15 = ''
/*---ae65_cvi---*/	if @ae65_adtng is null select @ae65_adtng = ''
/*---ae65_cvi---*/	if @ae65_adtges is null select @ae65_adtges = ''
/*---ae65_cvi---*/	if @ae65_anoges is null select @ae65_anoges = 0
/*---ae65_cvi---*/	if @ae65_anoges_c is not null
/*---ae65_cvi---*/	select @ae65_anoges = convert(smallint,@ae65_anoges_c)
/*---ae65_cvi---*/	if @ae65_aidind is null select @ae65_aidind = ''
/*---ae65_cvi---*/	if @ae65_adtcta is null select @ae65_adtcta = ''
/*---ae65_cvi---*/	if @ae65_aznpmad is null select @ae65_aznpmad = ''
/*---ae65_cvi---*/	if @ae65_xidsft is null select @ae65_xidsft = ''
/*---ae65_cvi---*/	if @ae65_rcedev1 is null select @ae65_rcedev1 = ''
/*---ae65_cvi---*/	if @ae65_rcedev2 is null select @ae65_rcedev2 = ''
/*---ae65_cvi---*/	if @ae65_ridintb is null select @ae65_ridintb = ''
/*---ae65_cvi---*/	if @ae65_adtval is null select @ae65_adtval = ''
/*---ae65_cvi---*/	if @ae65_amtregr is null select @ae65_amtregr = $0
/*---ae65_cvi---*/	if @ae65_amtregc is null select @ae65_amtregc = $0
/*---ae65_cvi---*/	if @ae65_amtrego is null select @ae65_amtrego = $0
/*---ae65_cvi---*/	if @ae65_amtnrr is null select @ae65_amtnrr = $0
/*---ae65_cvi---*/	if @ae65_amtnrc is null select @ae65_amtnrc = $0
/*---ae65_cvi---*/	if @ae65_amtnro is null select @ae65_amtnro = $0
/*---ae65_cvi---*/	if @ae65_amtchar is null select @ae65_amtchar = $0
/*---ae65_cvi---*/	if @ae65_amtchac is null select @ae65_amtchac = $0
/*---ae65_cvi---*/	if @ae65_amtchao is null select @ae65_amtchao = $0
/*---ae65_cvi---*/	if @ae65_amtpror is null select @ae65_amtpror = $0
/*---ae65_cvi---*/	if @ae65_amtproc is null select @ae65_amtproc = $0
/*---ae65_cvi---*/	if @ae65_amtproo is null select @ae65_amtproo = $0
/*---ae65_cvi---*/	if @ae65_amtpvr is null select @ae65_amtpvr = $0
/*---ae65_cvi---*/	if @ae65_amtpvc is null select @ae65_amtpvc = $0
/*---ae65_cvi---*/	if @ae65_amtpvo is null select @ae65_amtpvo = $0
/*---ae65_cvi---*/	if @ae65_amtmvr is null select @ae65_amtmvr = $0
/*---ae65_cvi---*/	if @ae65_amtmvc is null select @ae65_amtmvc = $0
/*---ae65_cvi---*/	if @ae65_amtmvo is null select @ae65_amtmvo = $0
/*---ae65_cvi---*/	if @ae65_amtchcr is null select @ae65_amtchcr = $0
/*---ae65_cvi---*/	if @ae65_amtchcc is null select @ae65_amtchcc = $0
/*---ae65_cvi---*/	if @ae65_amtchco is null select @ae65_amtchco = $0
/*---ae65_cvi---*/	if @ae65_amtprcr is null select @ae65_amtprcr = $0
/*---ae65_cvi---*/	if @ae65_amtprcc is null select @ae65_amtprcc = $0
/*---ae65_cvi---*/	if @ae65_amtprco is null select @ae65_amtprco = $0
/*---ae65_cvi---*/	if @ae65_amtar is null select @ae65_amtar = $0
/*---ae65_cvi---*/	if @ae65_amtac is null select @ae65_amtac = $0
/*---ae65_cvi---*/	if @ae65_amtao is null select @ae65_amtao = $0
/*---ae65_cvi---*/	if @ae65_atxdev1 is null select @ae65_atxdev1 = 0
/*---ae65_cvi---*/	if @ae65_atxdev2 is null select @ae65_atxdev2 = 0
/*---ae65_cvi---*/	if @ae65_bidtie is null select @ae65_bidtie = ''
/*---ae65_cvi---*/	if @ae65_blltie is null select @ae65_blltie = ''
/*---ae70_cvi---*/	if @ae70_rcedev1 is null select @ae70_rcedev1 = ''
/*---ae70_cvi---*/	if @ae70_rcedev2 is null select @ae70_rcedev2 = ''
/*---ae70_cvi---*/	if @ae70_ridtcu is null select @ae70_ridtcu = 0
/*---ae70_cvi---*/	if @ae70_ridtcu_c is not null
/*---ae70_cvi---*/	select @ae70_ridtcu = convert(tinyint,@ae70_ridtcu_c)
/*---ae70_cvi---*/	if @ae70_ridori is null select @ae70_ridori = ''
/*---ae70_cvi---*/	if @ae70_rdthoro is null select @ae70_rdthoro = ''
/*---ae70_cvi---*/	if @ae70_rmtcod is null select @ae70_rmtcod = 0
/*---ae80_cvi---*/	if @ae80_cidcom is null select @ae80_cidcom = ''
/*---ae80_cvi---*/	if @ae80_cdtcpt is null select @ae80_cdtcpt = ''
/*---ae80_cvi---*/	if @ae80_cnocpt is null select @ae80_cnocpt = ''
/*---ae80_cvi---*/	if @ae80_ccedev is null select @ae80_ccedev = ''
/*---ae80_cvi---*/	if @ae80_cllcom is null select @ae80_cllcom = ''
/*---ae80_cvi---*/	if @ae80_cidpla is null select @ae80_cidpla = ''
/*---ae80_cvi---*/	if @ae80_cllpla is null select @ae80_cllpla = ''
/*---ae80_cvi---*/	if @ae80_cllcpt is null select @ae80_cllcpt = ''
/*---ae80_cvi---*/	if @ae80_cidcla is null select @ae80_cidcla = ''
/*---ae80_cvi---*/	if @ae80_cllcla is null select @ae80_cllcla = ''
/*---ae80_cvi---*/	if @ae80_ccegcc is null select @ae80_ccegcc = ''
/*---ae80_cvi---*/	if @ae80_cllgcc is null select @ae80_cllgcc = ''
/*---ae80_cvi---*/	if @ae80_cidngc is null select @ae80_cidngc = ''
/*---ae80_cvi---*/	if @ae80_cllngc is null select @ae80_cllngc = ''
/*---ae80_cvi---*/	if @ae80_cmtcumd is null select @ae80_cmtcumd = $0
/*---ae80_cvi---*/	if @ae80_cmtcumc is null select @ae80_cmtcumc = $0
/*---ae80_cvi---*/	if @ae80_cmtsold is null select @ae80_cmtsold = $0
/*---ae80_cvi---*/	if @ae80_cmtsolc is null select @ae80_cmtsolc = $0
/*---ae80_cvi---*/	if @ae80_cmtcuad is null select @ae80_cmtcuad = $0
/*---ae80_cvi---*/	if @ae80_cmtcuac is null select @ae80_cmtcuac = $0
/*---ae80_cvi---*/	if @ae80_cmtsoad is null select @ae80_cmtsoad = $0
/*---ae80_cvi---*/	if @ae80_cmtsoac is null select @ae80_cmtsoac = $0
/*---ae80_cvi---*/	if @ae80_bidsc1 is null select @ae80_bidsc1 = ''
/*---ae80_cvi---*/	if @ae80_blgsc1 is null select @ae80_blgsc1 = ''
/*---ae80_cvi---*/	if @ae80_bidsoc is null select @ae80_bidsoc = ''
/*---ae80_cvi---*/	if @ae80_cnoent is null select @ae80_cnoent = ''
/*---ae80_cvi---*/	if @ae80_cllent is null select @ae80_cllent = ''
/*---ae80_cvi---*/	if @ae80_clcexe is null select @ae80_clcexe = ''
/*---ae80_cvi---*/	if @ae80_cdtdeb is null select @ae80_cdtdeb = ''
/*---ae80_cvi---*/	if @ae80_cdtfin is null select @ae80_cdtfin = ''
/*---ae80_cvi---*/	if @ae80_ccebhb is null select @ae80_ccebhb = ''
/*---ae80_cvi---*/	if @ae80_ccedevp is null select @ae80_ccedevp = ''
/*---ae80_cvi---*/	if @ae80_csclass is null select @ae80_csclass = ''
/*---ae80_cvi---*/	if @ae80_clcscla is null select @ae80_clcscla = ''
/*---ae80_cvi---*/	if @ae80_ccedbc is null select @ae80_ccedbc = ''
/*---ae80_cvi---*/	if @ae80_cmtcumv is null select @ae80_cmtcumv = $0
/*---ae80_cvi---*/	if @ae80_cmtsldc is null select @ae80_cmtsldc = $0
/*---ae80_cvi---*/	if @ae80_cmtslcc is null select @ae80_cmtslcc = $0
/*---ae80_cvi---*/	if @ae80_cmtslco is null select @ae80_cmtslco = $0
/*---ae80_cvi---*/	if @ae80_bcded4 is null select @ae80_bcded4 = ''
/*---ae80_cvi---*/	if @ae80_xid01md is null select @ae80_xid01md = '1'
/*---ae80_cvi---*/	if @ae80_xce01md is not null
/*---ae80_cvi---*/	select @ae80_xid01md = null
/*---ae90_cvi---*/	if @ae90_aide051 is null select @ae90_aide051 = ''
/*---ae90_cvi---*/	if @ae90_aide052 is null select @ae90_aide052 = ''
/*---ae90_cvi---*/	if @ae90_ridope is null select @ae90_ridope = 0
/*---ae90_cvi---*/	if @ae90_ridope_c is not null
/*---ae90_cvi---*/	select @ae90_ridope = convert(smallint,@ae90_ridope_c)
/*---ae90_cvi---*/	if @ae90_rdtprco is null select @ae90_rdtprco = ''
/*---ae90_cvi---*/	if @ae90_rdtdif is null select @ae90_rdtdif = ''
/*---ae90_cvi---*/	if @ae90_rceval1 is null select @ae90_rceval1 = ''
/*---ae90_cvi---*/	if @ae90_ridori1 is null select @ae90_ridori1 = ''
/*---ae90_cvi---*/	if @ae90_rcepla1 is null select @ae90_rcepla1 = ''
/*---ae90_cvi---*/	if @ae90_rdtvdd1 is null select @ae90_rdtvdd1 = ''
/*---ae90_cvi---*/	if @ae90_aze05w1 is null select @ae90_aze05w1 = ''
/*---ae90_cvi---*/	if @ae90_rceval2 is null select @ae90_rceval2 = ''
/*---ae90_cvi---*/	if @ae90_ridori2 is null select @ae90_ridori2 = ''
/*---ae90_cvi---*/	if @ae90_rcepla2 is null select @ae90_rcepla2 = ''
/*---ae90_cvi---*/	if @ae90_rdtvdd2 is null select @ae90_rdtvdd2 = ''
/*---ae90_cvi---*/	if @ae90_aze05w2 is null select @ae90_aze05w2 = ''
/*---ae90_cvi---*/	if @ae90_ridimc is null select @ae90_ridimc = ''
/*---ae90_cvi---*/	if @ae90_rmtcour is null select @ae90_rmtcour = 0
/*---ae90_cvi---*/	if @ae90_ridmexc is null select @ae90_ridmexc = 0
/*---ae90_cvi---*/	if @ae90_ridmexc_c is not null
/*---ae90_cvi---*/	select @ae90_ridmexc = convert(tinyint,@ae90_ridmexc_c)
/*---ae90_cvi---*/	if @ae90_rtxccn is null select @ae90_rtxccn = 0
/*---ae90_cvi---*/	if @ae90_rtxccn_c is not null
/*---ae90_cvi---*/	select @ae90_rtxccn = convert(numeric(34,16),@ae90_rtxccn_c)
/*---ae90_cvi---*/	if @ae90_ridval1 is null select @ae90_ridval1 = 0
/*---ae90_cvi---*/	if @ae90_ridval1_c is not null
/*---ae90_cvi---*/	select @ae90_ridval1 = convert(int,@ae90_ridval1_c)
/*---ae90_cvi---*/	if @ae90_ridval2 is null select @ae90_ridval2 = 0
/*---ae90_cvi---*/	if @ae90_ridval2_c is not null
/*---ae90_cvi---*/	select @ae90_ridval2 = convert(int,@ae90_ridval2_c)
/*---ae91_cvi---*/	if @ae91_aide05 is null select @ae91_aide05 = ''
/*---ae91_cvi---*/	if @ae91_ridval is null select @ae91_ridval = 0
/*---ae91_cvi---*/	if @ae91_ridval_c is not null
/*---ae91_cvi---*/	select @ae91_ridval = convert(int,@ae91_ridval_c)
/*---ae91_cvi---*/	if @ae91_rcevalr is null select @ae91_rcevalr = ''
/*---ae91_cvi---*/	if @ae91_rcevali is null select @ae91_rcevali = ''
/*---ae91_cvi---*/	if @ae91_rdtvddr is null select @ae91_rdtvddr = ''
/*---ae91_cvi---*/	if @ae91_rdtvddi is null select @ae91_rdtvddi = ''
/*---ae91_cvi---*/	if @ae91_ridorir is null select @ae91_ridorir = ''
/*---ae91_cvi---*/	if @ae91_ridorii is null select @ae91_ridorii = ''
/*---ae91_cvi---*/	if @ae91_rceplar is null select @ae91_rceplar = ''
/*---ae91_cvi---*/	if @ae91_rceplai is null select @ae91_rceplai = ''
/*---ae95_cvi---*/	if @ae95_aide15 is null select @ae95_aide15 = ''
/*---ae95_cvi---*/	if @ae95_adtsit is null select @ae95_adtsit = ''
/*---ae95_cvi---*/	if @ae95_acinsit is null select @ae95_acinsit = ''
/*---ae95_cvi---*/	if @ae95_aidind is null select @ae95_aidind = ''
/*---ae95_cvi---*/	if @ae95_anodev is null select @ae95_anodev = ''
/*---ae95_cvi---*/	if @ae95_rcedev is null select @ae95_rcedev = ''
/*---ae95_cvi---*/	if @ae95_allind is null select @ae95_allind = ''
/*---ae95_cvi---*/	if @ae95_amtcreg is null select @ae95_amtcreg = $0
/*---ae95_cvi---*/	if @ae95_amtcnr is null select @ae95_amtcnr = $0
/*---ae95_cvi---*/	if @ae95_amtccha is null select @ae95_amtccha = $0
/*---ae95_cvi---*/	if @ae95_amtcpro is null select @ae95_amtcpro = $0
/*---ae95_cvi---*/	if @ae95_amtcpv is null select @ae95_amtcpv = $0
/*---ae95_cvi---*/	if @ae95_amtcmv is null select @ae95_amtcmv = $0
/*---ae95_cvi---*/	if @ae95_amtcchc is null select @ae95_amtcchc = $0
/*---ae95_cvi---*/	if @ae95_amtcprc is null select @ae95_amtcprc = $0
/*---ae95_cvi---*/	if @ae95_amtcam is null select @ae95_amtcam = $0
/*---ae96_cvi---*/	if @ae96_aide15 is null select @ae96_aide15 = ''
/*---ae96_cvi---*/	if @ae96_adtsit is null select @ae96_adtsit = ''
/*---ae96_cvi---*/	if @ae96_acinsit is null select @ae96_acinsit = ''
/*---ae96_cvi---*/	if @ae96_aidgin is null select @ae96_aidgin = ''
/*---ae96_cvi---*/	if @ae96_anodev is null select @ae96_anodev = ''
/*---ae96_cvi---*/	if @ae96_rcedev is null select @ae96_rcedev = ''
/*---ae96_cvi---*/	if @ae96_allgin is null select @ae96_allgin = ''
/*---ae96_cvi---*/	if @ae96_amtcreg is null select @ae96_amtcreg = $0
/*---ae96_cvi---*/	if @ae96_amtcnr is null select @ae96_amtcnr = $0
/*---ae96_cvi---*/	if @ae96_amtccha is null select @ae96_amtccha = $0
/*---ae96_cvi---*/	if @ae96_amtcpro is null select @ae96_amtcpro = $0
/*---ae96_cvi---*/	if @ae96_amtcpv is null select @ae96_amtcpv = $0
/*---ae96_cvi---*/	if @ae96_amtcmv is null select @ae96_amtcmv = $0
/*---ae96_cvi---*/	if @ae96_amtcchc is null select @ae96_amtcchc = $0
/*---ae96_cvi---*/	if @ae96_amtcprc is null select @ae96_amtcprc = $0
/*---ae96_cvi---*/	if @ae96_amtcam is null select @ae96_amtcam = $0
/*---aech_cvi---*/	if @aech_aidprt is null select @aech_aidprt = ''
/*---aech_cvi---*/	if @aech_adtges is null select @aech_adtges = ''
/*---aech_cvi---*/	if @aech_anoged is null select @aech_anoged = 0
/*---aech_cvi---*/	if @aech_anoged_c is not null
/*---aech_cvi---*/	select @aech_anoged = convert(smallint,@aech_anoged_c)
/*---aech_cvi---*/	if @aech_xidsft is null select @aech_xidsft = ''
/*---aech_cvi---*/	if @aech_xidsfte is null select @aech_xidsfte = ''
/*---aech_cvi---*/	if @aech_azmvto is null select @aech_azmvto = ''
/*---aech_cvi---*/	if @aech_azmvt is null select @aech_azmvt = ''
/*---aecw_cvi---*/	if @aecw_aidlot is null select @aecw_aidlot = ''
/*---aecw_cvi---*/	if @aecw_anucycl is null select @aecw_anucycl = 0
/*---aecw_cvi---*/	if @aecw_anucycl_c is not null
/*---aecw_cvi---*/	select @aecw_anucycl = convert(tinyint,@aecw_anucycl_c)
/*---aecw_cvi---*/	if @aecw_aid01ai is null select @aecw_aid01ai = '1'
/*---aecw_cvi---*/	if @aecw_ace01ai is not null
/*---aecw_cvi---*/	select @aecw_aid01ai = null
/*---aecw_cvi---*/	if @aecw_acdlott is null select @aecw_acdlott = ''
/*---aecw_cvi---*/	if @aecw_adttrt is null select @aecw_adttrt = ''
/*---aecw_cvi---*/	if @aecw_anuwfc is null select @aecw_anuwfc = 0
/*---aecw_cvi---*/	if @aecw_anuwfc_c is not null
/*---aecw_cvi---*/	select @aecw_anuwfc = convert(tinyint,@aecw_anuwfc_c)
/*---aedv_cvi---*/	if @aedv_aidtev is null select @aedv_aidtev = ''
/*---aedv_cvi---*/	if @aedv_acdpar is null select @aedv_acdpar = ''
/*---aedv_cvi---*/	if @aedv_anbex is null select @aedv_anbex = ''
/*---aedv_cvi---*/	if @aedv_aid01ed is null select @aedv_aid01ed = '1'
/*---aedv_cvi---*/	if @aedv_ace01ed is not null
/*---aedv_cvi---*/	select @aedv_aid01ed = null
/*---aedv_cvi---*/	if @aedv_aid01sa is null select @aedv_aid01sa = '1'
/*---aedv_cvi---*/	if @aedv_ace01sa is not null
/*---aedv_cvi---*/	select @aedv_aid01sa = null
/*---aeim_cvi---*/	if @aeim_aidcma is null select @aeim_aidcma = ''
/*---aeim_cvi---*/	if @aeim_acecma is not null
/*---aeim_cvi---*/	select @aeim_aidcma = null
/*---aeim_cvi---*/	if @aeim_bidtcr is null select @aeim_bidtcr = ''
/*---aeim_cvi---*/	if @aeim_aidcma1 is null select @aeim_aidcma1 = ''
/*---aetbm_cvi---*/	if @aetbm_xidclg is null select @aetbm_xidclg = ''
/*---aetbm_cvi---*/	if @aetbm_aidetb is null select @aetbm_aidetb = ''
/*---aetbm_cvi---*/	if @aetbm_alcetb is null select @aetbm_alcetb = ''
/*---aetbm_cvi---*/	if @aetbm_alletb is null select @aetbm_alletb = ''
/*---aetb_cvi---*/	if @aetb_bidcab is null select @aetb_bidcab = ''
/*---aetx_cvi---*/	if @aetx_aidprt is null select @aetx_aidprt = ''
/*---aetx_cvi---*/	if @aetx_aidcla is null select @aetx_aidcla = ''
/*---aetx_cvi---*/	if @aetx_acecla is not null
/*---aetx_cvi---*/	select @aetx_aidcla = null
/*---aetx_cvi---*/	if @aetx_aidnfr is null select @aetx_aidnfr = ''
/*---aetx_cvi---*/	if @aetx_aidbtx is null select @aetx_aidbtx = ''
/*---aetx_cvi---*/	if @aetx_bidssgg is null select @aetx_bidssgg = ''
/*---aetx_cvi---*/	if @aetx_azsemin is null select @aetx_azsemin = $0
/*---aetx_cvi---*/	if @aetx_azsemax is null select @aetx_azsemax = $0
/*---aetx_cvi---*/	if @aetx_aidttxg is null select @aetx_aidttxg = ''
/*---aetx_cvi---*/	if @aetx_ridindg is null select @aetx_ridindg = 0
/*---aetx_cvi---*/	if @aetx_ridindg_c is not null
/*---aetx_cvi---*/	select @aetx_ridindg = convert(smallint,@aetx_ridindg_c)
/*---aetx_cvi---*/	if @aetx_atxffg is null select @aetx_atxffg = 0
/*---aetx_cvi---*/	if @aetx_atxmafg is null select @aetx_atxmafg = 0
/*---aetx_cvi---*/	if @aetx_azmpfg is null select @aetx_azmpfg = 0
/*---aetx_cvi---*/	if @aetx_amtffg is null select @aetx_amtffg = $0
/*---aev2_cvi---*/	if @aev2_apexvcc is null select @aev2_apexvcc = $0
/*---aev2_cvi---*/	if @aev2_apexvcl is null select @aev2_apexvcl = $0
/*---aev2_cvi---*/	if @aev2_anexvcc is null select @aev2_anexvcc = $0
/*---aev2_cvi---*/	if @aev2_anexvcl is null select @aev2_anexvcl = $0
/*---aev2_cvi---*/	if @aev2_apexacc is null select @aev2_apexacc = $0
/*---aev2_cvi---*/	if @aev2_apexacl is null select @aev2_apexacl = $0
/*---aev2_cvi---*/	if @aev2_anexacc is null select @aev2_anexacc = $0
/*---aev2_cvi---*/	if @aev2_anexacl is null select @aev2_anexacl = $0
/*---aev2_cvi---*/	if @aev2_apeoc is null select @aev2_apeoc = $0
/*---aev2_cvi---*/	if @aev2_aneoc is null select @aev2_aneoc = $0
/*---aev2_cvi---*/	if @aev2_apevccn is null select @aev2_apevccn = $0
/*---aev2_cvi---*/	if @aev2_apevcln is null select @aev2_apevcln = $0
/*---aev2_cvi---*/	if @aev2_anevccn is null select @aev2_anevccn = $0
/*---aev2_cvi---*/	if @aev2_anevcln is null select @aev2_anevcln = $0
/*---aev2_cvi---*/	if @aev2_apeaccn is null select @aev2_apeaccn = $0
/*---aev2_cvi---*/	if @aev2_apeacln is null select @aev2_apeacln = $0
/*---aev2_cvi---*/	if @aev2_aneaccn is null select @aev2_aneaccn = $0
/*---aev2_cvi---*/	if @aev2_aneacln is null select @aev2_aneacln = $0
/*---aev2_cvi---*/	if @aev2_apeocn is null select @aev2_apeocn = $0
/*---aev2_cvi---*/	if @aev2_aneocn is null select @aev2_aneocn = $0
/*---aev2_cvi---*/	if @aev2_aqti1l is null select @aev2_aqti1l = 0
/*---aev2_cvi---*/	if @aev2_aqti1l_c is not null
/*---aev2_cvi---*/	select @aev2_aqti1l = convert(numeric(26,09),@aev2_aqti1l_c)
/*---aev2_cvi---*/	if @aev2_aqtu1l is null select @aev2_aqtu1l = 0
/*---aev2_cvi---*/	if @aev2_aqtu1l_c is not null
/*---aev2_cvi---*/	select @aev2_aqtu1l = convert(numeric(26,09),@aev2_aqtu1l_c)
/*---aev2_cvi---*/	if @aev2_aqtl is null select @aev2_aqtl = 0
/*---aev2_cvi---*/	if @aev2_aqtl_c is not null
/*---aev2_cvi---*/	select @aev2_aqtl = convert(numeric(26,09),@aev2_aqtl_c)
/*---aev2_cvi---*/	if @aev2_aqtresl is null select @aev2_aqtresl = 0
/*---aev2_cvi---*/	if @aev2_aqtresl_c is not null
/*---aev2_cvi---*/	select @aev2_aqtresl = convert(numeric(26,09),@aev2_aqtresl_c)
/*---aev2_cvi---*/	if @aev2_aqtcal is null select @aev2_aqtcal = 0
/*---aev2_cvi---*/	if @aev2_aqtcal_c is not null
/*---aev2_cvi---*/	select @aev2_aqtcal = convert(numeric(26,09),@aev2_aqtcal_c)
/*---aev2_cvi---*/	if @aev2_aqtcvl is null select @aev2_aqtcvl = 0
/*---aev2_cvi---*/	if @aev2_aqtcvl_c is not null
/*---aev2_cvi---*/	select @aev2_aqtcvl = convert(numeric(26,09),@aev2_aqtcvl_c)
/*---aev2_cvi---*/	if @aev2_april is null select @aev2_april = $0
/*---aev2_cvi---*/	if @aev2_aprhl is null select @aev2_aprhl = $0
/*---aev2_cvi---*/	if @aev2_aprl is null select @aev2_aprl = $0
/*---aev2_cvi---*/	if @aev2_aprresl is null select @aev2_aprresl = $0
/*---aev2_cvi---*/	if @aev2_aprhrsl is null select @aev2_aprhrsl = $0
/*---aev2_cvi---*/	if @aev2_aprcl is null select @aev2_aprcl = $0
/*---aev2_cvi---*/	if @aev2_aprxal is null select @aev2_aprxal = $0
/*---aev2_cvi---*/	if @aev2_aprxvl is null select @aev2_aprxvl = $0
/*---aevi_cvi---*/	if @aevi_aidevp is null select @aevi_aidevp = ''
/*---aevi_cvi---*/	if @aevi_bcdcre is null select @aevi_bcdcre = ''
/*---aevi_cvi---*/	if @aevi_amtevnp is null select @aevi_amtevnp = 0
/*---aevi_cvi---*/	if @aevi_amtevap is null select @aevi_amtevap = 0
/*---aevi_cvi---*/	if @aevi_atxeva is null select @aevi_atxeva = 0
/*---aevi_cvi---*/	if @aevi_amtepnp is null select @aevi_amtepnp = $0
/*---aevi_cvi---*/	if @aevi_amtepnc is null select @aevi_amtepnc = $0
/*---aevi_cvi---*/	if @aevi_amtepnr is null select @aevi_amtepnr = $0
/*---aevi_cvi---*/	if @aevi_amtepns is null select @aevi_amtepns = $0
/*---aevi_cvi---*/	if @aevi_amtepap is null select @aevi_amtepap = $0
/*---aevi_cvi---*/	if @aevi_amtepac is null select @aevi_amtepac = $0
/*---aevi_cvi---*/	if @aevi_amtepar is null select @aevi_amtepar = $0
/*---aevi_cvi---*/	if @aevi_amtepas is null select @aevi_amtepas = $0
/*---aevi_cvi---*/	if @aevi_afrfcot is null select @aevi_afrfcot = $0
/*---aevi_cvi---*/	if @aevi_afrfpai is null select @aevi_afrfpai = $0
/*---aevi_cvi---*/	if @aevi_afrfref is null select @aevi_afrfref = $0
/*---aevi_cvi---*/	if @aevi_atxcotr is null select @aevi_atxcotr = 0
/*---aevi_cvi---*/	if @aevi_atxpair is null select @aevi_atxpair = 0
/*---aevi_cvi---*/	if @aevi_amtbpnp is null select @aevi_amtbpnp = $0
/*---aevi_cvi---*/	if @aevi_amtbpnc is null select @aevi_amtbpnc = $0
/*---aevi_cvi---*/	if @aevi_amtbpnr is null select @aevi_amtbpnr = $0
/*---aevi_cvi---*/	if @aevi_amtbpns is null select @aevi_amtbpns = $0
/*---aevi_cvi---*/	if @aevi_atxrefc is null select @aevi_atxrefc = 0
/*---aevi_cvi---*/	if @aevi_atxreff is null select @aevi_atxreff = 0
/*---aevnm_cvi---*/	if @aevnm_xidclg is null select @aevnm_xidclg = ''
/*---aevnm_cvi---*/	if @aevnm_aidevn is null select @aevnm_aidevn = 0
/*---aevnm_cvi---*/	if @aevnm_aidevn_c is not null
/*---aevnm_cvi---*/	select @aevnm_aidevn = convert(tinyint,@aevnm_aidevn_c)
/*---aevnm_cvi---*/	if @aevnm_allevn is null select @aevnm_allevn = ''
/*---aevn_cvi---*/	if @aevn_aidevn_c is not null
/*---aevn_cvi---*/	select @aevn_aidevn = convert(tinyint,@aevn_aidevn_c)
/*---aevn_cvi---*/	if @aevn_aidmod is null select @aevn_aidmod = 0
/*---aevn_cvi---*/	if @aevn_aidmod_c is not null
/*---aevn_cvi---*/	select @aevn_aidmod = convert(tinyint,@aevn_aidmod_c)
/*---aevn_cvi---*/	if @aevn_anuevn is null select @aevn_anuevn = 0
/*---aevn_cvi---*/	if @aevn_anuevn_c is not null
/*---aevn_cvi---*/	select @aevn_anuevn = convert(tinyint,@aevn_anuevn_c)
/*---aevo_cvi---*/	if @aevo_aidevt is null select @aevo_aidevt = ''
/*---aevo_cvi---*/	if @aevo_bcdcre is null select @aevo_bcdcre = ''
/*---aevo_cvi---*/	if @aevo_amsevnp is null select @aevo_amsevnp = ''
/*---aevo_cvi---*/	if @aevo_amsevap is null select @aevo_amsevap = ''
/*---aevo_cvi---*/	if @aevo_atseva is null select @aevo_atseva = ''
/*---aevo_cvi---*/	if @aevo_amsepnp is null select @aevo_amsepnp = ''
/*---aevo_cvi---*/	if @aevo_amsepnf is null select @aevo_amsepnf = ''
/*---aevo_cvi---*/	if @aevo_amsepnr is null select @aevo_amsepnr = ''
/*---aevo_cvi---*/	if @aevo_amsepap is null select @aevo_amsepap = ''
/*---aevo_cvi---*/	if @aevo_amsepaf is null select @aevo_amsepaf = ''
/*---aevo_cvi---*/	if @aevo_amsepar is null select @aevo_amsepar = ''
/*---aevo_cvi---*/	if @aevo_afsfcot is null select @aevo_afsfcot = ''
/*---aevo_cvi---*/	if @aevo_afsfpai is null select @aevo_afsfpai = ''
/*---aevo_cvi---*/	if @aevo_afsfref is null select @aevo_afsfref = ''
/*---aevo_cvi---*/	if @aevo_atscotr is null select @aevo_atscotr = ''
/*---aevo_cvi---*/	if @aevo_atspair is null select @aevo_atspair = ''
/*---aevo_cvi---*/	if @aevo_amsbpnp is null select @aevo_amsbpnp = ''
/*---aevo_cvi---*/	if @aevo_amsbpnf is null select @aevo_amsbpnf = ''
/*---aevo_cvi---*/	if @aevo_amsbpnr is null select @aevo_amsbpnr = ''
/*---aevo_cvi---*/	if @aevo_atsrefc is null select @aevo_atsrefc = ''
/*---aevo_cvi---*/	if @aevo_atsreff is null select @aevo_atsreff = ''
/*---aevp_cvi---*/	if @aevp_aidprt is null select @aevp_aidprt = ''
/*---aevp_cvi---*/	if @aevp_adtges is null select @aevp_adtges = ''
/*---aevp_cvi---*/	if @aevp_anoged is null select @aevp_anoged = 0
/*---aevp_cvi---*/	if @aevp_anoged_c is not null
/*---aevp_cvi---*/	select @aevp_anoged = convert(smallint,@aevp_anoged_c)
/*---aevp_cvi---*/	if @aevp_aidcma is null select @aevp_aidcma = ''
/*---aevp_cvi---*/	if @aevp_acecma is not null
/*---aevp_cvi---*/	select @aevp_aidcma = null
/*---aevp_cvi---*/	if @aevp_xidsft is null select @aevp_xidsft = ''
/*---aevp_cvi---*/	if @aevp_xidsfte is null select @aevp_xidsfte = ''
/*---aevp_cvi---*/	if @aevp_aidevpo is null select @aevp_aidevpo = ''
/*---aevp_cvi---*/	if @aevp_aiddvp is null select @aevp_aiddvp = ''
/*---aevp_cvi---*/	if @aevp_adtdet is null select @aevp_adtdet = ''
/*---aevp_cvi---*/	if @aevp_adtcta is null select @aevp_adtcta = ''
/*---aevp_cvi---*/	if @aevp_adtenc is null select @aevp_adtenc = ''
/*---aevp_cvi---*/	if @aevp_aidlig is null select @aevp_aidlig = ''
/*---aevp_cvi---*/	if @aevp_aidporb is null select @aevp_aidporb = ''
/*---aevp_cvi---*/	if @aevp_riddevb is null select @aevp_riddevb = 0
/*---aevp_cvi---*/	if @aevp_riddevb_c is not null
/*---aevp_cvi---*/	select @aevp_riddevb = convert(smallint,@aevp_riddevb_c)
/*---aevp_cvi---*/	if @aevp_ridinte is null select @aevp_ridinte = ''
/*---aevp_cvi---*/	if @aevp_aqtev is null select @aevp_aqtev = 0
/*---aevp_cvi---*/	if @aevp_aqtev_c is not null
/*---aevp_cvi---*/	select @aevp_aqtev = convert(numeric(26,09),@aevp_aqtev_c)
/*---aevp_cvi---*/	if @aevp_aznpmad is null select @aevp_aznpmad = ''
/*---aevp_cvi---*/	if @aevp_bidmoil is null select @aevp_bidmoil = ''
/*---aevp_cvi---*/	if @aevp_bidtie is null select @aevp_bidtie = ''
/*---aevs_cvi---*/	if @aevs_aidmad is null select @aevs_aidmad = ''
/*---aevs_cvi---*/	if @aevs_aidmado is null select @aevs_aidmado = ''
/*---aevs_cvi---*/	if @aevs_aidsli1 is null select @aevs_aidsli1 = ''
/*---aevs_cvi---*/	if @aevs_aqtca is null select @aevs_aqtca = 0
/*---aevs_cvi---*/	if @aevs_aqtca_c is not null
/*---aevs_cvi---*/	select @aevs_aqtca = convert(numeric(26,09),@aevs_aqtca_c)
/*---aevs_cvi---*/	if @aevs_aqtcv is null select @aevs_aqtcv = 0
/*---aevs_cvi---*/	if @aevs_aqtcv_c is not null
/*---aevs_cvi---*/	select @aevs_aqtcv = convert(numeric(26,09),@aevs_aqtcv_c)
/*---aevs_cvi---*/	if @aevs_aprc is null select @aevs_aprc = $0
/*---aevs_cvi---*/	if @aevs_apvcc is null select @aevs_apvcc = $0
/*---aevs_cvi---*/	if @aevs_apvcl is null select @aevs_apvcl = $0
/*---aevs_cvi---*/	if @aevs_amvcc is null select @aevs_amvcc = $0
/*---aevs_cvi---*/	if @aevs_amvcl is null select @aevs_amvcl = $0
/*---aevs_cvi---*/	if @aevs_apvccti is null select @aevs_apvccti = $0
/*---aevs_cvi---*/	if @aevs_apvclti is null select @aevs_apvclti = $0
/*---aevs_cvi---*/	if @aevs_amvccti is null select @aevs_amvccti = $0
/*---aevs_cvi---*/	if @aevs_amvclti is null select @aevs_amvclti = $0
/*---aevs_cvi---*/	if @aevs_aprxa is null select @aevs_aprxa = $0
/*---aevs_cvi---*/	if @aevs_aprxv is null select @aevs_aprxv = $0
/*---aevs_cvi---*/	if @aevs_aqtcves is null select @aevs_aqtcves = ''
/*---aevs_cvi---*/	if @aevs_aqtcved is null select @aevs_aqtcved = ''
/*---aevs_cvi---*/	if @aevs_aqtcven is null select @aevs_aqtcven = ''
/*---aevs_cvi---*/	if @aevs_aprxvp is null select @aevs_aprxvp = ''
/*---aevs_cvi---*/	if @aevs_apreca is null select @aevs_apreca = $0
/*---aevs_cvi---*/	if @aevs_aprecv is null select @aevs_aprecv = $0
/*---aevs_cvi---*/	if @aevs_asuc is null select @aevs_asuc = $0
/*---aevs_cvi---*/	if @aevs_adec is null select @aevs_adec = $0
/*---aevs_cvi---*/	if @aevs_accc92 is null select @aevs_accc92 = $0
/*---aevs_cvi---*/	if @aevs_arcdotc is null select @aevs_arcdotc = $0
/*---aevs_cvi---*/	if @aevs_arcprec is null select @aevs_arcprec = $0
/*---aevs_cvi---*/	if @aevs_adfic is null select @aevs_adfic = $0
/*---aevs_cvi---*/	if @aevs_adfinc is null select @aevs_adfinc = $0
/*---aevs_cvi---*/	if @aevs_aqtcan is null select @aevs_aqtcan = 0
/*---aevs_cvi---*/	if @aevs_aqtcan_c is not null
/*---aevs_cvi---*/	select @aevs_aqtcan = convert(numeric(26,09),@aevs_aqtcan_c)
/*---aevs_cvi---*/	if @aevs_aqtcvn is null select @aevs_aqtcvn = 0
/*---aevs_cvi---*/	if @aevs_aqtcvn_c is not null
/*---aevs_cvi---*/	select @aevs_aqtcvn = convert(numeric(26,09),@aevs_aqtcvn_c)
/*---aevs_cvi---*/	if @aevs_aprcn is null select @aevs_aprcn = $0
/*---aevs_cvi---*/	if @aevs_apvccn is null select @aevs_apvccn = $0
/*---aevs_cvi---*/	if @aevs_apvcln is null select @aevs_apvcln = $0
/*---aevs_cvi---*/	if @aevs_amvccn is null select @aevs_amvccn = $0
/*---aevs_cvi---*/	if @aevs_amvcln is null select @aevs_amvcln = $0
/*---aevs_cvi---*/	if @aevs_apvcctn is null select @aevs_apvcctn = $0
/*---aevs_cvi---*/	if @aevs_apvcltn is null select @aevs_apvcltn = $0
/*---aevs_cvi---*/	if @aevs_amvcctn is null select @aevs_amvcctn = $0
/*---aevs_cvi---*/	if @aevs_amvcltn is null select @aevs_amvcltn = $0
/*---aevs_cvi---*/	if @aevs_aprxan is null select @aevs_aprxan = $0
/*---aevs_cvi---*/	if @aevs_aprxvn is null select @aevs_aprxvn = $0
/*---aevs_cvi---*/	if @aevs_aqtcvsn is null select @aevs_aqtcvsn = ''
/*---aevs_cvi---*/	if @aevs_aqtcvdn is null select @aevs_aqtcvdn = ''
/*---aevs_cvi---*/	if @aevs_aqtcvnn is null select @aevs_aqtcvnn = ''
/*---aevs_cvi---*/	if @aevs_aprxvpn is null select @aevs_aprxvpn = ''
/*---aevs_cvi---*/	if @aevs_aprecan is null select @aevs_aprecan = $0
/*---aevs_cvi---*/	if @aevs_aprecvn is null select @aevs_aprecvn = $0
/*---aevs_cvi---*/	if @aevs_asucn is null select @aevs_asucn = $0
/*---aevs_cvi---*/	if @aevs_adecn is null select @aevs_adecn = $0
/*---aevs_cvi---*/	if @aevs_accc92n is null select @aevs_accc92n = $0
/*---aevs_cvi---*/	if @aevs_arcdotn is null select @aevs_arcdotn = $0
/*---aevs_cvi---*/	if @aevs_arcpren is null select @aevs_arcpren = $0
/*---aevs_cvi---*/	if @aevs_adficn is null select @aevs_adficn = $0
/*---aevs_cvi---*/	if @aevs_adfincn is null select @aevs_adfincn = $0
/*---aevt_cvi---*/	if @aevt_xiduti is null select @aevt_xiduti = ''
/*---aevt_cvi---*/	if @aevt_aisprt is null select @aevt_aisprt = ''
/*---aevt_cvi---*/	if @aevt_adtmes is null select @aevt_adtmes = ''
/*---aevt_cvi---*/	if @aevt_anomes is null select @aevt_anomes = 0
/*---aevt_cvi---*/	if @aevt_anomes_c is not null
/*---aevt_cvi---*/	select @aevt_anomes = convert(smallint,@aevt_anomes_c)
/*---aevt_cvi---*/	if @aevt_adsdet is null select @aevt_adsdet = ''
/*---aevt_cvi---*/	if @aevt_adscta is null select @aevt_adscta = ''
/*---aevt_cvi---*/	if @aevt_adsenc is null select @aevt_adsenc = ''
/*---aevt_cvi---*/	if @aevt_rcedevb is null select @aevt_rcedevb = ''
/*---aevt_cvi---*/	if @aevt_risintf is null select @aevt_risintf = ''
/*---aevt_cvi---*/	if @aevt_aqsev is null select @aevt_aqsev = ''
/*---aevt_cvi---*/	if @aevt_aiscev is null select @aevt_aiscev = ''
/*---aevt_cvi---*/	if @aevt_acecev is null select @aevt_acecev = ''
/*---aevt_cvi---*/	if @aevt_aisori is null select @aevt_aisori = ''
/*---aevt_cvi---*/	if @aevt_acepla is null select @aevt_acepla = ''
/*---aevt_cvi---*/	if @aevt_ace01 is null select @aevt_ace01 = ''
/*---aevt_cvi---*/	if @aevt_bcecmo is null select @aevt_bcecmo = ''
/*---aevt_cvi---*/	if @aevt_bnobra is null select @aevt_bnobra = ''
/*---aevt_cvi---*/	if @aevt_aispor is null select @aevt_aispor = ''
/*---aevt_cvi---*/	if @aevt_ais01ne is null select @aevt_ais01ne = ''
/*---aewg_cvi---*/	if @aewg_aidprt is null select @aewg_aidprt = ''
/*---aewg_cvi---*/	if @aewg_adtexc is null select @aewg_adtexc = ''
/*---aewg_cvi---*/	if @aewg_anuwfc is null select @aewg_anuwfc = 0
/*---aewg_cvi---*/	if @aewg_anuwfc_c is not null
/*---aewg_cvi---*/	select @aewg_anuwfc = convert(tinyint,@aewg_anuwfc_c)
/*---aewg_cvi---*/	if @aewg_ridcad is null select @aewg_ridcad = 0
/*---aewg_cvi---*/	if @aewg_ridcad_c is not null
/*---aewg_cvi---*/	select @aewg_ridcad = convert(smallint,@aewg_ridcad_c)
/*---aewg_cvi---*/	if @aewg_aidfla is null select @aewg_aidfla = 0
/*---aewg_cvi---*/	if @aewg_aidfla_c is not null
/*---aewg_cvi---*/	select @aewg_aidfla = convert(tinyint,@aewg_aidfla_c)
/*---aewg_cvi---*/	if @aewg_aid01ac is null select @aewg_aid01ac = '1'
/*---aewg_cvi---*/	if @aewg_ace01ac is not null
/*---aewg_cvi---*/	select @aewg_aid01ac = null
/*---aexm_cvi---*/	if @aexm_aidmcr is null select @aexm_aidmcr = ''
/*---aexm_cvi---*/	if @aexm_aidlct is null select @aexm_aidlct = ''
/*---aexm_cvi---*/	if @aexm_ridval is null select @aexm_ridval = 0
/*---aexm_cvi---*/	if @aexm_ridval_c is not null
/*---aexm_cvi---*/	select @aexm_ridval = convert(int,@aexm_ridval_c)
/*---aexm_cvi---*/	if @aexm_aid01ex is null select @aexm_aid01ex = '1'
/*---aexm_cvi---*/	if @aexm_ace01ex is not null
/*---aexm_cvi---*/	select @aexm_aid01ex = null
/*---aexm_cvi---*/	if @aexm_acdseva is null select @aexm_acdseva = ''
/*---aexm_cvi---*/	if @aexm_atxsem is null select @aexm_atxsem = 0
/*---aexm_cvi---*/	if @aexm_atxsei is null select @aexm_atxsei = 0
/*---aexm_cvi---*/	if @aexm_amntmin is null select @aexm_amntmin = $0
/*---aexm_cvi---*/	if @aexm_amntmax is null select @aexm_amntmax = $0
/*---aexm_cvi---*/	if @aexm_atxvar is null select @aexm_atxvar = 0
/*---aexm_cvi---*/	if @aexm_atxvar_c is not null
/*---aexm_cvi---*/	select @aexm_atxvar = convert(smallint,@aexm_atxvar_c)
/*---aexm_cvi---*/	if @aexm_azlibex is null select @aexm_azlibex = ''
/*---aext_cvi---*/	if @aext_adtext is null select @aext_adtext = ''
/*---aext_cvi---*/	if @aext_adtrep is null select @aext_adtrep = ''
/*---aexv_cvi---*/	if @aexv_aidpcv is null select @aexv_aidpcv = ''
/*---aexv_cvi---*/	if @aexv_ridval is null select @aexv_ridval = 0
/*---aexv_cvi---*/	if @aexv_ridval_c is not null
/*---aexv_cvi---*/	select @aexv_ridval = convert(int,@aexv_ridval_c)
/*---aexv_cvi---*/	if @aexv_azlibex is null select @aexv_azlibex = ''
/*---aexv_cvi---*/	if @aexv_anbjrs is null select @aexv_anbjrs = 0
/*---aexv_cvi---*/	if @aexv_anbjrs_c is not null
/*---aexv_cvi---*/	select @aexv_anbjrs = convert(smallint,@aexv_anbjrs_c)
/*---aexv_cvi---*/	if @aexv_btxpct is null select @aexv_btxpct = 0
/*---aexv_cvi---*/	if @aexv_aid01ex is null select @aexv_aid01ex = '1'
/*---aexv_cvi---*/	if @aexv_ace01ex is not null
/*---aexv_cvi---*/	select @aexv_aid01ex = null
/*---aexv_cvi---*/	if @aexv_adtfclu is null select @aexv_adtfclu = ''
/*---aexv_cvi---*/	if @aexv_amaxvb is null select @aexv_amaxvb = 0
/*---aexv_cvi---*/	if @aexv_bidpvl is null select @aexv_bidpvl = 0
/*---aexv_cvi---*/	if @aexv_bidpvl_c is not null
/*---aexv_cvi---*/	select @aexv_bidpvl = convert(tinyint,@aexv_bidpvl_c)
/*---aexv_cvi---*/	if @aexv_anbdecj is null select @aexv_anbdecj = 0
/*---aexv_cvi---*/	if @aexv_anbdecj_c is not null
/*---aexv_cvi---*/	select @aexv_anbdecj = convert(tinyint,@aexv_anbdecj_c)
/*---aexw_cvi---*/	if @aexw_aidprt is null select @aexw_aidprt = ''
/*---aexw_cvi---*/	if @aexw_adtexc is null select @aexw_adtexc = ''
/*---aexw_cvi---*/	if @aexw_anuwfc is null select @aexw_anuwfc = 0
/*---aexw_cvi---*/	if @aexw_anuwfc_c is not null
/*---aexw_cvi---*/	select @aexw_anuwfc = convert(tinyint,@aexw_anuwfc_c)
/*---aexw_cvi---*/	if @aexw_acetywf is null select @aexw_acetywf = ''
/*---aexw_cvi---*/	if @aexw_aidtrtp is null select @aexw_aidtrtp = ''
/*---aexw_cvi---*/	if @aexw_aidflap is null select @aexw_aidflap = 0
/*---aexw_cvi---*/	if @aexw_aidflap_c is not null
/*---aexw_cvi---*/	select @aexw_aidflap = convert(tinyint,@aexw_aidflap_c)
/*---aexw_cvi---*/	if @aexw_aid01ac is null select @aexw_aid01ac = '1'
/*---aexw_cvi---*/	if @aexw_ace01ac is not null
/*---aexw_cvi---*/	select @aexw_aid01ac = null
/*---aexw_cvi---*/	if @aexw_aceflag is null select @aexw_aceflag = ''
/*---afcd_cvi---*/	if @afcd_aidfrc is null select @afcd_aidfrc = ''
/*---afcd_cvi---*/	if @afcd_aqtbor is null select @afcd_aqtbor = 0
/*---afcd_cvi---*/	if @afcd_aqtbor_c is not null
/*---afcd_cvi---*/	select @afcd_aqtbor = convert(int,@afcd_aqtbor_c)
/*---afcd_cvi---*/	if @afcd_amtbor is null select @afcd_amtbor = 0
/*---afcd_cvi---*/	if @afcd_amtbor_c is not null
/*---afcd_cvi---*/	select @afcd_amtbor = convert(int,@afcd_amtbor_c)
/*---afcd_cvi---*/	if @afcd_atxfrco is null select @afcd_atxfrco = 0
/*---afce_cvi---*/	if @afce_ridval is null select @afce_ridval = 0
/*---afce_cvi---*/	if @afce_ridval_c is not null
/*---afce_cvi---*/	select @afce_ridval = convert(int,@afce_ridval_c)
/*---afce_cvi---*/	if @afce_acifm is null select @afce_acifm = ''
/*---afce_cvi---*/	if @afce_aidcev is null select @afce_aidcev = ''
/*---afce_cvi---*/	if @afce_aidcec is null select @afce_aidcec = ''
/*---afce_cvi---*/	if @afce_acpfor is null select @afce_acpfor = 0
/*---afce_cvi---*/	if @afce_adtcfor is null select @afce_adtcfor = ''
/*---afch_cvi---*/	if @afch_aidprt is null select @afch_aidprt = ''
/*---afch_cvi---*/	if @afch_aidnsr is null select @afch_aidnsr = ''
/*---afch_cvi---*/	if @afch_atxentr is null select @afch_atxentr = 0
/*---afch_cvi---*/	if @afch_atxsala is null select @afch_atxsala = 0
/*---afch_cvi---*/	if @afch_atxrete is null select @afch_atxrete = 0
/*---afcm_cvi---*/	if @afcm_acdfcm is null select @afcm_acdfcm = ''
/*---afcp_cvi---*/	if @afcp_aidprt is null select @afcp_aidprt = ''
/*---afcp_cvi---*/	if @afcp_ridval is null select @afcp_ridval = 0
/*---afcp_cvi---*/	if @afcp_ridval_c is not null
/*---afcp_cvi---*/	select @afcp_ridval = convert(int,@afcp_ridval_c)
/*---afcp_cvi---*/	if @afcp_acifm is null select @afcp_acifm = ''
/*---afcp_cvi---*/	if @afcp_aidcev is null select @afcp_aidcev = ''
/*---afcp_cvi---*/	if @afcp_aidcec is null select @afcp_aidcec = ''
/*---afcp_cvi---*/	if @afcp_acpfor is null select @afcp_acpfor = 0
/*---afcp_cvi---*/	if @afcp_adtcfor is null select @afcp_adtcfor = ''
/*---afdm_cvi---*/	if @afdm_aidprt is null select @afdm_aidprt = ''
/*---afdm_cvi---*/	if @afdm_ridval is null select @afdm_ridval = 0
/*---afdm_cvi---*/	if @afdm_ridval_c is not null
/*---afdm_cvi---*/	select @afdm_ridval = convert(int,@afdm_ridval_c)
/*---afdm_cvi---*/	if @afdm_adtfor is null select @afdm_adtfor = ''
/*---afdm_cvi---*/	if @afdm_aidcev is null select @afdm_aidcev = ''
/*---afdm_cvi---*/	if @afdm_aidcec is null select @afdm_aidcec = ''
/*---afdm_cvi---*/	if @afdm_acrfor is null select @afdm_acrfor = 0
/*---afdm_cvi---*/	if @afdm_ridmex is null select @afdm_ridmex = 0
/*---afdm_cvi---*/	if @afdm_ridmex_c is not null
/*---afdm_cvi---*/	select @afdm_ridmex = convert(tinyint,@afdm_ridmex_c)
/*---afdm_cvi---*/	if @afdm_azromad is null select @afdm_azromad = ''
/*---afdp_cvi---*/	if @afdp_aidprt is null select @afdp_aidprt = ''
/*---afdp_cvi---*/	if @afdp_ridval is null select @afdp_ridval = 0
/*---afdp_cvi---*/	if @afdp_ridval_c is not null
/*---afdp_cvi---*/	select @afdp_ridval = convert(int,@afdp_ridval_c)
/*---afdp_cvi---*/	if @afdp_adtfor is null select @afdp_adtfor = ''
/*---afdp_cvi---*/	if @afdp_aidcev is null select @afdp_aidcev = ''
/*---afdp_cvi---*/	if @afdp_aidcec is null select @afdp_aidcec = ''
/*---afdp_cvi---*/	if @afdp_acrfor is null select @afdp_acrfor = 0
/*---afdp_cvi---*/	if @afdp_ridmex is null select @afdp_ridmex = 0
/*---afdp_cvi---*/	if @afdp_ridmex_c is not null
/*---afdp_cvi---*/	select @afdp_ridmex = convert(tinyint,@afdp_ridmex_c)
/*---afdp_cvi---*/	if @afdp_azromad is null select @afdp_azromad = ''
/*---afes_cvi---*/	if @afes_aidprt is null select @afes_aidprt = ''
/*---afes_cvi---*/	if @afes_amtemin is null select @afes_amtemin = $0
/*---afes_cvi---*/	if @afes_amtfent is null select @afes_amtfent = $0
/*---afes_cvi---*/	if @afes_amtfsor is null select @afes_amtfsor = $0
/*---afes_cvi---*/	if @afes_anbpmin is null select @afes_anbpmin = $0
/*---afes_cvi---*/	if @afes_atxdre is null select @afes_atxdre = 0
/*---afes_cvi---*/	if @afes_atxdrs is null select @afes_atxdrs = 0
/*---afes_cvi---*/	if @afes_aidatxo is null select @afes_aidatxo = ''
/*---affv_cvi---*/	if @affv_aidprt is null select @affv_aidprt = ''
/*---affv_cvi---*/	if @affv_adtflg is null select @affv_adtflg = ''
/*---affv_cvi---*/	if @affv_anuwfc is null select @affv_anuwfc = 0
/*---affv_cvi---*/	if @affv_anuwfc_c is not null
/*---affv_cvi---*/	select @affv_anuwfc = convert(tinyint,@affv_anuwfc_c)
/*---affv_cvi---*/	if @affv_acetywf is null select @affv_acetywf = ''
/*---affv_cvi---*/	if @affv_aidtrtp is null select @affv_aidtrtp = ''
/*---affv_cvi---*/	if @affv_aceflaf is null select @affv_aceflaf = ''
/*---affv_cvi---*/	if @affv_aliflag is null select @affv_aliflag = ''
/*---affv_cvi---*/	if @affv_xidutia is null select @affv_xidutia = ''
/*---affv_cvi---*/	if @affv_xdtmaja is null select @affv_xdtmaja = ''
/*---affv_cvi---*/	if @affv_xidutib is null select @affv_xidutib = ''
/*---affv_cvi---*/	if @affv_xdtmajb is null select @affv_xdtmajb = ''
/*---afgt_cvi---*/	if @afgt_aidprt is null select @afgt_aidprt = ''
/*---afgt_cvi---*/	if @afgt_aidcla is null select @afgt_aidcla = ''
/*---afgt_cvi---*/	if @afgt_acecla is not null
/*---afgt_cvi---*/	select @afgt_aidcla = null
/*---afgt_cvi---*/	if @afgt_aidnfr is null select @afgt_aidnfr = ''
/*---afgt_cvi---*/	if @afgt_aidbtx is null select @afgt_aidbtx = ''
/*---afgt_cvi---*/	if @afgt_anbvle is null select @afgt_anbvle = 0
/*---afgt_cvi---*/	if @afgt_anbvle_c is not null
/*---afgt_cvi---*/	select @afgt_anbvle = convert(smallint,@afgt_anbvle_c)
/*---afgt_cvi---*/	if @afgt_aidmoc is null select @afgt_aidmoc = ''
/*---afgt_cvi---*/	if @afgt_adtvlor is null select @afgt_adtvlor = ''
/*---afgt_cvi---*/	if @afgt_amtactf is null select @afgt_amtactf = $0
/*---afgt_cvi---*/	if @afgt_atxperf is null select @afgt_atxperf = 0
/*---afgt_cvi---*/	if @afgt_amtfg is null select @afgt_amtfg = $0
/*---afgt_cvi---*/	if @afgt_amtfgd is null select @afgt_amtfgd = $0
/*---afgt_cvi---*/	if @afgt_amtfgi is null select @afgt_amtfgi = $0
/*---afgt_cvi---*/	if @afgt_amtfgid is null select @afgt_amtfgid = $0
/*---afgt_cvi---*/	if @afgt_anbvlr is null select @afgt_anbvlr = 0
/*---afgt_cvi---*/	if @afgt_anbvlr_c is not null
/*---afgt_cvi---*/	select @afgt_anbvlr = convert(tinyint,@afgt_anbvlr_c)
/*---afgt_cvi---*/	if @afgt_amtfgr is null select @afgt_amtfgr = $0
/*---afgt_cvi---*/	if @afgt_amtfgrd is null select @afgt_amtfgrd = $0
/*---afgt_cvi---*/	if @afgt_adtdcg is null select @afgt_adtdcg = ''
/*---afgt_cvi---*/	if @afgt_aid01dr is null select @afgt_aid01dr = '1'
/*---afgt_cvi---*/	if @afgt_ace01dr is not null
/*---afgt_cvi---*/	select @afgt_aid01dr = null
/*---afgt_cvi---*/	if @afgt_adtdpe is null select @afgt_adtdpe = ''
/*---afgt_cvi---*/	if @afgt_adtfpe is null select @afgt_adtfpe = ''
/*---afgt_cvi---*/	if @afgt_btxtva is null select @afgt_btxtva = 0
/*---afgt_cvi---*/	if @afgt_amtfmin is null select @afgt_amtfmin = $0
/*---afgt_cvi---*/	if @afgt_amtfmax is null select @afgt_amtfmax = $0
/*---afgt_cvi---*/	if @afgt_riddevk is null select @afgt_riddevk = 0
/*---afgt_cvi---*/	if @afgt_riddevk_c is not null
/*---afgt_cvi---*/	select @afgt_riddevk = convert(smallint,@afgt_riddevk_c)
/*---afgt_cvi---*/	if @afgt_aid01td is null select @afgt_aid01td = '1'
/*---afgt_cvi---*/	if @afgt_ace01td is not null
/*---afgt_cvi---*/	select @afgt_aid01td = null
/*---afjum_cvi---*/	if @afjum_xidclg is null select @afjum_xidclg = ''
/*---afjum_cvi---*/	if @afjum_aidfju is null select @afjum_aidfju = ''
/*---afjum_cvi---*/	if @afjum_alcfju is null select @afjum_alcfju = ''
/*---afjum_cvi---*/	if @afjum_allfju is null select @afjum_allfju = ''
/*---aflam_cvi---*/	if @aflam_xidclg is null select @aflam_xidclg = ''
/*---aflam_cvi---*/	if @aflam_aidfla is null select @aflam_aidfla = 0
/*---aflam_cvi---*/	if @aflam_aidfla_c is not null
/*---aflam_cvi---*/	select @aflam_aidfla = convert(tinyint,@aflam_aidfla_c)
/*---aflam_cvi---*/	if @aflam_alcfla is null select @aflam_alcfla = ''
/*---aflam_cvi---*/	if @aflam_allfla is null select @aflam_allfla = ''
/*---afla_cvi---*/	if @afla_aidfla_c is not null
/*---afla_cvi---*/	select @afla_aidfla = convert(tinyint,@afla_aidfla_c)
/*---aflc_cvi---*/	if @aflc_aidlot is null select @aflc_aidlot = ''
/*---aflc_cvi---*/	if @aflc_adtflc is null select @aflc_adtflc = ''
/*---aflc_cvi---*/	if @aflc_anuwfc is null select @aflc_anuwfc = 0
/*---aflc_cvi---*/	if @aflc_anuwfc_c is not null
/*---aflc_cvi---*/	select @aflc_anuwfc = convert(tinyint,@aflc_anuwfc_c)
/*---aflc_cvi---*/	if @aflc_acetywf is null select @aflc_acetywf = ''
/*---aflc_cvi---*/	if @aflc_aidtrtp is null select @aflc_aidtrtp = ''
/*---aflc_cvi---*/	if @aflc_aidflap is null select @aflc_aidflap = 0
/*---aflc_cvi---*/	if @aflc_aidflap_c is not null
/*---aflc_cvi---*/	select @aflc_aidflap = convert(tinyint,@aflc_aidflap_c)
/*---aflc_cvi---*/	if @aflc_aceflag is null select @aflc_aceflag = ''
/*---aflc_cvi---*/	if @aflc_aceflaf is null select @aflc_aceflaf = ''
/*---aflc_cvi---*/	if @aflc_aliflag is null select @aflc_aliflag = ''
/*---aflc_cvi---*/	if @aflc_aliflas is null select @aflc_aliflas = ''
/*---aflc_cvi---*/	if @aflc_aliflat is null select @aflc_aliflat = ''
/*---aflc_cvi---*/	if @aflc_xidutic is null select @aflc_xidutic = ''
/*---aflc_cvi---*/	if @aflc_xdtcrec is null select @aflc_xdtcrec = ''
/*---aflc_cvi---*/	if @aflc_xdtmajc is null select @aflc_xdtmajc = ''
/*---aflc_cvi---*/	if @aflc_xidutia is null select @aflc_xidutia = ''
/*---aflc_cvi---*/	if @aflc_xdtmaja is null select @aflc_xdtmaja = ''
/*---aflc_cvi---*/	if @aflc_xidutib is null select @aflc_xidutib = ''
/*---aflc_cvi---*/	if @aflc_xdtmajb is null select @aflc_xdtmajb = ''
/*---aflg_cvi---*/	if @aflg_aidprt is null select @aflg_aidprt = ''
/*---aflg_cvi---*/	if @aflg_adttrfl is null select @aflg_adttrfl = ''
/*---aflg_cvi---*/	if @aflg_acdamte is null select @aflg_acdamte = ''
/*---aflg_cvi---*/	if @aflg_xidutie is null select @aflg_xidutie = ''
/*---aflg_cvi---*/	if @aflg_xdtmaje is null select @aflg_xdtmaje = ''
/*---aflg_cvi---*/	if @aflg_acdarpb is null select @aflg_acdarpb = ''
/*---aflg_cvi---*/	if @aflg_xidutif is null select @aflg_xidutif = ''
/*---aflg_cvi---*/	if @aflg_xdtmajf is null select @aflg_xdtmajf = ''
/*---aflg_cvi---*/	if @aflg_acdarpd is null select @aflg_acdarpd = ''
/*---aflg_cvi---*/	if @aflg_xidutig is null select @aflg_xidutig = ''
/*---aflg_cvi---*/	if @aflg_xdtmajg is null select @aflg_xdtmajg = ''
/*---aflg_cvi---*/	if @aflg_acdaccv is null select @aflg_acdaccv = ''
/*---aflg_cvi---*/	if @aflg_xidutih is null select @aflg_xidutih = ''
/*---aflg_cvi---*/	if @aflg_xdtmajh is null select @aflg_xdtmajh = ''
/*---aflg_cvi---*/	if @aflg_acdarvb is null select @aflg_acdarvb = ''
/*---aflg_cvi---*/	if @aflg_xidutii is null select @aflg_xidutii = ''
/*---aflg_cvi---*/	if @aflg_xdtmaji is null select @aflg_xdtmaji = ''
/*---aflg_cvi---*/	if @aflg_acdaffv is null select @aflg_acdaffv = ''
/*---aflg_cvi---*/	if @aflg_acdfomf is null select @aflg_acdfomf = ''
/*---aflg_cvi---*/	if @aflg_xidutij is null select @aflg_xidutij = ''
/*---aflg_cvi---*/	if @aflg_xdtmajj is null select @aflg_xdtmajj = ''
/*---aflg_cvi---*/	if @aflg_aliflag is null select @aflg_aliflag = ''
/*---aflg_cvi---*/	if @aflg_acdaest is null select @aflg_acdaest = ''
/*---aflg_cvi---*/	if @aflg_xidutik is null select @aflg_xidutik = ''
/*---aflg_cvi---*/	if @aflg_xdtmajk is null select @aflg_xdtmajk = ''
/*---aflh_cvi---*/	if @aflh_aidprt is null select @aflh_aidprt = ''
/*---aflh_cvi---*/	if @aflh_adtflg is null select @aflh_adtflg = ''
/*---aflh_cvi---*/	if @aflh_anuwfc is null select @aflh_anuwfc = 0
/*---aflh_cvi---*/	if @aflh_anuwfc_c is not null
/*---aflh_cvi---*/	select @aflh_anuwfc = convert(tinyint,@aflh_anuwfc_c)
/*---aflh_cvi---*/	if @aflh_acetywf is null select @aflh_acetywf = ''
/*---aflh_cvi---*/	if @aflh_aidtrtp is null select @aflh_aidtrtp = ''
/*---aflh_cvi---*/	if @aflh_aidflap is null select @aflh_aidflap = 0
/*---aflh_cvi---*/	if @aflh_aidflap_c is not null
/*---aflh_cvi---*/	select @aflh_aidflap = convert(tinyint,@aflh_aidflap_c)
/*---aflh_cvi---*/	if @aflh_aceflag is null select @aflh_aceflag = ''
/*---aflh_cvi---*/	if @aflh_aceflaf is null select @aflh_aceflaf = ''
/*---aflh_cvi---*/	if @aflh_aliflag is null select @aflh_aliflag = ''
/*---aflh_cvi---*/	if @aflh_xidutic is null select @aflh_xidutic = ''
/*---aflh_cvi---*/	if @aflh_xdtcrec is null select @aflh_xdtcrec = ''
/*---aflh_cvi---*/	if @aflh_xdtmajc is null select @aflh_xdtmajc = ''
/*---aflr_cvi---*/	if @aflr_aidprt is null select @aflr_aidprt = ''
/*---aflr_cvi---*/	if @aflr_adtflg is null select @aflr_adtflg = ''
/*---aflr_cvi---*/	if @aflr_anuwfc is null select @aflr_anuwfc = 0
/*---aflr_cvi---*/	if @aflr_anuwfc_c is not null
/*---aflr_cvi---*/	select @aflr_anuwfc = convert(tinyint,@aflr_anuwfc_c)
/*---aflr_cvi---*/	if @aflr_acetywf is null select @aflr_acetywf = ''
/*---aflr_cvi---*/	if @aflr_aidtrtp is null select @aflr_aidtrtp = ''
/*---aflr_cvi---*/	if @aflr_adtvl is null select @aflr_adtvl = ''
/*---aflr_cvi---*/	if @aflr_atypcrs is null select @aflr_atypcrs = ''
/*---aflr_cvi---*/	if @aflr_aceflag is null select @aflr_aceflag = ''
/*---aflr_cvi---*/	if @aflr_aidflap is null select @aflr_aidflap = 0
/*---aflr_cvi---*/	if @aflr_aidflap_c is not null
/*---aflr_cvi---*/	select @aflr_aidflap = convert(tinyint,@aflr_aidflap_c)
/*---afmd_cvi---*/	if @afmd_ridval is null select @afmd_ridval = 0
/*---afmd_cvi---*/	if @afmd_ridval_c is not null
/*---afmd_cvi---*/	select @afmd_ridval = convert(int,@afmd_ridval_c)
/*---afmd_cvi---*/	if @afmd_adtfor is null select @afmd_adtfor = ''
/*---afmd_cvi---*/	if @afmd_aidcev is null select @afmd_aidcev = ''
/*---afmd_cvi---*/	if @afmd_aidcec is null select @afmd_aidcec = ''
/*---afmd_cvi---*/	if @afmd_acrfor is null select @afmd_acrfor = 0
/*---afmd_cvi---*/	if @afmd_ridmex is null select @afmd_ridmex = 0
/*---afmd_cvi---*/	if @afmd_ridmex_c is not null
/*---afmd_cvi---*/	select @afmd_ridmex = convert(tinyint,@afmd_ridmex_c)
/*---afmd_cvi---*/	if @afmd_azromad is null select @afmd_azromad = ''
/*---afme_cvi---*/	if @afme_ridval is null select @afme_ridval = 0
/*---afme_cvi---*/	if @afme_ridval_c is not null
/*---afme_cvi---*/	select @afme_ridval = convert(int,@afme_ridval_c)
/*---afme_cvi---*/	if @afme_acifm is null select @afme_acifm = ''
/*---afme_cvi---*/	if @afme_adtfor is null select @afme_adtfor = ''
/*---afme_cvi---*/	if @afme_aidcev is null select @afme_aidcev = ''
/*---afme_cvi---*/	if @afme_aidcec is null select @afme_aidcec = ''
/*---afme_cvi---*/	if @afme_acrfor is null select @afme_acrfor = 0
/*---afme_cvi---*/	if @afme_ridmex is null select @afme_ridmex = 0
/*---afme_cvi---*/	if @afme_ridmex_c is not null
/*---afme_cvi---*/	select @afme_ridmex = convert(tinyint,@afme_ridmex_c)
/*---afme_cvi---*/	if @afme_azromad is null select @afme_azromad = ''
/*---afmg_cvi---*/	if @afmg_aidgrp is null select @afmg_aidgrp = ''
/*---afmg_cvi---*/	if @afmg_ridval is null select @afmg_ridval = 0
/*---afmg_cvi---*/	if @afmg_ridval_c is not null
/*---afmg_cvi---*/	select @afmg_ridval = convert(int,@afmg_ridval_c)
/*---afmg_cvi---*/	if @afmg_acifm is null select @afmg_acifm = ''
/*---afmg_cvi---*/	if @afmg_adtfor is null select @afmg_adtfor = ''
/*---afmg_cvi---*/	if @afmg_aidcev is null select @afmg_aidcev = ''
/*---afmg_cvi---*/	if @afmg_aidcec is null select @afmg_aidcec = ''
/*---afmg_cvi---*/	if @afmg_acrfor is null select @afmg_acrfor = 0
/*---afmg_cvi---*/	if @afmg_ridmex is null select @afmg_ridmex = 0
/*---afmg_cvi---*/	if @afmg_ridmex_c is not null
/*---afmg_cvi---*/	select @afmg_ridmex = convert(tinyint,@afmg_ridmex_c)
/*---afmg_cvi---*/	if @afmg_azromad is null select @afmg_azromad = ''
/*---afmp_cvi---*/	if @afmp_aidprt is null select @afmp_aidprt = ''
/*---afmp_cvi---*/	if @afmp_ridval is null select @afmp_ridval = 0
/*---afmp_cvi---*/	if @afmp_ridval_c is not null
/*---afmp_cvi---*/	select @afmp_ridval = convert(int,@afmp_ridval_c)
/*---afmp_cvi---*/	if @afmp_acifm is null select @afmp_acifm = ''
/*---afmp_cvi---*/	if @afmp_adtfor is null select @afmp_adtfor = ''
/*---afmp_cvi---*/	if @afmp_aidcev is null select @afmp_aidcev = ''
/*---afmp_cvi---*/	if @afmp_aidcec is null select @afmp_aidcec = ''
/*---afmp_cvi---*/	if @afmp_acrfor is null select @afmp_acrfor = 0
/*---afmp_cvi---*/	if @afmp_ridmex is null select @afmp_ridmex = 0
/*---afmp_cvi---*/	if @afmp_ridmex_c is not null
/*---afmp_cvi---*/	select @afmp_ridmex = convert(tinyint,@afmp_ridmex_c)
/*---afmp_cvi---*/	if @afmp_azromad is null select @afmp_azromad = ''
/*---afoa_cvi---*/	if @afoa_ridval is null select @afoa_ridval = 0
/*---afoa_cvi---*/	if @afoa_ridval_c is not null
/*---afoa_cvi---*/	select @afoa_ridval = convert(int,@afoa_ridval_c)
/*---afoa_cvi---*/	if @afoa_adtfor is null select @afoa_adtfor = ''
/*---afoa_cvi---*/	if @afoa_aidcev is null select @afoa_aidcev = ''
/*---afoa_cvi---*/	if @afoa_aidcec is null select @afoa_aidcec = ''
/*---afoa_cvi---*/	if @afoa_acrfor is null select @afoa_acrfor = 0
/*---afoa_cvi---*/	if @afoa_ridmex is null select @afoa_ridmex = 0
/*---afoa_cvi---*/	if @afoa_ridmex_c is not null
/*---afoa_cvi---*/	select @afoa_ridmex = convert(tinyint,@afoa_ridmex_c)
/*---afod_cvi---*/	if @afod_ridval is null select @afod_ridval = 0
/*---afod_cvi---*/	if @afod_ridval_c is not null
/*---afod_cvi---*/	select @afod_ridval = convert(int,@afod_ridval_c)
/*---afod_cvi---*/	if @afod_adtfor is null select @afod_adtfor = ''
/*---afod_cvi---*/	if @afod_aidcev is null select @afod_aidcev = ''
/*---afod_cvi---*/	if @afod_aidcec is null select @afod_aidcec = ''
/*---afod_cvi---*/	if @afod_acrfor is null select @afod_acrfor = 0
/*---afod_cvi---*/	if @afod_ridmex is null select @afod_ridmex = 0
/*---afod_cvi---*/	if @afod_ridmex_c is not null
/*---afod_cvi---*/	select @afod_ridmex = convert(tinyint,@afod_ridmex_c)
/*---afod_cvi---*/	if @afod_azromad is null select @afod_azromad = ''
/*---afoe_cvi---*/	if @afoe_ridval is null select @afoe_ridval = 0
/*---afoe_cvi---*/	if @afoe_ridval_c is not null
/*---afoe_cvi---*/	select @afoe_ridval = convert(int,@afoe_ridval_c)
/*---afoe_cvi---*/	if @afoe_acifm is null select @afoe_acifm = ''
/*---afoe_cvi---*/	if @afoe_adtfor is null select @afoe_adtfor = ''
/*---afoe_cvi---*/	if @afoe_aidcev is null select @afoe_aidcev = ''
/*---afoe_cvi---*/	if @afoe_aidcec is null select @afoe_aidcec = ''
/*---afoe_cvi---*/	if @afoe_acrfor is null select @afoe_acrfor = 0
/*---afoe_cvi---*/	if @afoe_ridmex is null select @afoe_ridmex = 0
/*---afoe_cvi---*/	if @afoe_ridmex_c is not null
/*---afoe_cvi---*/	select @afoe_ridmex = convert(tinyint,@afoe_ridmex_c)
/*---afoe_cvi---*/	if @afoe_azromad is null select @afoe_azromad = ''
/*---afog_cvi---*/	if @afog_aidgrp is null select @afog_aidgrp = ''
/*---afog_cvi---*/	if @afog_ridval is null select @afog_ridval = 0
/*---afog_cvi---*/	if @afog_ridval_c is not null
/*---afog_cvi---*/	select @afog_ridval = convert(int,@afog_ridval_c)
/*---afog_cvi---*/	if @afog_acifm is null select @afog_acifm = ''
/*---afog_cvi---*/	if @afog_adtfor is null select @afog_adtfor = ''
/*---afog_cvi---*/	if @afog_aidcev is null select @afog_aidcev = ''
/*---afog_cvi---*/	if @afog_aidcec is null select @afog_aidcec = ''
/*---afog_cvi---*/	if @afog_acrfor is null select @afog_acrfor = 0
/*---afog_cvi---*/	if @afog_ridmex is null select @afog_ridmex = 0
/*---afog_cvi---*/	if @afog_ridmex_c is not null
/*---afog_cvi---*/	select @afog_ridmex = convert(tinyint,@afog_ridmex_c)
/*---afog_cvi---*/	if @afog_azromad is null select @afog_azromad = ''
/*---afop_cvi---*/	if @afop_aidprt is null select @afop_aidprt = ''
/*---afop_cvi---*/	if @afop_ridval is null select @afop_ridval = 0
/*---afop_cvi---*/	if @afop_ridval_c is not null
/*---afop_cvi---*/	select @afop_ridval = convert(int,@afop_ridval_c)
/*---afop_cvi---*/	if @afop_acifm is null select @afop_acifm = ''
/*---afop_cvi---*/	if @afop_adtfor is null select @afop_adtfor = ''
/*---afop_cvi---*/	if @afop_aidcev is null select @afop_aidcev = ''
/*---afop_cvi---*/	if @afop_aidcec is null select @afop_aidcec = ''
/*---afop_cvi---*/	if @afop_acrfor is null select @afop_acrfor = 0
/*---afop_cvi---*/	if @afop_ridmex is null select @afop_ridmex = 0
/*---afop_cvi---*/	if @afop_ridmex_c is not null
/*---afop_cvi---*/	select @afop_ridmex = convert(tinyint,@afop_ridmex_c)
/*---afop_cvi---*/	if @afop_azromad is null select @afop_azromad = ''
/*---afor_cvi---*/	if @afor_acdfor is null select @afor_acdfor = ''
/*---afrc_cvi---*/	if @afrc_aidbag is null select @afrc_aidbag = ''
/*---afrc_cvi---*/	if @afrc_ridpla is null select @afrc_ridpla = 0
/*---afrc_cvi---*/	if @afrc_ridpla_c is not null
/*---afrc_cvi---*/	select @afrc_ridpla = convert(smallint,@afrc_ridpla_c)
/*---afrc_cvi---*/	if @afrc_riddev is null select @afrc_riddev = 0
/*---afrc_cvi---*/	if @afrc_riddev_c is not null
/*---afrc_cvi---*/	select @afrc_riddev = convert(smallint,@afrc_riddev_c)
/*---afrc_cvi---*/	if @afrc_ridinto is null select @afrc_ridinto = ''
/*---afrc_cvi---*/	if @afrc_aidltv is null select @afrc_aidltv = ''
/*---afrc_cvi---*/	if @afrc_acebarc is null select @afrc_acebarc = ''
/*---afrc_cvi---*/	if @afrc_amtmin is null select @afrc_amtmin = $0
/*---afrc_cvi---*/	if @afrc_amtmax is null select @afrc_amtmax = $0
/*---afrc_cvi---*/	if @afrc_atxretr is null select @afrc_atxretr = 0
/*---afrc_cvi---*/	if @afrc_allfrc is null select @afrc_allfrc = ''
/*---afrc_cvi---*/	if @afrc_aid01tv is null select @afrc_aid01tv = '1'
/*---afrc_cvi---*/	if @afrc_ace01tv is not null
/*---afrc_cvi---*/	select @afrc_aid01tv = null
/*---afrem_cvi---*/	if @afrem_xidclg is null select @afrem_xidclg = ''
/*---afrem_cvi---*/	if @afrem_aidfre is null select @afrem_aidfre = ''
/*---afrem_cvi---*/	if @afrem_acefre is null select @afrem_acefre = ''
/*---afrem_cvi---*/	if @afrem_alcfre is null select @afrem_alcfre = ''
/*---afrtm_cvi---*/	if @afrtm_xidclg is null select @afrtm_xidclg = ''
/*---afrtm_cvi---*/	if @afrtm_aidfrt is null select @afrtm_aidfrt = ''
/*---afrtm_cvi---*/	if @afrtm_alcfrt is null select @afrtm_alcfrt = ''
/*---afrtm_cvi---*/	if @afrtm_allfrt is null select @afrtm_allfrt = ''
/*---afrv_cvi---*/	if @afrv_aidprt is null select @afrv_aidprt = ''
/*---afrv_cvi---*/	if @afrv_aidtsr is null select @afrv_aidtsr = ''
/*---afrv_cvi---*/	if @afrv_aidtbd is null select @afrv_aidtbd = ''
/*---afrv_cvi---*/	if @afrv_azsemin is null select @afrv_azsemin = $0
/*---afrv_cvi---*/	if @afrv_azsemax is null select @afrv_azsemax = $0
/*---afrv_cvi---*/	if @afrv_aidmef is null select @afrv_aidmef = ''
/*---afrv_cvi---*/	if @afrv_aztxmt is null select @afrv_aztxmt = 0
/*---afsw_cvi---*/	if @afsw_ridind is null select @afsw_ridind = 0
/*---afsw_cvi---*/	if @afsw_ridind_c is not null
/*---afsw_cvi---*/	select @afsw_ridind = convert(smallint,@afsw_ridind_c)
/*---afsw_cvi---*/	if @afsw_acifsw is null select @afsw_acifsw = ''
/*---afsw_cvi---*/	if @afsw_aidnat is null select @afsw_aidnat = ''
/*---afvam_cvi---*/	if @afvam_xidclg is null select @afvam_xidclg = ''
/*---afvam_cvi---*/	if @afvam_aidfva is null select @afvam_aidfva = ''
/*---afvam_cvi---*/	if @afvam_acefva is null select @afvam_acefva = ''
/*---afvam_cvi---*/	if @afvam_alcfva is null select @afvam_alcfva = ''
/*---afvd_cvi---*/	if @afvd_ridval is null select @afvd_ridval = 0
/*---afvd_cvi---*/	if @afvd_ridval_c is not null
/*---afvd_cvi---*/	select @afvd_ridval = convert(int,@afvd_ridval_c)
/*---afvd_cvi---*/	if @afvd_adtfor is null select @afvd_adtfor = ''
/*---afvd_cvi---*/	if @afvd_aidcev is null select @afvd_aidcev = ''
/*---afvd_cvi---*/	if @afvd_aidcec is null select @afvd_aidcec = ''
/*---afvd_cvi---*/	if @afvd_acrfor is null select @afvd_acrfor = 0
/*---afvd_cvi---*/	if @afvd_ridmex is null select @afvd_ridmex = 0
/*---afvd_cvi---*/	if @afvd_ridmex_c is not null
/*---afvd_cvi---*/	select @afvd_ridmex = convert(tinyint,@afvd_ridmex_c)
/*---afve_cvi---*/	if @afve_ridval is null select @afve_ridval = 0
/*---afve_cvi---*/	if @afve_ridval_c is not null
/*---afve_cvi---*/	select @afve_ridval = convert(int,@afve_ridval_c)
/*---afve_cvi---*/	if @afve_acifm is null select @afve_acifm = ''
/*---afve_cvi---*/	if @afve_adtfor is null select @afve_adtfor = ''
/*---afve_cvi---*/	if @afve_aidcev is null select @afve_aidcev = ''
/*---afve_cvi---*/	if @afve_aidcec is null select @afve_aidcec = ''
/*---afve_cvi---*/	if @afve_acrfor is null select @afve_acrfor = 0
/*---afve_cvi---*/	if @afve_ridmex is null select @afve_ridmex = 0
/*---afve_cvi---*/	if @afve_ridmex_c is not null
/*---afve_cvi---*/	select @afve_ridmex = convert(tinyint,@afve_ridmex_c)
/*---afvg_cvi---*/	if @afvg_aidgrp is null select @afvg_aidgrp = ''
/*---afvg_cvi---*/	if @afvg_ridval is null select @afvg_ridval = 0
/*---afvg_cvi---*/	if @afvg_ridval_c is not null
/*---afvg_cvi---*/	select @afvg_ridval = convert(int,@afvg_ridval_c)
/*---afvg_cvi---*/	if @afvg_acifm is null select @afvg_acifm = ''
/*---afvg_cvi---*/	if @afvg_adtfor is null select @afvg_adtfor = ''
/*---afvg_cvi---*/	if @afvg_aidcev is null select @afvg_aidcev = ''
/*---afvg_cvi---*/	if @afvg_aidcec is null select @afvg_aidcec = ''
/*---afvg_cvi---*/	if @afvg_acrfor is null select @afvg_acrfor = 0
/*---afvg_cvi---*/	if @afvg_ridmex is null select @afvg_ridmex = 0
/*---afvg_cvi---*/	if @afvg_ridmex_c is not null
/*---afvg_cvi---*/	select @afvg_ridmex = convert(tinyint,@afvg_ridmex_c)
/*---afvl_cvi---*/	if @afvl_acdfvl is null select @afvl_acdfvl = ''
/*---afvp_cvi---*/	if @afvp_aidprt is null select @afvp_aidprt = ''
/*---afvp_cvi---*/	if @afvp_ridval is null select @afvp_ridval = 0
/*---afvp_cvi---*/	if @afvp_ridval_c is not null
/*---afvp_cvi---*/	select @afvp_ridval = convert(int,@afvp_ridval_c)
/*---afvp_cvi---*/	if @afvp_acifm is null select @afvp_acifm = ''
/*---afvp_cvi---*/	if @afvp_adtfor is null select @afvp_adtfor = ''
/*---afvp_cvi---*/	if @afvp_aidcev is null select @afvp_aidcev = ''
/*---afvp_cvi---*/	if @afvp_aidcec is null select @afvp_aidcec = ''
/*---afvp_cvi---*/	if @afvp_acrfor is null select @afvp_acrfor = 0
/*---afvp_cvi---*/	if @afvp_ridmex is null select @afvp_ridmex = 0
/*---afvp_cvi---*/	if @afvp_ridmex_c is not null
/*---afvp_cvi---*/	select @afvp_ridmex = convert(tinyint,@afvp_ridmex_c)
/*---agaf_cvi---*/	if @agaf_aidgaf_c is not null
/*---agaf_cvi---*/	select @agaf_aidgaf = convert(smallint,@agaf_aidgaf_c)
/*---agaf_cvi---*/	if @agaf_aidcaf is null select @agaf_aidcaf = 0
/*---agaf_cvi---*/	if @agaf_aidcaf_c is not null
/*---agaf_cvi---*/	select @agaf_aidcaf = convert(smallint,@agaf_aidcaf_c)
/*---agaf_cvi---*/	if @agaf_allgaf is null select @agaf_allgaf = ''
/*---agar_cvi---*/	if @agar_alsgar is null select @agar_alsgar = ''
/*---agcvm_cvi---*/	if @agcvm_xidclg is null select @agcvm_xidclg = ''
/*---agcvm_cvi---*/	if @agcvm_aidgcv is null select @agcvm_aidgcv = ''
/*---agcvm_cvi---*/	if @agcvm_alcgcv is null select @agcvm_alcgcv = ''
/*---agcvm_cvi---*/	if @agcvm_allgcv is null select @agcvm_allgcv = ''
/*---ages_cvi---*/	if @ages_allges is null select @ages_allges = ''
/*---ages_cvi---*/	if @ages_alcges is null select @ages_alcges = ''
/*---ages_cvi---*/	if @ages_aidgge is null select @ages_aidgge = ''
/*---agge_cvi---*/	if @agge_allgge is null select @agge_allgge = ''
/*---aginm_cvi---*/	if @aginm_xidclg is null select @aginm_xidclg = ''
/*---aginm_cvi---*/	if @aginm_aidgin is null select @aginm_aidgin = ''
/*---aginm_cvi---*/	if @aginm_allgin is null select @aginm_allgin = ''
/*---agmm_cvi---*/	if @agmm_xidect is null select @agmm_xidect = ''
/*---agmm_cvi---*/	if @agmm_xnotrt is null select @agmm_xnotrt = 0
/*---agmm_cvi---*/	if @agmm_xnotrt_c is not null
/*---agmm_cvi---*/	select @agmm_xnotrt = convert(int,@agmm_xnotrt_c)
/*---agmm_cvi---*/	if @agmm_aidgmmo is null select @agmm_aidgmmo = ''
/*---agmm_cvi---*/	if @agmm_xidsft is null select @agmm_xidsft = ''
/*---agmm_cvi---*/	if @agmm_acimsm is null select @agmm_acimsm = ''
/*---agmm_cvi---*/	if @agmm_azlot is null select @agmm_azlot = ''
/*---agmm_cvi---*/	if @agmm_azprtf is null select @agmm_azprtf = ''
/*---agmm_cvi---*/	if @agmm_azprts is null select @agmm_azprts = ''
/*---agmm_cvi---*/	if @agmm_rifval1 is null select @agmm_rifval1 = 0
/*---agmm_cvi---*/	if @agmm_rifval1_c is not null
/*---agmm_cvi---*/	select @agmm_rifval1 = convert(int,@agmm_rifval1_c)
/*---agmm_cvi---*/	if @agmm_rifval2 is null select @agmm_rifval2 = 0
/*---agmm_cvi---*/	if @agmm_rifval2_c is not null
/*---agmm_cvi---*/	select @agmm_rifval2 = convert(int,@agmm_rifval2_c)
/*---agmm_cvi---*/	if @agmm_ridgvl1 is null select @agmm_ridgvl1 = 0
/*---agmm_cvi---*/	if @agmm_ridgvl1_c is not null
/*---agmm_cvi---*/	select @agmm_ridgvl1 = convert(int,@agmm_ridgvl1_c)
/*---agmm_cvi---*/	if @agmm_ridgvl2 is null select @agmm_ridgvl2 = 0
/*---agmm_cvi---*/	if @agmm_ridgvl2_c is not null
/*---agmm_cvi---*/	select @agmm_ridgvl2 = convert(int,@agmm_ridgvl2_c)
/*---agmm_cvi---*/	if @agmm_adtope is null select @agmm_adtope = ''
/*---agmm_cvi---*/	if @agmm_adtrhis is null select @agmm_adtrhis = ''
/*---agmm_cvi---*/	if @agmm_adtpre is null select @agmm_adtpre = ''
/*---agmm_cvi---*/	if @agmm_anbmvp is null select @agmm_anbmvp = 0
/*---agmm_cvi---*/	if @agmm_anbmvp_c is not null
/*---agmm_cvi---*/	select @agmm_anbmvp = convert(int,@agmm_anbmvp_c)
/*---agmm_cvi---*/	if @agmm_adtddt is null select @agmm_adtddt = ''
/*---agmm_cvi---*/	if @agmm_anbmvv is null select @agmm_anbmvv = 0
/*---agmm_cvi---*/	if @agmm_anbmvv_c is not null
/*---agmm_cvi---*/	select @agmm_anbmvv = convert(int,@agmm_anbmvv_c)
/*---agmp_cvi---*/	if @agmp_aid01xc is null select @agmp_aid01xc = '1'
/*---agmp_cvi---*/	if @agmp_ace01xc is not null
/*---agmp_cvi---*/	select @agmp_aid01xc = null
/*---agmp_cvi---*/	if @agmp_allgmp is null select @agmp_allgmp = ''
/*---agmp_cvi---*/	if @agmp_alcgmp is null select @agmp_alcgmp = ''
/*---agmp_cvi---*/	if @agmp_aid01cr is null select @agmp_aid01cr = '1'
/*---agmp_cvi---*/	if @agmp_ace01cr is not null
/*---agmp_cvi---*/	select @agmp_aid01cr = null
/*---agrp_cvi---*/	if @agrp_allgrp is null select @agrp_allgrp = ''
/*---agrp_cvi---*/	if @agrp_alcgrp is null select @agrp_alcgrp = ''
/*---agrp_cvi---*/	if @agrp_aidtgp is null select @agrp_aidtgp = ''
/*---agrp_cvi---*/	if @agrp_aidcedg is null select @agrp_aidcedg = ''
/*---agrp_cvi---*/	if @agrp_riddevg is null select @agrp_riddevg = 0
/*---agrp_cvi---*/	if @agrp_riddevg_c is not null
/*---agrp_cvi---*/	select @agrp_riddevg = convert(smallint,@agrp_riddevg_c)
/*---agrp_cvi---*/	if @agrp_aidsge is null select @agrp_aidsge = ''
/*---agrp_cvi---*/	if @agrp_allden is null select @agrp_allden = ''
/*---agrp_cvi---*/	if @agrp_anosir is null select @agrp_anosir = ''
/*---agrp_cvi---*/	if @agrp_anodss is null select @agrp_anodss = ''
/*---agrp_cvi---*/	if @agrp_aidnac is null select @agrp_aidnac = ''
/*---agrp_cvi---*/	if @agrp_aidfju is null select @agrp_aidfju = ''
/*---agrp_cvi---*/	if @agrp_anornm is null select @agrp_anornm = ''
/*---agvfm_cvi---*/	if @agvfm_xidclg is null select @agvfm_xidclg = ''
/*---agvfm_cvi---*/	if @agvfm_aidgvf is null select @agvfm_aidgvf = ''
/*---agvfm_cvi---*/	if @agvfm_alcgvf is null select @agvfm_alcgvf = ''
/*---agvfm_cvi---*/	if @agvfm_allgvf is null select @agvfm_allgvf = ''
/*---agvl_cvi---*/	if @agvl_adtgvl is null select @agvl_adtgvl = ''
/*---agvl_cvi---*/	if @agvl_aidmel is null select @agvl_aidmel = ''
/*---agvl_cvi---*/	if @agvl_adtng is null select @agvl_adtng = ''
/*---agvl_cvi---*/	if @agvl_aqtres is null select @agvl_aqtres = 0
/*---agvl_cvi---*/	if @agvl_aqtres_c is not null
/*---agvl_cvi---*/	select @agvl_aqtres = convert(numeric(26,09),@agvl_aqtres_c)
/*---agvl_cvi---*/	if @agvl_aprres is null select @agvl_aprres = $0
/*---agvl_cvi---*/	if @agvl_adtvld is null select @agvl_adtvld = ''
/*---agvl_cvi---*/	if @agvl_adtvlf is null select @agvl_adtvlf = ''
/*---agvl_cvi---*/	if @agvl_adtvl1 is null select @agvl_adtvl1 = ''
/*---agvl_cvi---*/	if @agvl_amvlud is null select @agvl_amvlud = 0
/*---agvl_cvi---*/	if @agvl_amvluf is null select @agvl_amvluf = 0
/*---agvl_cvi---*/	if @agvl_amvlu1 is null select @agvl_amvlu1 = 0
/*---agvl_cvi---*/	if @agvl_atxvld is null select @agvl_atxvld = 0
/*---agvl_cvi---*/	if @agvl_atxvlf is null select @agvl_atxvlf = 0
/*---agvl_cvi---*/	if @agvl_atxvl1 is null select @agvl_atxvl1 = 0
/*---agvp_cvi---*/	if @agvp_aidprt is null select @agvp_aidprt = ''
/*---agvp_cvi---*/	if @agvp_adtgvl is null select @agvp_adtgvl = ''
/*---agvp_cvi---*/	if @agvp_anogvl is null select @agvp_anogvl = 0
/*---agvp_cvi---*/	if @agvp_anogvl_c is not null
/*---agvp_cvi---*/	select @agvp_anogvl = convert(int,@agvp_anogvl_c)
/*---agvp_cvi---*/	if @agvp_adtarr is null select @agvp_adtarr = ''
/*---ahcp_cvi---*/	if @ahcp_aidprt is null select @ahcp_aidprt = ''
/*---ahcp_cvi---*/	if @ahcp_adtcri is null select @ahcp_adtcri = ''
/*---ahcp_cvi---*/	if @ahcp_anocri is null select @ahcp_anocri = 0
/*---ahcp_cvi---*/	if @ahcp_anocri_c is not null
/*---ahcp_cvi---*/	select @ahcp_anocri = convert(int,@ahcp_anocri_c)
/*---ahcp_cvi---*/	if @ahcp_adtccc1 is null select @ahcp_adtccc1 = ''
/*---ahcp_cvi---*/	if @ahcp_aid01da is null select @ahcp_aid01da = '1'
/*---ahcp_cvi---*/	if @ahcp_ace01da is not null
/*---ahcp_cvi---*/	select @ahcp_aid01da = null
/*---ahcp_cvi---*/	if @ahcp_adtccc2 is null select @ahcp_adtccc2 = ''
/*---ahcp_cvi---*/	if @ahcp_adtcou is null select @ahcp_adtcou = ''
/*---ahcv_cvi---*/	if @ahcv_aidprt is null select @ahcv_aidprt = ''
/*---ahcv_cvi---*/	if @ahcv_adtcri is null select @ahcv_adtcri = ''
/*---ahcv_cvi---*/	if @ahcv_ridval is null select @ahcv_ridval = 0
/*---ahcv_cvi---*/	if @ahcv_ridval_c is not null
/*---ahcv_cvi---*/	select @ahcv_ridval = convert(int,@ahcv_ridval_c)
/*---ahcv_cvi---*/	if @ahcv_anocri is null select @ahcv_anocri = 0
/*---ahcv_cvi---*/	if @ahcv_anocri_c is not null
/*---ahcv_cvi---*/	select @ahcv_anocri = convert(int,@ahcv_anocri_c)
/*---ahcv_cvi---*/	if @ahcv_adtccc1 is null select @ahcv_adtccc1 = ''
/*---ahcv_cvi---*/	if @ahcv_aid01da is null select @ahcv_aid01da = '1'
/*---ahcv_cvi---*/	if @ahcv_ace01da is not null
/*---ahcv_cvi---*/	select @ahcv_aid01da = null
/*---ahcv_cvi---*/	if @ahcv_adtccc2 is null select @ahcv_adtccc2 = ''
/*---ahcv_cvi---*/	if @ahcv_adtcou is null select @ahcv_adtcou = ''
/*---ahdm_cvi---*/	if @ahdm_azidtfd is null select @ahdm_azidtfd = ''
/*---ahdm_cvi---*/	if @ahdm_azdhdm is null select @ahdm_azdhdm = ''
/*---ahdm_cvi---*/	if @ahdm_adthdm is null select @ahdm_adthdm = ''
/*---ahdm_cvi---*/	if @ahdm_aid01td is null select @ahdm_aid01td = '1'
/*---ahdm_cvi---*/	if @ahdm_ace01td is not null
/*---ahdm_cvi---*/	select @ahdm_aid01td = null
/*---ahdm_cvi---*/	if @ahdm_anoidm is null select @ahdm_anoidm = 0
/*---ahdm_cvi---*/	if @ahdm_anoidm_c is not null
/*---ahdm_cvi---*/	select @ahdm_anoidm = convert(int,@ahdm_anoidm_c)
/*---ahfg_cvi---*/	if @ahfg_aidprt is null select @ahfg_aidprt = ''
/*---ahfg_cvi---*/	if @ahfg_aidcls is null select @ahfg_aidcls = ''
/*---ahfg_cvi---*/	if @ahfg_aidcla is null select @ahfg_aidcla = ''
/*---ahfg_cvi---*/	if @ahfg_acecla is not null
/*---ahfg_cvi---*/	select @ahfg_aidcla = null
/*---ahfg_cvi---*/	if @ahfg_aidnfr is null select @ahfg_aidnfr = ''
/*---ahfg_cvi---*/	if @ahfg_aidbtx is null select @ahfg_aidbtx = ''
/*---ahfg_cvi---*/	if @ahfg_adtifg is null select @ahfg_adtifg = ''
/*---ahfg_cvi---*/	if @ahfg_azidhfg is null select @ahfg_azidhfg = ''
/*---ahfg_cvi---*/	if @ahfg_adtvlor is null select @ahfg_adtvlor = ''
/*---ahfg_cvi---*/	if @ahfg_ridintp is null select @ahfg_ridintp = ''
/*---ahfg_cvi---*/	if @ahfg_amtfrtt is null select @ahfg_amtfrtt = $0
/*---ahfg_cvi---*/	if @ahfg_amtfrut is null select @ahfg_amtfrut = $0
/*---ahfg_cvi---*/	if @ahfg_amtfgtv is null select @ahfg_amtfgtv = $0
/*---ahfg_cvi---*/	if @ahfg_amtfguv is null select @ahfg_amtfguv = $0
/*---ahfg_cvi---*/	if @ahfg_amtfctt is null select @ahfg_amtfctt = $0
/*---ahfg_cvi---*/	if @ahfg_amtfcut is null select @ahfg_amtfcut = $0
/*---ahfg_cvi---*/	if @ahfg_amtfctv is null select @ahfg_amtfctv = $0
/*---ahfg_cvi---*/	if @ahfg_amtfcuv is null select @ahfg_amtfcuv = $0
/*---ahfg_cvi---*/	if @ahfg_amtfjtt is null select @ahfg_amtfjtt = $0
/*---ahfg_cvi---*/	if @ahfg_amtfjut is null select @ahfg_amtfjut = $0
/*---ahfg_cvi---*/	if @ahfg_amtfjtv is null select @ahfg_amtfjtv = $0
/*---ahfg_cvi---*/	if @ahfg_amtfjuv is null select @ahfg_amtfjuv = $0
/*---ahfg_cvi---*/	if @ahfg_atxfrje is null select @ahfg_atxfrje = $0
/*---ahfg_cvi---*/	if @ahfg_amtactf is null select @ahfg_amtactf = $0
/*---ahfg_cvi---*/	if @ahfg_atxperf is null select @ahfg_atxperf = 0
/*---ahfg_cvi---*/	if @ahfg_anbprof is null select @ahfg_anbprof = 0
/*---ahfg_cvi---*/	if @ahfg_anbprof_c is not null
/*---ahfg_cvi---*/	select @ahfg_anbprof = convert(smallint,@ahfg_anbprof_c)
/*---ahfg_cvi---*/	if @ahfg_aid01dr is null select @ahfg_aid01dr = '1'
/*---ahfg_cvi---*/	if @ahfg_ace01dr is not null
/*---ahfg_cvi---*/	select @ahfg_aid01dr = null
/*---ahfg_cvi---*/	if @ahfg_riddevk is null select @ahfg_riddevk = 0
/*---ahfg_cvi---*/	if @ahfg_riddevk_c is not null
/*---ahfg_cvi---*/	select @ahfg_riddevk = convert(smallint,@ahfg_riddevk_c)
/*---ahfg_cvi---*/	if @ahfg_amtrrtv is null select @ahfg_amtrrtv = $0
/*---ahfg_cvi---*/	if @ahfg_amtrruv is null select @ahfg_amtrruv = $0
/*---ahfg_cvi---*/	if @ahfg_amtcrtv is null select @ahfg_amtcrtv = $0
/*---ahfg_cvi---*/	if @ahfg_amtcruv is null select @ahfg_amtcruv = $0
/*---ahfg_cvi---*/	if @ahfg_adtcta is null select @ahfg_adtcta = ''
/*---ahfg_cvi---*/	if @ahfg_atxffg is null select @ahfg_atxffg = 0
/*---ahfg_cvi---*/	if @ahfg_ridindg is null select @ahfg_ridindg = 0
/*---ahfg_cvi---*/	if @ahfg_ridindg_c is not null
/*---ahfg_cvi---*/	select @ahfg_ridindg = convert(smallint,@ahfg_ridindg_c)
/*---ahfg_cvi---*/	if @ahfg_amtffg is null select @ahfg_amtffg = $0
/*---ahie_cvi---*/	if @ahie_acdhi0 is null select @ahie_acdhi0 = ''
/*---ahie_cvi---*/	if @ahie_acdhi1 is null select @ahie_acdhi1 = ''
/*---ahie_cvi---*/	if @ahie_acdhi2 is null select @ahie_acdhi2 = ''
/*---ahie_cvi---*/	if @ahie_acdhi3 is null select @ahie_acdhi3 = ''
/*---ahif_cvi---*/	if @ahif_aidhif_c is not null
/*---ahif_cvi---*/	select @ahif_aidhif = convert(int,@ahif_aidhif_c)
/*---ahif_cvi---*/	if @ahif_adttri is null select @ahif_adttri = ''
/*---ahif_cvi---*/	if @ahif_acdtyp is null select @ahif_acdtyp = ''
/*---ahif_cvi---*/	if @ahif_adtdeb is null select @ahif_adtdeb = ''
/*---ahif_cvi---*/	if @ahif_adtfin is null select @ahif_adtfin = ''
/*---ahif_cvi---*/	if @ahif_acdlot is null select @ahif_acdlot = ''
/*---ahif_cvi---*/	if @ahif_acptfd is null select @ahif_acptfd = ''
/*---ahif_cvi---*/	if @ahif_acptff is null select @ahif_acptff = ''
/*---ahif_cvi---*/	if @ahif_addure is null select @ahif_addure = 0
/*---ahif_cvi---*/	if @ahif_addure_c is not null
/*---ahif_cvi---*/	select @ahif_addure = convert(int,@ahif_addure_c)
/*---ahif_cvi---*/	if @ahif_acdflg is null select @ahif_acdflg = ''
/*---ahif_cvi---*/	if @ahif_acdsta is null select @ahif_acdsta = ''
/*---ahif_cvi---*/	if @ahif_allinf is null select @ahif_allinf = ''
/*---ahif_cvi---*/	if @ahif_acddev is null select @ahif_acddev = ''
/*---ahif_cvi---*/	if @ahif_acetdev is null select @ahif_acetdev = ''
/*---ahif_cvi---*/	if @ahif_adtchgo is null select @ahif_adtchgo = ''
/*---ahif_cvi---*/	if @ahif_aceplx is null select @ahif_aceplx = ''
/*---ahif_cvi---*/	if @ahif_ridtcux is null select @ahif_ridtcux = 0
/*---ahif_cvi---*/	if @ahif_ridtcux_c is not null
/*---ahif_cvi---*/	select @ahif_ridtcux = convert(tinyint,@ahif_ridtcux_c)
/*---ahinm_cvi---*/	if @ahinm_xidclg is null select @ahinm_xidclg = ''
/*---ahinm_cvi---*/	if @ahinm_aidhin is null select @ahinm_aidhin = ''
/*---ahinm_cvi---*/	if @ahinm_allhin is null select @ahinm_allhin = ''
/*---ahin_cvi---*/	if @ahin_acdniv is null select @ahin_acdniv = 0
/*---ahin_cvi---*/	if @ahin_acdniv_c is not null
/*---ahin_cvi---*/	select @ahin_acdniv = convert(tinyint,@ahin_acdniv_c)
/*---ahin_cvi---*/	if @ahin_acdhin is null select @ahin_acdhin = ''
/*---ahin_cvi---*/	if @ahin_ausri1 is null select @ahin_ausri1 = ''
/*---ahlp_cvi---*/	if @ahlp_xidclg is null select @ahlp_xidclg = ''
/*---ahlp_cvi---*/	if @ahlp_acdfrm is null select @ahlp_acdfrm = ''
/*---ahlp_cvi---*/	if @ahlp_acdcha is null select @ahlp_acdcha = ''
/*---ahlp_cvi---*/	if @ahlp_anoali is null select @ahlp_anoali = 0
/*---ahlp_cvi---*/	if @ahlp_anoali_c is not null
/*---ahlp_cvi---*/	select @ahlp_anoali = convert(tinyint,@ahlp_anoali_c)
/*---ahlp_cvi---*/	if @ahlp_anocha is null select @ahlp_anocha = 0
/*---ahlp_cvi---*/	if @ahlp_anocha_c is not null
/*---ahlp_cvi---*/	select @ahlp_anocha = convert(tinyint,@ahlp_anocha_c)
/*---ahlp_cvi---*/	if @ahlp_algmsg is null select @ahlp_algmsg = ''
/*---ahpf_cvi---*/	if @ahpf_aidprt is null select @ahpf_aidprt = ''
/*---ahpf_cvi---*/	if @ahpf_aidcla is null select @ahpf_aidcla = ''
/*---ahpf_cvi---*/	if @ahpf_acecla is not null
/*---ahpf_cvi---*/	select @ahpf_aidcla = null
/*---ahpf_cvi---*/	if @ahpf_aidnfr is null select @ahpf_aidnfr = ''
/*---ahpf_cvi---*/	if @ahpf_aidbtx is null select @ahpf_aidbtx = ''
/*---ahpf_cvi---*/	if @ahpf_adthpf is null select @ahpf_adthpf = ''
/*---ahpf_cvi---*/	if @ahpf_azidhpf is null select @ahpf_azidhpf = ''
/*---ahpf_cvi---*/	if @ahpf_aidarr is null select @ahpf_aidarr = ''
/*---ahpf_cvi---*/	if @ahpf_aidmoc is null select @ahpf_aidmoc = ''
/*---ahpf_cvi---*/	if @ahpf_aidact is null select @ahpf_aidact = ''
/*---ahpf_cvi---*/	if @ahpf_acdpos is null select @ahpf_acdpos = ''
/*---ahpf_cvi---*/	if @ahpf_aidatxf is null select @ahpf_aidatxf = ''
/*---ahpf_cvi---*/	if @ahpf_rqtbcjg is null select @ahpf_rqtbcjg = $0
/*---ahpf_cvi---*/	if @ahpf_aidmoy is null select @ahpf_aidmoy = ''
/*---ahpf_cvi---*/	if @ahpf_anbvle is null select @ahpf_anbvle = 0
/*---ahpf_cvi---*/	if @ahpf_anbvle_c is not null
/*---ahpf_cvi---*/	select @ahpf_anbvle = convert(smallint,@ahpf_anbvle_c)
/*---ahpf_cvi---*/	if @ahpf_aidper is null select @ahpf_aidper = ''
/*---ahpf_cvi---*/	if @ahpf_aidfree is null select @ahpf_aidfree = ''
/*---ahpf_cvi---*/	if @ahpf_aidfred is null select @ahpf_aidfred = ''
/*---ahpf_cvi---*/	if @ahpf_anbvlp is null select @ahpf_anbvlp = 0
/*---ahpf_cvi---*/	if @ahpf_anbvlp_c is not null
/*---ahpf_cvi---*/	select @ahpf_anbvlp = convert(smallint,@ahpf_anbvlp_c)
/*---ahpf_cvi---*/	if @ahpf_aidppr is null select @ahpf_aidppr = ''
/*---ahpf_cvi---*/	if @ahpf_aceppr is not null
/*---ahpf_cvi---*/	select @ahpf_aidppr = null
/*---ahpf_cvi---*/	if @ahpf_anbprof is null select @ahpf_anbprof = 0
/*---ahpf_cvi---*/	if @ahpf_anbprof_c is not null
/*---ahpf_cvi---*/	select @ahpf_anbprof = convert(smallint,@ahpf_anbprof_c)
/*---ahpf_cvi---*/	if @ahpf_ridintp is null select @ahpf_ridintp = ''
/*---ahpf_cvi---*/	if @ahpf_aid01dr is null select @ahpf_aid01dr = '1'
/*---ahpf_cvi---*/	if @ahpf_ace01dr is not null
/*---ahpf_cvi---*/	select @ahpf_aid01dr = null
/*---ahpf_cvi---*/	if @ahpf_adtdpe is null select @ahpf_adtdpe = ''
/*---ahpf_cvi---*/	if @ahpf_adtfpe is null select @ahpf_adtfpe = ''
/*---ahpf_cvi---*/	if @ahpf_aid01tv is null select @ahpf_aid01tv = '1'
/*---ahpf_cvi---*/	if @ahpf_ace01tv is not null
/*---ahpf_cvi---*/	select @ahpf_aid01tv = null
/*---ahpf_cvi---*/	if @ahpf_btxtva is null select @ahpf_btxtva = 0
/*---ahpf_cvi---*/	if @ahpf_amtfmin is null select @ahpf_amtfmin = $0
/*---ahpf_cvi---*/	if @ahpf_amtfmax is null select @ahpf_amtfmax = $0
/*---ahpf_cvi---*/	if @ahpf_riddevk is null select @ahpf_riddevk = 0
/*---ahpf_cvi---*/	if @ahpf_riddevk_c is not null
/*---ahpf_cvi---*/	select @ahpf_riddevk = convert(smallint,@ahpf_riddevk_c)
/*---ahpf_cvi---*/	if @ahpf_amtffix is null select @ahpf_amtffix = $0
/*---ahpf_cvi---*/	if @ahpf_aid01tf is null select @ahpf_aid01tf = '1'
/*---ahpf_cvi---*/	if @ahpf_ace01tf is not null
/*---ahpf_cvi---*/	select @ahpf_aid01tf = null
/*---ahpf_cvi---*/	if @ahpf_aid01pr is null select @ahpf_aid01pr = '1'
/*---ahpf_cvi---*/	if @ahpf_ace01pr is not null
/*---ahpf_cvi---*/	select @ahpf_aid01pr = null
/*---ahpf_cvi---*/	if @ahpf_aid01td is null select @ahpf_aid01td = '1'
/*---ahpf_cvi---*/	if @ahpf_ace01td is not null
/*---ahpf_cvi---*/	select @ahpf_aid01td = null
/*---ahpt_cvi---*/	if @ahpt_azidprt is null select @ahpt_azidprt = ''
/*---ahpt_cvi---*/	if @ahpt_adtsup is null select @ahpt_adtsup = ''
/*---ahsp_cvi---*/	if @ahsp_aidmel is null select @ahsp_aidmel = ''
/*---ahsp_cvi---*/	if @ahsp_anofor is null select @ahsp_anofor = 0
/*---ahsp_cvi---*/	if @ahsp_anofor_c is not null
/*---ahsp_cvi---*/	select @ahsp_anofor = convert(smallint,@ahsp_anofor_c)
/*---ahsp_cvi---*/	if @ahsp_aidmad is null select @ahsp_aidmad = ''
/*---ahsp_cvi---*/	if @ahsp_aidmado is null select @ahsp_aidmado = ''
/*---ahsp_cvi---*/	if @ahsp_xidsft is null select @ahsp_xidsft = ''
/*---ahsp_cvi---*/	if @ahsp_xidsfte is null select @ahsp_xidsfte = ''
/*---ahsp_cvi---*/	if @ahsp_acifor is null select @ahsp_acifor = ''
/*---ahsp_cvi---*/	if @ahsp_aidcma is null select @ahsp_aidcma = ''
/*---ahsp_cvi---*/	if @ahsp_acecma is not null
/*---ahsp_cvi---*/	select @ahsp_aidcma = null
/*---ahsp_cvi---*/	if @ahsp_adtng is null select @ahsp_adtng = ''
/*---ahsp_cvi---*/	if @ahsp_atxspr is null select @ahsp_atxspr = 0
/*---ahsp_cvi---*/	if @ahsp_ridvaly is null select @ahsp_ridvaly = 0
/*---ahsp_cvi---*/	if @ahsp_ridvaly_c is not null
/*---ahsp_cvi---*/	select @ahsp_ridvaly = convert(int,@ahsp_ridvaly_c)
/*---ahsp_cvi---*/	if @ahsp_ridgvly is null select @ahsp_ridgvly = 0
/*---ahsp_cvi---*/	if @ahsp_ridgvly_c is not null
/*---ahsp_cvi---*/	select @ahsp_ridgvly = convert(int,@ahsp_ridgvly_c)
/*---ahsp_cvi---*/	if @ahsp_adtechy is null select @ahsp_adtechy = ''
/*---ahsp_cvi---*/	if @ahsp_rmtcouy is null select @ahsp_rmtcouy = 0
/*---ahsp_cvi---*/	if @ahsp_ridvalz is null select @ahsp_ridvalz = 0
/*---ahsp_cvi---*/	if @ahsp_ridvalz_c is not null
/*---ahsp_cvi---*/	select @ahsp_ridvalz = convert(int,@ahsp_ridvalz_c)
/*---ahsp_cvi---*/	if @ahsp_ridgvlz is null select @ahsp_ridgvlz = 0
/*---ahsp_cvi---*/	if @ahsp_ridgvlz_c is not null
/*---ahsp_cvi---*/	select @ahsp_ridgvlz = convert(int,@ahsp_ridgvlz_c)
/*---ahsp_cvi---*/	if @ahsp_adtechz is null select @ahsp_adtechz = ''
/*---ahsp_cvi---*/	if @ahsp_rmtcouz is null select @ahsp_rmtcouz = 0
/*---ahtx_cvi---*/	if @ahtx_aidprt is null select @ahtx_aidprt = ''
/*---ahtx_cvi---*/	if @ahtx_aidcla is null select @ahtx_aidcla = ''
/*---ahtx_cvi---*/	if @ahtx_acecla is not null
/*---ahtx_cvi---*/	select @ahtx_aidcla = null
/*---ahtx_cvi---*/	if @ahtx_aidnfr is null select @ahtx_aidnfr = ''
/*---ahtx_cvi---*/	if @ahtx_aidbtx is null select @ahtx_aidbtx = ''
/*---ahtx_cvi---*/	if @ahtx_adthetx is null select @ahtx_adthetx = ''
/*---ahtx_cvi---*/	if @ahtx_bidssgg is null select @ahtx_bidssgg = ''
/*---ahtx_cvi---*/	if @ahtx_azsemin is null select @ahtx_azsemin = $0
/*---ahtx_cvi---*/	if @ahtx_azsemax is null select @ahtx_azsemax = $0
/*---ahtx_cvi---*/	if @ahtx_azidhtx is null select @ahtx_azidhtx = ''
/*---ahtx_cvi---*/	if @ahtx_aidttxg is null select @ahtx_aidttxg = ''
/*---ahtx_cvi---*/	if @ahtx_ridindg is null select @ahtx_ridindg = 0
/*---ahtx_cvi---*/	if @ahtx_ridindg_c is not null
/*---ahtx_cvi---*/	select @ahtx_ridindg = convert(smallint,@ahtx_ridindg_c)
/*---ahtx_cvi---*/	if @ahtx_atxffg is null select @ahtx_atxffg = 0
/*---ahtx_cvi---*/	if @ahtx_atxmafg is null select @ahtx_atxmafg = 0
/*---ahtx_cvi---*/	if @ahtx_azmpfg is null select @ahtx_azmpfg = 0
/*---ahtx_cvi---*/	if @ahtx_amtffg is null select @ahtx_amtffg = $0
/*---ahvb_cvi---*/	if @ahvb_aidprt is null select @ahvb_aidprt = ''
/*---ahvb_cvi---*/	if @ahvb_adtvl is null select @ahvb_adtvl = ''
/*---ahvb_cvi---*/	if @ahvb_riddevz is null select @ahvb_riddevz = 0
/*---ahvb_cvi---*/	if @ahvb_riddevz_c is not null
/*---ahvb_cvi---*/	select @ahvb_riddevz = convert(smallint,@ahvb_riddevz_c)
/*---ahvb_cvi---*/	if @ahvb_ridintz is null select @ahvb_ridintz = ''
/*---ahvb_cvi---*/	if @ahvb_azidhvb is null select @ahvb_azidhvb = ''
/*---ahvb_cvi---*/	if @ahvb_amtcrer is null select @ahvb_amtcrer = $0
/*---ahvb_cvi---*/	if @ahvb_amtdebr is null select @ahvb_amtdebr = $0
/*---ahvb_cvi---*/	if @ahvb_amtdisr is null select @ahvb_amtdisr = $0
/*---ahvb_cvi---*/	if @ahvb_amtcrez is null select @ahvb_amtcrez = $0
/*---ahvb_cvi---*/	if @ahvb_amtdebz is null select @ahvb_amtdebz = $0
/*---ahvb_cvi---*/	if @ahvb_amtdisz is null select @ahvb_amtdisz = $0
/*---ahvb_cvi---*/	if @ahvb_ridplat is null select @ahvb_ridplat = 0
/*---ahvb_cvi---*/	if @ahvb_ridplat_c is not null
/*---ahvb_cvi---*/	select @ahvb_ridplat = convert(smallint,@ahvb_ridplat_c)
/*---ahvb_cvi---*/	if @ahvb_ridtcu is null select @ahvb_ridtcu = 0
/*---ahvb_cvi---*/	if @ahvb_ridtcu_c is not null
/*---ahvb_cvi---*/	select @ahvb_ridtcu = convert(tinyint,@ahvb_ridtcu_c)
/*---ahvb_cvi---*/	if @ahvb_ridorit is null select @ahvb_ridorit = ''
/*---ahvb_cvi---*/	if @ahvb_adtcha is null select @ahvb_adtcha = ''
/*---ahvb_cvi---*/	if @ahvb_rmtcou is null select @ahvb_rmtcou = 0
/*---ahvd_cvi---*/	if @ahvd_aidprt is null select @ahvd_aidprt = ''
/*---ahvd_cvi---*/	if @ahvd_adtvl is null select @ahvd_adtvl = ''
/*---ahvd_cvi---*/	if @ahvd_riddevz is null select @ahvd_riddevz = 0
/*---ahvd_cvi---*/	if @ahvd_riddevz_c is not null
/*---ahvd_cvi---*/	select @ahvd_riddevz = convert(smallint,@ahvd_riddevz_c)
/*---ahvd_cvi---*/	if @ahvd_azidhvd is null select @ahvd_azidhvd = ''
/*---ahvd_cvi---*/	if @ahvd_amtdisr is null select @ahvd_amtdisr = $0
/*---ahvd_cvi---*/	if @ahvd_amtdisz is null select @ahvd_amtdisz = $0
/*---ahvd_cvi---*/	if @ahvd_amtdixr is null select @ahvd_amtdixr = $0
/*---ahvd_cvi---*/	if @ahvd_amtdixz is null select @ahvd_amtdixz = $0
/*---ahvd_cvi---*/	if @ahvd_ridplat is null select @ahvd_ridplat = 0
/*---ahvd_cvi---*/	if @ahvd_ridplat_c is not null
/*---ahvd_cvi---*/	select @ahvd_ridplat = convert(smallint,@ahvd_ridplat_c)
/*---ahvd_cvi---*/	if @ahvd_ridtcu is null select @ahvd_ridtcu = 0
/*---ahvd_cvi---*/	if @ahvd_ridtcu_c is not null
/*---ahvd_cvi---*/	select @ahvd_ridtcu = convert(tinyint,@ahvd_ridtcu_c)
/*---ahvd_cvi---*/	if @ahvd_ridorit is null select @ahvd_ridorit = ''
/*---ahvd_cvi---*/	if @ahvd_adtcha is null select @ahvd_adtcha = ''
/*---ahvd_cvi---*/	if @ahvd_rmtcou is null select @ahvd_rmtcou = 0
/*---ahvi_cvi---*/	if @ahvi_aidprt is null select @ahvi_aidprt = ''
/*---ahvi_cvi---*/	if @ahvi_aidcls is null select @ahvi_aidcls = ''
/*---ahvi_cvi---*/	if @ahvi_aidcla is null select @ahvi_aidcla = ''
/*---ahvi_cvi---*/	if @ahvi_acecla is not null
/*---ahvi_cvi---*/	select @ahvi_aidcla = null
/*---ahvi_cvi---*/	if @ahvi_adtvl is null select @ahvi_adtvl = ''
/*---ahvi_cvi---*/	if @ahvi_azidhvi is null select @ahvi_azidhvi = ''
/*---ahvi_cvi---*/	if @ahvi_aidvvlp is null select @ahvi_aidvvlp = ''
/*---ahvi_cvi---*/	if @ahvi_adtvls is null select @ahvi_adtvls = ''
/*---ahvi_cvi---*/	if @ahvi_adtvalx is null select @ahvi_adtvalx = ''
/*---ahvi_cvi---*/	if @ahvi_xidutiv is null select @ahvi_xidutiv = ''
/*---ahvi_cvi---*/	if @ahvi_anbpart is null select @ahvi_anbpart = $0
/*---ahvi_cvi---*/	if @ahvi_anbdecp is null select @ahvi_anbdecp = 0
/*---ahvi_cvi---*/	if @ahvi_anbdecp_c is not null
/*---ahvi_cvi---*/	select @ahvi_anbdecp = convert(tinyint,@ahvi_anbdecp_c)
/*---ahvi_cvi---*/	if @ahvi_amtvln is null select @ahvi_amtvln = 0
/*---ahvi_cvi---*/	if @ahvi_amtvln_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvln = convert(numeric(34,16),@ahvi_amtvln_c)
/*---ahvi_cvi---*/	if @ahvi_amtvlr is null select @ahvi_amtvlr = 0
/*---ahvi_cvi---*/	if @ahvi_amtvlr_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvlr = convert(numeric(34,16),@ahvi_amtvlr_c)
/*---ahvi_cvi---*/	if @ahvi_amtvls is null select @ahvi_amtvls = 0
/*---ahvi_cvi---*/	if @ahvi_amtvls_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvls = convert(numeric(34,16),@ahvi_amtvls_c)
/*---ahvi_cvi---*/	if @ahvi_amtvlra is null select @ahvi_amtvlra = 0
/*---ahvi_cvi---*/	if @ahvi_amtvlra_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvlra = convert(numeric(34,16),@ahvi_amtvlra_c)
/*---ahvi_cvi---*/	if @ahvi_amtvlsa is null select @ahvi_amtvlsa = 0
/*---ahvi_cvi---*/	if @ahvi_amtvlsa_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvlsa = convert(numeric(34,16),@ahvi_amtvlsa_c)
/*---ahvi_cvi---*/	if @ahvi_amtvlbc is null select @ahvi_amtvlbc = 0
/*---ahvi_cvi---*/	if @ahvi_amtvlbc_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvlbc = convert(numeric(34,16),@ahvi_amtvlbc_c)
/*---ahvi_cvi---*/	if @ahvi_amtvldn is null select @ahvi_amtvldn = 0
/*---ahvi_cvi---*/	if @ahvi_amtvldn_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvldn = convert(numeric(34,16),@ahvi_amtvldn_c)
/*---ahvi_cvi---*/	if @ahvi_amtvari is null select @ahvi_amtvari = $0
/*---ahvi_cvi---*/	if @ahvi_amtfixe is null select @ahvi_amtfixe = $0
/*---ahvi_cvi---*/	if @ahvi_amtimmo is null select @ahvi_amtimmo = $0
/*---ahvi_cvi---*/	if @ahvi_amtactn is null select @ahvi_amtactn = $0
/*---ahvi_cvi---*/	if @ahvi_amtactq is null select @ahvi_amtactq = $0
/*---ahvi_cvi---*/	if @ahvi_amtfdgc is null select @ahvi_amtfdgc = $0
/*---ahvi_cvi---*/	if @ahvi_amtvlnr is null select @ahvi_amtvlnr = 0
/*---ahvi_cvi---*/	if @ahvi_amtvlnr_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvlnr = convert(numeric(34,16),@ahvi_amtvlnr_c)
/*---ahvi_cvi---*/	if @ahvi_amtvlrr is null select @ahvi_amtvlrr = 0
/*---ahvi_cvi---*/	if @ahvi_amtvlrr_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvlrr = convert(numeric(34,16),@ahvi_amtvlrr_c)
/*---ahvi_cvi---*/	if @ahvi_amtvlsr is null select @ahvi_amtvlsr = 0
/*---ahvi_cvi---*/	if @ahvi_amtvlsr_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvlsr = convert(numeric(34,16),@ahvi_amtvlsr_c)
/*---ahvi_cvi---*/	if @ahvi_amtvlrf is null select @ahvi_amtvlrf = 0
/*---ahvi_cvi---*/	if @ahvi_amtvlrf_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvlrf = convert(numeric(34,16),@ahvi_amtvlrf_c)
/*---ahvi_cvi---*/	if @ahvi_amtvlsf is null select @ahvi_amtvlsf = 0
/*---ahvi_cvi---*/	if @ahvi_amtvlsf_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvlsf = convert(numeric(34,16),@ahvi_amtvlsf_c)
/*---ahvi_cvi---*/	if @ahvi_amtvlbr is null select @ahvi_amtvlbr = 0
/*---ahvi_cvi---*/	if @ahvi_amtvlbr_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvlbr = convert(numeric(34,16),@ahvi_amtvlbr_c)
/*---ahvi_cvi---*/	if @ahvi_amtvldr is null select @ahvi_amtvldr = 0
/*---ahvi_cvi---*/	if @ahvi_amtvldr_c is not null
/*---ahvi_cvi---*/	select @ahvi_amtvldr = convert(numeric(34,16),@ahvi_amtvldr_c)
/*---ahvi_cvi---*/	if @ahvi_amtvarr is null select @ahvi_amtvarr = $0
/*---ahvi_cvi---*/	if @ahvi_amtfixr is null select @ahvi_amtfixr = $0
/*---ahvi_cvi---*/	if @ahvi_amtimmr is null select @ahvi_amtimmr = $0
/*---ahvi_cvi---*/	if @ahvi_amtactr is null select @ahvi_amtactr = $0
/*---ahvi_cvi---*/	if @ahvi_amtactg is null select @ahvi_amtactg = $0
/*---ahvi_cvi---*/	if @ahvi_amtfrdj is null select @ahvi_amtfrdj = $0
/*---ahvi_cvi---*/	if @ahvi_amtfdgr is null select @ahvi_amtfdgr = $0
/*---ahvi_cvi---*/	if @ahvi_ridcdev is null select @ahvi_ridcdev = 0
/*---ahvi_cvi---*/	if @ahvi_ridcdev_c is not null
/*---ahvi_cvi---*/	select @ahvi_ridcdev = convert(smallint,@ahvi_ridcdev_c)
/*---ahvi_cvi---*/	if @ahvi_atxvnir is null select @ahvi_atxvnir = 0
/*---ahvl_cvi---*/	if @ahvl_aidprt is null select @ahvl_aidprt = ''
/*---ahvl_cvi---*/	if @ahvl_aidcla is null select @ahvl_aidcla = ''
/*---ahvl_cvi---*/	if @ahvl_acecla is not null
/*---ahvl_cvi---*/	select @ahvl_aidcla = null
/*---ahvl_cvi---*/	if @ahvl_adtvl is null select @ahvl_adtvl = ''
/*---ahvl_cvi---*/	if @ahvl_azidhvl is null select @ahvl_azidhvl = ''
/*---ahvl_cvi---*/	if @ahvl_aid01mp is null select @ahvl_aid01mp = '1'
/*---ahvl_cvi---*/	if @ahvl_ace01mp is not null
/*---ahvl_cvi---*/	select @ahvl_aid01mp = null
/*---ahvl_cvi---*/	if @ahvl_anbpart is null select @ahvl_anbpart = $0
/*---ahvl_cvi---*/	if @ahvl_anbdecp is null select @ahvl_anbdecp = 0
/*---ahvl_cvi---*/	if @ahvl_anbdecp_c is not null
/*---ahvl_cvi---*/	select @ahvl_anbdecp = convert(tinyint,@ahvl_anbdecp_c)
/*---ahvl_cvi---*/	if @ahvl_amtvln is null select @ahvl_amtvln = 0
/*---ahvl_cvi---*/	if @ahvl_amtvln_c is not null
/*---ahvl_cvi---*/	select @ahvl_amtvln = convert(numeric(34,16),@ahvl_amtvln_c)
/*---ahvl_cvi---*/	if @ahvl_amtvlr is null select @ahvl_amtvlr = 0
/*---ahvl_cvi---*/	if @ahvl_amtvlr_c is not null
/*---ahvl_cvi---*/	select @ahvl_amtvlr = convert(numeric(34,16),@ahvl_amtvlr_c)
/*---ahvl_cvi---*/	if @ahvl_amtvls is null select @ahvl_amtvls = 0
/*---ahvl_cvi---*/	if @ahvl_amtvls_c is not null
/*---ahvl_cvi---*/	select @ahvl_amtvls = convert(numeric(34,16),@ahvl_amtvls_c)
/*---ahvl_cvi---*/	if @ahvl_amtvari is null select @ahvl_amtvari = $0
/*---ahvl_cvi---*/	if @ahvl_amtfixe is null select @ahvl_amtfixe = $0
/*---ahvl_cvi---*/	if @ahvl_amtimmo is null select @ahvl_amtimmo = $0
/*---ahvl_cvi---*/	if @ahvl_amtactn is null select @ahvl_amtactn = $0
/*---ahvl_cvi---*/	if @ahvl_amtactq is null select @ahvl_amtactq = $0
/*---ahvl_cvi---*/	if @ahvl_amtvlnr is null select @ahvl_amtvlnr = 0
/*---ahvl_cvi---*/	if @ahvl_amtvlnr_c is not null
/*---ahvl_cvi---*/	select @ahvl_amtvlnr = convert(numeric(34,16),@ahvl_amtvlnr_c)
/*---ahvl_cvi---*/	if @ahvl_amtvlrr is null select @ahvl_amtvlrr = 0
/*---ahvl_cvi---*/	if @ahvl_amtvlrr_c is not null
/*---ahvl_cvi---*/	select @ahvl_amtvlrr = convert(numeric(34,16),@ahvl_amtvlrr_c)
/*---ahvl_cvi---*/	if @ahvl_amtvlsr is null select @ahvl_amtvlsr = 0
/*---ahvl_cvi---*/	if @ahvl_amtvlsr_c is not null
/*---ahvl_cvi---*/	select @ahvl_amtvlsr = convert(numeric(34,16),@ahvl_amtvlsr_c)
/*---ahvl_cvi---*/	if @ahvl_amtvarr is null select @ahvl_amtvarr = $0
/*---ahvl_cvi---*/	if @ahvl_amtfixr is null select @ahvl_amtfixr = $0
/*---ahvl_cvi---*/	if @ahvl_amtimmr is null select @ahvl_amtimmr = $0
/*---ahvl_cvi---*/	if @ahvl_amtactr is null select @ahvl_amtactr = $0
/*---ahvl_cvi---*/	if @ahvl_amtactg is null select @ahvl_amtactg = $0
/*---ahvl_cvi---*/	if @ahvl_amtfrdj is null select @ahvl_amtfrdj = $0
/*---ahvm_cvi---*/	if @ahvm_aidprt is null select @ahvm_aidprt = ''
/*---ahvm_cvi---*/	if @ahvm_adttrt is null select @ahvm_adttrt = ''
/*---ahvm_cvi---*/	if @ahvm_adtsel is null select @ahvm_adtsel = ''
/*---ahvm_cvi---*/	if @ahvm_aceflag is null select @ahvm_aceflag = ''
/*---ahvm_cvi---*/	if @ahvm_aidoff is null select @ahvm_aidoff = ''
/*---ahvr_cvi---*/	if @ahvr_aidlig is null select @ahvr_aidlig = ''
/*---ahvr_cvi---*/	if @ahvr_acirub is null select @ahvr_acirub = ''
/*---ahvr_cvi---*/	if @ahvr_adteff is null select @ahvr_adteff = ''
/*---ahvr_cvi---*/	if @ahvr_azvrub is null select @ahvr_azvrub = ''
/*---ahxc_cvi---*/	if @ahxc_aidhxc_c is not null
/*---ahxc_cvi---*/	select @ahxc_aidhxc = convert(int,@ahxc_aidhxc_c)
/*---ahxc_cvi---*/	if @ahxc_adtext is null select @ahxc_adtext = ''
/*---ahxt_cvi---*/	if @ahxt_anoext is null select @ahxt_anoext = ''
/*---ahxt_cvi---*/	if @ahxt_aidprt is null select @ahxt_aidprt = ''
/*---ahxt_cvi---*/	if @ahxt_adtext is null select @ahxt_adtext = ''
/*---ahxt_cvi---*/	if @ahxt_adtrep is null select @ahxt_adtrep = ''
/*---aiau_cvi---*/	if @aiau_aidtcn is null select @aiau_aidtcn = ''
/*---aiau_cvi---*/	if @aiau_ridtin is null select @aiau_ridtin = ''
/*---aiau_cvi---*/	if @aiau_aid01ac is null select @aiau_aid01ac = '1'
/*---aiau_cvi---*/	if @aiau_ace01ac is not null
/*---aiau_cvi---*/	select @aiau_aid01ac = null
/*---aibd_cvi---*/	if @aibd_aidimb is null select @aibd_aidimb = ''
/*---aibd_cvi---*/	if @aibd_amtbor is null select @aibd_amtbor = 0
/*---aibd_cvi---*/	if @aibd_amtbor_c is not null
/*---aibd_cvi---*/	select @aibd_amtbor = convert(int,@aibd_amtbor_c)
/*---aibd_cvi---*/	if @aibd_atximpb is null select @aibd_atximpb = 0
/*---aimb_cvi---*/	if @aimb_aidbag is null select @aimb_aidbag = ''
/*---aimb_cvi---*/	if @aimb_ridpla is null select @aimb_ridpla = 0
/*---aimb_cvi---*/	if @aimb_ridpla_c is not null
/*---aimb_cvi---*/	select @aimb_ridpla = convert(smallint,@aimb_ridpla_c)
/*---aimb_cvi---*/	if @aimb_riddev is null select @aimb_riddev = 0
/*---aimb_cvi---*/	if @aimb_riddev_c is not null
/*---aimb_cvi---*/	select @aimb_riddev = convert(smallint,@aimb_riddev_c)
/*---aimb_cvi---*/	if @aimb_ridinti is null select @aimb_ridinti = ''
/*---aimb_cvi---*/	if @aimb_aidltv is null select @aimb_aidltv = ''
/*---aimb_cvi---*/	if @aimb_acebari is null select @aimb_acebari = ''
/*---aimb_cvi---*/	if @aimb_allimb is null select @aimb_allimb = ''
/*---aimb_cvi---*/	if @aimb_amtmin is null select @aimb_amtmin = $0
/*---aimb_cvi---*/	if @aimb_amtmax is null select @aimb_amtmax = $0
/*---aindm_cvi---*/	if @aindm_xidclg is null select @aindm_xidclg = ''
/*---aindm_cvi---*/	if @aindm_aidind is null select @aindm_aidind = ''
/*---aindm_cvi---*/	if @aindm_alcind is null select @aindm_alcind = ''
/*---aindm_cvi---*/	if @aindm_allind is null select @aindm_allind = ''
/*---aind_cvi---*/	if @aind_acigtre is null select @aind_acigtre = ''
/*---aind_cvi---*/	if @aind_aidgin is null select @aind_aidgin = ''
/*---aind_cvi---*/	if @aind_aciann is null select @aind_aciann = ''
/*---aind_cvi---*/	if @aind_aid01ch is null select @aind_aid01ch = '1'
/*---aind_cvi---*/	if @aind_ace01ch is not null
/*---aind_cvi---*/	select @aind_aid01ch = null
/*---aind_cvi---*/	if @aind_aid01pr is null select @aind_aid01pr = '1'
/*---aind_cvi---*/	if @aind_ace01pr is not null
/*---aind_cvi---*/	select @aind_aid01pr = null
/*---aind_cvi---*/	if @aind_aid01mv is null select @aind_aid01mv = '1'
/*---aind_cvi---*/	if @aind_ace01mv is not null
/*---aind_cvi---*/	select @aind_aid01mv = null
/*---aind_cvi---*/	if @aind_aid01pv is null select @aind_aid01pv = '1'
/*---aind_cvi---*/	if @aind_ace01pv is not null
/*---aind_cvi---*/	select @aind_aid01pv = null
/*---aind_cvi---*/	if @aind_aid01cc is null select @aind_aid01cc = '1'
/*---aind_cvi---*/	if @aind_ace01cc is not null
/*---aind_cvi---*/	select @aind_aid01cc = null
/*---aind_cvi---*/	if @aind_aid01rc is null select @aind_aid01rc = '1'
/*---aind_cvi---*/	if @aind_ace01rc is not null
/*---aind_cvi---*/	select @aind_aid01rc = null
/*---aind_cvi---*/	if @aind_aid01am is null select @aind_aid01am = '1'
/*---aind_cvi---*/	if @aind_ace01am is not null
/*---aind_cvi---*/	select @aind_aid01am = null
/*---aind_cvi---*/	if @aind_aid01mn is null select @aind_aid01mn = '1'
/*---aind_cvi---*/	if @aind_ace01mn is not null
/*---aind_cvi---*/	select @aind_aid01mn = null
/*---aind_cvi---*/	if @aind_aid01vc is null select @aind_aid01vc = '1'
/*---aind_cvi---*/	if @aind_ace01vc is not null
/*---aind_cvi---*/	select @aind_aid01vc = null
/*---airc_cvi---*/	if @airc_aidprt is null select @airc_aidprt = ''
/*---airc_cvi---*/	if @airc_adteff is null select @airc_adteff = ''
/*---airc_cvi---*/	if @airc_atxirc is null select @airc_atxirc = 0
/*---aitc_cvi---*/	if @aitc_aidmcr is null select @aitc_aidmcr = ''
/*---aitc_cvi---*/	if @aitc_aidtcn is null select @aitc_aidtcn = ''
/*---aitc_cvi---*/	if @aitc_ridtin is null select @aitc_ridtin = ''
/*---aitc_cvi---*/	if @aitc_aid01ac is null select @aitc_aid01ac = '1'
/*---aitc_cvi---*/	if @aitc_ace01ac is not null
/*---aitc_cvi---*/	select @aitc_aid01ac = null
/*---ajcp_cvi---*/	if @ajcp_aidjcp_c is not null
/*---ajcp_cvi---*/	select @ajcp_aidjcp = convert(int,@ajcp_aidjcp_c)
/*---ajcp_cvi---*/	if @ajcp_aidjct is null select @ajcp_aidjct = 0
/*---ajcp_cvi---*/	if @ajcp_aidjct_c is not null
/*---ajcp_cvi---*/	select @ajcp_aidjct = convert(int,@ajcp_aidjct_c)
/*---ajcp_cvi---*/	if @ajcp_aidprt is null select @ajcp_aidprt = ''
/*---ajct_cvi---*/	if @ajct_aidjct_c is not null
/*---ajct_cvi---*/	select @ajct_aidjct = convert(int,@ajct_aidjct_c)
/*---ajct_cvi---*/	if @ajct_aidjcu is null select @ajct_aidjcu = 0
/*---ajct_cvi---*/	if @ajct_aidjcu_c is not null
/*---ajct_cvi---*/	select @ajct_aidjcu = convert(int,@ajct_aidjcu_c)
/*---ajct_cvi---*/	if @ajct_azitrts is null select @ajct_azitrts = 0
/*---ajct_cvi---*/	if @ajct_azitrts_c is not null
/*---ajct_cvi---*/	select @ajct_azitrts = convert(numeric(10,00),@ajct_azitrts_c)
/*---ajcu_cvi---*/	if @ajcu_aidjcu_c is not null
/*---ajcu_cvi---*/	select @ajcu_aidjcu = convert(int,@ajcu_aidjcu_c)
/*---ajcu_cvi---*/	if @ajcu_azidlot is null select @ajcu_azidlot = ''
/*---ajcu_cvi---*/	if @ajcu_azdprtd is null select @ajcu_azdprtd = ''
/*---ajcu_cvi---*/	if @ajcu_azdprtf is null select @ajcu_azdprtf = ''
/*---ajcu_cvi---*/	if @ajcu_adtcri is null select @ajcu_adtcri = ''
/*---ajcu_cvi---*/	if @ajcu_acinsit is null select @ajcu_acinsit = ''
/*---ajcu_cvi---*/	if @ajcu_adtsdc is null select @ajcu_adtsdc = ''
/*---ajcu_cvi---*/	if @ajcu_adtcou is null select @ajcu_adtcou = ''
/*---ajcu_cvi---*/	if @ajcu_xidcev is null select @ajcu_xidcev = ''
/*---ajcu_cvi---*/	if @ajcu_acdtyc is null select @ajcu_acdtyc = ''
/*---ajcu_cvi---*/	if @ajcu_rzidval is null select @ajcu_rzidval = 0
/*---ajcu_cvi---*/	if @ajcu_rzidval_c is not null
/*---ajcu_cvi---*/	select @ajcu_rzidval = convert(int,@ajcu_rzidval_c)
/*---ajcu_cvi---*/	if @ajcu_aid01ha is null select @ajcu_aid01ha = '1'
/*---ajcu_cvi---*/	if @ajcu_ace01ha is not null
/*---ajcu_cvi---*/	select @ajcu_aid01ha = null
/*---ajcu_cvi---*/	if @ajcu_aid01pc is null select @ajcu_aid01pc = '1'
/*---ajcu_cvi---*/	if @ajcu_ace01pc is not null
/*---ajcu_cvi---*/	select @ajcu_aid01pc = null
/*---ajcu_cvi---*/	if @ajcu_azitrts is null select @ajcu_azitrts = 0
/*---ajcu_cvi---*/	if @ajcu_azitrts_c is not null
/*---ajcu_cvi---*/	select @ajcu_azitrts = convert(numeric(10,00),@ajcu_azitrts_c)
/*---ajcu_cvi---*/	if @ajcu_aid01da is null select @ajcu_aid01da = '1'
/*---ajcu_cvi---*/	if @ajcu_ace01da is not null
/*---ajcu_cvi---*/	select @ajcu_aid01da = null
/*---ajcu_cvi---*/	if @ajcu_aid0145 is null select @ajcu_aid0145 = '1'
/*---ajcu_cvi---*/	if @ajcu_ace0145 is not null
/*---ajcu_cvi---*/	select @ajcu_aid0145 = null
/*---ajcu_cvi---*/	if @ajcu_acdrca is null select @ajcu_acdrca = ''
/*---ajcu_cvi---*/	if @ajcu_anbmpc is null select @ajcu_anbmpc = 0
/*---ajcu_cvi---*/	if @ajcu_anbmpc_c is not null
/*---ajcu_cvi---*/	select @ajcu_anbmpc = convert(int,@ajcu_anbmpc_c)
/*---ajcu_cvi---*/	if @ajcu_anbcris is null select @ajcu_anbcris = 0
/*---ajcu_cvi---*/	if @ajcu_anbcris_c is not null
/*---ajcu_cvi---*/	select @ajcu_anbcris = convert(int,@ajcu_anbcris_c)
/*---ajcu_cvi---*/	if @ajcu_anoerr is null select @ajcu_anoerr = 0
/*---ajcu_cvi---*/	if @ajcu_anoerr_c is not null
/*---ajcu_cvi---*/	select @ajcu_anoerr = convert(int,@ajcu_anoerr_c)
/*---ajmc_cvi---*/	if @ajmc_aidprt is null select @ajmc_aidprt = ''
/*---ajmc_cvi---*/	if @ajmc_aidcls is null select @ajmc_aidcls = ''
/*---ajmc_cvi---*/	if @ajmc_adtvl is null select @ajmc_adtvl = ''
/*---ajmc_cvi---*/	if @ajmc_azidjmc is null select @ajmc_azidjmc = ''
/*---ajmc_cvi---*/	if @ajmc_amtavcc is null select @ajmc_amtavcc = $0
/*---ajmc_cvi---*/	if @ajmc_amtsrdt is null select @ajmc_amtsrdt = $0
/*---ajmc_cvi---*/	if @ajmc_amtsrdd is null select @ajmc_amtsrdd = $0
/*---ajmc_cvi---*/	if @ajmc_amtaijo is null select @ajmc_amtaijo = $0
/*---ajmc_cvi---*/	if @ajmc_amtvpcc is null select @ajmc_amtvpcc = $0
/*---ajmc_cvi---*/	if @ajmc_amtaiaf is null select @ajmc_amtaiaf = $0
/*---ajmc_cvi---*/	if @ajmc_amtvftc is null select @ajmc_amtvftc = $0
/*---ajmc_cvi---*/	if @ajmc_amtvfdc is null select @ajmc_amtvfdc = $0
/*---ajmc_cvi---*/	if @ajmc_amtvfcc is null select @ajmc_amtvfcc = $0
/*---ajmc_cvi---*/	if @ajmc_amtancc is null select @ajmc_amtancc = $0
/*---ajmc_cvi---*/	if @ajmc_amtancr is null select @ajmc_amtancr = $0
/*---ajmc_cvi---*/	if @ajmc_amtfdcc is null select @ajmc_amtfdcc = $0
/*---ajmc_cvi---*/	if @ajmc_amtfccc is null select @ajmc_amtfccc = $0
/*---ajmc_cvi---*/	if @ajmc_atxpard is null select @ajmc_atxpard = 0
/*---ajmc_cvi---*/	if @ajmc_amtagaf is null select @ajmc_amtagaf = $0
/*---ajtx_cvi---*/	if @ajtx_aidprt is null select @ajtx_aidprt = ''
/*---ajtx_cvi---*/	if @ajtx_adtges is null select @ajtx_adtges = ''
/*---ajtx_cvi---*/	if @ajtx_anoges is null select @ajtx_anoges = 0
/*---ajtx_cvi---*/	if @ajtx_anoges_c is not null
/*---ajtx_cvi---*/	select @ajtx_anoges = convert(smallint,@ajtx_anoges_c)
/*---ajtx_cvi---*/	if @ajtx_atxsdc is null select @ajtx_atxsdc = $0
/*---ajtx_cvi---*/	if @ajtx_atxsdr is null select @ajtx_atxsdr = $0
/*---ajtx_cvi---*/	if @ajtx_aidtcac is null select @ajtx_aidtcac = ''
/*---ajtx_cvi---*/	if @ajtx_aidtcaf is null select @ajtx_aidtcaf = ''
/*---ajtx_cvi---*/	if @ajtx_amtrbt is null select @ajtx_amtrbt = $0
/*---ajtx_cvi---*/	if @ajtx_rdtter is null select @ajtx_rdtter = ''
/*---ajtx_cvi---*/	if @ajtx_rtxnom is null select @ajtx_rtxnom = 0
/*---ajtx_cvi---*/	if @ajtx_ridind is null select @ajtx_ridind = 0
/*---ajtx_cvi---*/	if @ajtx_ridind_c is not null
/*---ajtx_cvi---*/	select @ajtx_ridind = convert(smallint,@ajtx_ridind_c)
/*---ajtx_cvi---*/	if @ajtx_rtxmga is null select @ajtx_rtxmga = 0
/*---ajtx_cvi---*/	if @ajtx_rtxmgl is null select @ajtx_rtxmgl = 0
/*---alcp_cvi---*/	if @alcp_cidpla is null select @alcp_cidpla = ''
/*---alcp_cvi---*/	if @alcp_cnocpt is null select @alcp_cnocpt = ''
/*---alcp_cvi---*/	if @alcp_aidlct is null select @alcp_aidlct = ''
/*---alcp_cvi---*/	if @alcp_xid01cp is null select @alcp_xid01cp = '1'
/*---alcp_cvi---*/	if @alcp_xce01cp is not null
/*---alcp_cvi---*/	select @alcp_xid01cp = null
/*---alcp_cvi---*/	if @alcp_aidmcr is null select @alcp_aidmcr = ''
/*---alcp_cvi---*/	if @alcp_amtecar is null select @alcp_amtecar = $0
/*---alcp_cvi---*/	if @alcp_acdtsol is null select @alcp_acdtsol = ''
/*---alcr_cvi---*/	if @alcr_aidlcp is null select @alcr_aidlcp = ''
/*---alcr_cvi---*/	if @alcr_cnocpt is null select @alcr_cnocpt = ''
/*---alcr_cvi---*/	if @alcr_xid01cp is null select @alcr_xid01cp = '1'
/*---alcr_cvi---*/	if @alcr_xce01cp is not null
/*---alcr_cvi---*/	select @alcr_xid01cp = null
/*---alct_cvi---*/	if @alct_aidcon is null select @alct_aidcon = ''
/*---alct_cvi---*/	if @alct_aidtcn is null select @alct_aidtcn = ''
/*---alct_cvi---*/	if @alct_aid01ca is null select @alct_aid01ca = '1'
/*---alct_cvi---*/	if @alct_ace01ca is not null
/*---alct_cvi---*/	select @alct_aid01ca = null
/*---alct_cvi---*/	if @alct_aid01se is null select @alct_aid01se = '1'
/*---alct_cvi---*/	if @alct_ace01se is not null
/*---alct_cvi---*/	select @alct_aid01se = null
/*---alct_cvi---*/	if @alct_acdseva is null select @alct_acdseva = ''
/*---alct_cvi---*/	if @alct_aiddtc is null select @alct_aiddtc = ''
/*---alfl_cvi---*/	if @alfl_aidflap is null select @alfl_aidflap = 0
/*---alfl_cvi---*/	if @alfl_aidflap_c is not null
/*---alfl_cvi---*/	select @alfl_aidflap = convert(tinyint,@alfl_aidflap_c)
/*---alfl_cvi---*/	if @alfl_aidflac is null select @alfl_aidflac = 0
/*---alfl_cvi---*/	if @alfl_aidflac_c is not null
/*---alfl_cvi---*/	select @alfl_aidflac = convert(tinyint,@alfl_aidflac_c)
/*---alfl_cvi---*/	if @alfl_aceflag is null select @alfl_aceflag = ''
/*---alib_cvi---*/	if @alib_bidatu0 is null select @alib_bidatu0 = ''
/*---alib_cvi---*/	if @alib_bidatu1 is null select @alib_bidatu1 = ''
/*---alib_cvi---*/	if @alib_bidatu2 is null select @alib_bidatu2 = ''
/*---alib_cvi---*/	if @alib_bidatu3 is null select @alib_bidatu3 = ''
/*---alib_cvi---*/	if @alib_bidatu4 is null select @alib_bidatu4 = ''
/*---alib_cvi---*/	if @alib_bidatu5 is null select @alib_bidatu5 = ''
/*---alib_cvi---*/	if @alib_bidctr is null select @alib_bidctr = ''
/*---alib_cvi---*/	if @alib_bidstr is null select @alib_bidstr = ''
/*---alib_cvi---*/	if @alib_bidea5 is null select @alib_bidea5 = ''
/*---alib_cvi---*/	if @alib_bidca5 is null select @alib_bidca5 = ''
/*---alib_cvi---*/	if @alib_bidsa5 is null select @alib_bidsa5 = ''
/*---alib_cvi---*/	if @alib_bidaa5 is null select @alib_bidaa5 = ''
/*---alib_cvi---*/	if @alib_bid01rc is null select @alib_bid01rc = '1'
/*---alib_cvi---*/	if @alib_bce01rc is not null
/*---alib_cvi---*/	select @alib_bid01rc = null
/*---alib_cvi---*/	if @alib_bidch2 is null select @alib_bidch2 = ''
/*---alib_cvi---*/	if @alib_bidch4 is null select @alib_bidch4 = ''
/*---alib_cvi---*/	if @alib_bidch5 is null select @alib_bidch5 = ''
/*---alib_cvi---*/	if @alib_aidmops is null select @alib_aidmops = ''
/*---alib_cvi---*/	if @alib_aidmopp is null select @alib_aidmopp = ''
/*---alib_cvi---*/	if @alib_aidmopc is null select @alib_aidmopc = ''
/*---alib_cvi---*/	if @alib_aidmopv is null select @alib_aidmopv = ''
/*---alib_cvi---*/	if @alib_aid01pp is null select @alib_aid01pp = '1'
/*---alib_cvi---*/	if @alib_ace01pp is not null
/*---alib_cvi---*/	select @alib_aid01pp = null
/*---alib_cvi---*/	if @alib_adtpp is null select @alib_adtpp = ''
/*---alib_cvi---*/	if @alib_bidvd2 is null select @alib_bidvd2 = ''
/*---alib_cvi---*/	if @alib_bidfg2 is null select @alib_bidfg2 = ''
/*---alib_cvi---*/	if @alib_bidve2 is null select @alib_bidve2 = ''
/*---alib_cvi---*/	if @alib_bidvd2n is null select @alib_bidvd2n = ''
/*---alib_cvi---*/	if @alib_bidfg2n is null select @alib_bidfg2n = ''
/*---alib_cvi---*/	if @alib_bidve2n is null select @alib_bidve2n = ''
/*---alib_cvi---*/	if @alib_aidtcr is null select @alib_aidtcr = ''
/*---alib_cvi---*/	if @alib_adtvld is null select @alib_adtvld = ''
/*---alib_cvi---*/	if @alib_xidtfc is null select @alib_xidtfc = ''
/*---alib_cvi---*/	if @alib_xidtcp is null select @alib_xidtcp = ''
/*---alib_cvi---*/	if @alib_xidtdp is null select @alib_xidtdp = ''
/*---alib_cvi---*/	if @alib_aidsfr is null select @alib_aidsfr = ''
/*---alib_cvi---*/	if @alib_aidsrd is null select @alib_aidsrd = ''
/*---alib_cvi---*/	if @alib_aidtci is null select @alib_aidtci = ''
/*---alib_cvi---*/	if @alib_aidocos is null select @alib_aidocos = ''
/*---alib_cvi---*/	if @alib_ridtcus is null select @alib_ridtcus = 0
/*---alib_cvi---*/	if @alib_ridtcus_c is not null
/*---alib_cvi---*/	select @alib_ridtcus = convert(tinyint,@alib_ridtcus_c)
/*---alib_cvi---*/	if @alib_ridmexs is null select @alib_ridmexs = 0
/*---alib_cvi---*/	if @alib_ridmexs_c is not null
/*---alib_cvi---*/	select @alib_ridmexs = convert(tinyint,@alib_ridmexs_c)
/*---alib_cvi---*/	if @alib_aidhie is null select @alib_aidhie = ''
/*---alib_cvi---*/	if @alib_aidmopd is null select @alib_aidmopd = ''
/*---alib_cvi---*/	if @alib_aidaci is null select @alib_aidaci = ''
/*---alib_cvi---*/	if @alib_aiddbs is null select @alib_aiddbs = ''
/*---alib_cvi---*/	if @alib_aidocoy is null select @alib_aidocoy = ''
/*---alib_cvi---*/	if @alib_ridtcuy is null select @alib_ridtcuy = 0
/*---alib_cvi---*/	if @alib_ridtcuy_c is not null
/*---alib_cvi---*/	select @alib_ridtcuy = convert(tinyint,@alib_ridtcuy_c)
/*---alib_cvi---*/	if @alib_aid01ar is null select @alib_aid01ar = '1'
/*---alib_cvi---*/	if @alib_ace01ar is not null
/*---alib_cvi---*/	select @alib_aid01ar = null
/*---alic_cvi---*/	if @alic_aidlib is null select @alic_aidlib = ''
/*---alic_cvi---*/	if @alic_aidprt is null select @alic_aidprt = ''
/*---alic_cvi---*/	if @alic_bidatu0 is null select @alic_bidatu0 = ''
/*---alic_cvi---*/	if @alic_bidatu1 is null select @alic_bidatu1 = ''
/*---alic_cvi---*/	if @alic_bidatu2 is null select @alic_bidatu2 = ''
/*---alic_cvi---*/	if @alic_bidatu3 is null select @alic_bidatu3 = ''
/*---alic_cvi---*/	if @alic_bidatu4 is null select @alic_bidatu4 = ''
/*---alic_cvi---*/	if @alic_bidatu5 is null select @alic_bidatu5 = ''
/*---alic_cvi---*/	if @alic_aidaci is null select @alic_aidaci = ''
/*---alif_cvi---*/	if @alif_azlici is null select @alif_azlici = ''
/*---alif_cvi---*/	if @alif_azlicf is null select @alif_azlicf = ''
/*---alig_cvi---*/	if @alig_aidprt is null select @alig_aidprt = ''
/*---alig_cvi---*/	if @alig_ridval is null select @alig_ridval = 0
/*---alig_cvi---*/	if @alig_ridval_c is not null
/*---alig_cvi---*/	select @alig_ridval = convert(int,@alig_ridval_c)
/*---alig_cvi---*/	if @alig_aidtrp is null select @alig_aidtrp = ''
/*---alig_cvi---*/	if @alig_acetrp is not null
/*---alig_cvi---*/	select @alig_aidtrp = null
/*---alig_cvi---*/	if @alig_aidcev is null select @alig_aidcev = ''
/*---alig_cvi---*/	if @alig_aidcec is null select @alig_aidcec = ''
/*---alig_cvi---*/	if @alig_aidoco is null select @alig_aidoco = ''
/*---alig_cvi---*/	if @alig_aceoco is not null
/*---alig_cvi---*/	select @alig_aidoco = null
/*---alig_cvi---*/	if @alig_ridtcu is null select @alig_ridtcu = 0
/*---alig_cvi---*/	if @alig_ridtcu_c is not null
/*---alig_cvi---*/	select @alig_ridtcu = convert(tinyint,@alig_ridtcu_c)
/*---alig_cvi---*/	if @alig_aidcevl is null select @alig_aidcevl = ''
/*---alig_cvi---*/	if @alig_ridvall is null select @alig_ridvall = 0
/*---alig_cvi---*/	if @alig_ridvall_c is not null
/*---alig_cvi---*/	select @alig_ridvall = convert(int,@alig_ridvall_c)
/*---alig_cvi---*/	if @alig_atxmacl is null select @alig_atxmacl = 0
/*---alig_cvi---*/	if @alig_azmpcl is null select @alig_azmpcl = 0
/*---alig_cvi---*/	if @alig_aidges is null select @alig_aidges = ''
/*---alig_cvi---*/	if @alig_aidtpr is null select @alig_aidtpr = ''
/*---alig_cvi---*/	if @alig_aidtaf is null select @alig_aidtaf = ''
/*---alig_cvi---*/	if @alig_adtcl1 is null select @alig_adtcl1 = ''
/*---alig_cvi---*/	if @alig_azcl2 is null select @alig_azcl2 = ''
/*---alig_cvi---*/	if @alig_azcl3 is null select @alig_azcl3 = ''
/*---alig_cvi---*/	if @alig_bidgri is null select @alig_bidgri = ''
/*---alig_cvi---*/	if @alig_anbdpr is null select @alig_anbdpr = 0
/*---alig_cvi---*/	if @alig_anbdpr_c is not null
/*---alig_cvi---*/	select @alig_anbdpr = convert(tinyint,@alig_anbdpr_c)
/*---alig_cvi---*/	if @alig_anbdqt is null select @alig_anbdqt = 0
/*---alig_cvi---*/	if @alig_anbdqt_c is not null
/*---alig_cvi---*/	select @alig_anbdqt = convert(tinyint,@alig_anbdqt_c)
/*---alig_cvi---*/	if @alig_aidalg is null select @alig_aidalg = ''
/*---alig_cvi---*/	if @alig_aidnat is null select @alig_aidnat = ''
/*---alig_cvi---*/	if @alig_azrat is null select @alig_azrat = ''
/*---alig_cvi---*/	if @alig_aidmsw is null select @alig_aidmsw = ''
/*---alig_cvi---*/	if @alig_ridmex is null select @alig_ridmex = 0
/*---alig_cvi---*/	if @alig_ridmex_c is not null
/*---alig_cvi---*/	select @alig_ridmex = convert(tinyint,@alig_ridmex_c)
/*---alig_cvi---*/	if @alig_ridplas is null select @alig_ridplas = 0
/*---alig_cvi---*/	if @alig_ridplas_c is not null
/*---alig_cvi---*/	select @alig_ridplas = convert(smallint,@alig_ridplas_c)
/*---alig_cvi---*/	if @alig_adtvald is null select @alig_adtvald = ''
/*---alig_cvi---*/	if @alig_rmtcouv is null select @alig_rmtcouv = 0
/*---alig_cvi---*/	if @alig_aqtcavb is null select @alig_aqtcavb = 0
/*---alig_cvi---*/	if @alig_aqtcavb_c is not null
/*---alig_cvi---*/	select @alig_aqtcavb = convert(numeric(26,09),@alig_aqtcavb_c)
/*---alig_cvi---*/	if @alig_aqtcvvb is null select @alig_aqtcvvb = 0
/*---alig_cvi---*/	if @alig_aqtcvvb_c is not null
/*---alig_cvi---*/	select @alig_aqtcvvb = convert(numeric(26,09),@alig_aqtcvvb_c)
/*---alig_cvi---*/	if @alig_amtvbca is null select @alig_amtvbca = $0
/*---alig_cvi---*/	if @alig_amtvbcv is null select @alig_amtvbcv = $0
/*---alig_cvi---*/	if @alig_azdurct is null select @alig_azdurct = 0
/*---alig_cvi---*/	if @alig_azdurct_c is not null
/*---alig_cvi---*/	select @alig_azdurct = convert(smallint,@alig_azdurct_c)
/*---alig_cvi---*/	if @alig_rnbcris is null select @alig_rnbcris = 0
/*---alig_cvi---*/	if @alig_rnbcris_c is not null
/*---alig_cvi---*/	select @alig_rnbcris = convert(tinyint,@alig_rnbcris_c)
/*---alig_cvi---*/	if @alig_aid01sd is null select @alig_aid01sd = '1'
/*---alig_cvi---*/	if @alig_ace01sd is not null
/*---alig_cvi---*/	select @alig_aid01sd = null
/*---alig_cvi---*/	if @alig_aid01pm is null select @alig_aid01pm = '1'
/*---alig_cvi---*/	if @alig_ace01pm is not null
/*---alig_cvi---*/	select @alig_aid01pm = null
/*---alig_cvi---*/	if @alig_aid01li is null select @alig_aid01li = '1'
/*---alig_cvi---*/	if @alig_ace01li is not null
/*---alig_cvi---*/	select @alig_aid01li = null
/*---alig_cvi---*/	if @alig_aidtcac is null select @alig_aidtcac = ''
/*---alig_cvi---*/	if @alig_aidtcaf is null select @alig_aidtcaf = ''
/*---alig_cvi---*/	if @alig_aid01dm is null select @alig_aid01dm = '1'
/*---alig_cvi---*/	if @alig_ace01dm is not null
/*---alig_cvi---*/	select @alig_aid01dm = null
/*---alig_cvi---*/	if @alig_anbjant is null select @alig_anbjant = 0
/*---alig_cvi---*/	if @alig_anbjant_c is not null
/*---alig_cvi---*/	select @alig_anbjant = convert(tinyint,@alig_anbjant_c)
/*---alig_cvi---*/	if @alig_aidmtt is null select @alig_aidmtt = ''
/*---alig_cvi---*/	if @alig_aid01am is null select @alig_aid01am = '1'
/*---alig_cvi---*/	if @alig_ace01am is not null
/*---alig_cvi---*/	select @alig_aid01am = null
/*---alio_cvi---*/	if @alio_acdind is null select @alio_acdind = ''
/*---alio_cvi---*/	if @alio_aidmtr is null select @alio_aidmtr = 0
/*---alio_cvi---*/	if @alio_aidmtr_c is not null
/*---alio_cvi---*/	select @alio_aidmtr = convert(tinyint,@alio_aidmtr_c)
/*---alis_cvi---*/	if @alis_aidlig is null select @alis_aidlig = ''
/*---alis_cvi---*/	if @alis_adteff is null select @alis_adteff = ''
/*---alis_cvi---*/	if @alis_azidlis is null select @alis_azidlis = ''
/*---alis_cvi---*/	if @alis_aid01sa is null select @alis_aid01sa = '1'
/*---alis_cvi---*/	if @alis_ace01sa is not null
/*---alis_cvi---*/	select @alis_aid01sa = null
/*---alis_cvi---*/	if @alis_aid01sr is null select @alis_aid01sr = '1'
/*---alis_cvi---*/	if @alis_ace01sr is not null
/*---alis_cvi---*/	select @alis_aid01sr = null
/*---alit_cvi---*/	if @alit_acdac0 is null select @alit_acdac0 = ''
/*---alit_cvi---*/	if @alit_acdac1 is null select @alit_acdac1 = ''
/*---alit_cvi---*/	if @alit_acdac2 is null select @alit_acdac2 = ''
/*---alit_cvi---*/	if @alit_acdac3 is null select @alit_acdac3 = ''
/*---alit_cvi---*/	if @alit_acdac4 is null select @alit_acdac4 = ''
/*---alit_cvi---*/	if @alit_acdac5 is null select @alit_acdac5 = ''
/*---alit_cvi---*/	if @alit_aid01it is null select @alit_aid01it = '1'
/*---alit_cvi---*/	if @alit_ace01it is not null
/*---alit_cvi---*/	select @alit_aid01it = null
/*---alit_cvi---*/	if @alit_aidtep is null select @alit_aidtep = ''
/*---alit_cvi---*/	if @alit_aidmcp is null select @alit_aidmcp = ''
/*---alit_cvi---*/	if @alit_aidcar is null select @alit_aidcar = ''
/*---alit_cvi---*/	if @alit_aidpig is null select @alit_aidpig = ''
/*---alit_cvi---*/	if @alit_aidmvu is null select @alit_aidmvu = ''
/*---alit_cvi---*/	if @alit_aidtst is null select @alit_aidtst = ''
/*---alit_cvi---*/	if @alit_bidat5 is null select @alit_bidat5 = ''
/*---aloc_cvi---*/	if @aloc_aidmcl is null select @aloc_aidmcl = ''
/*---aloc_cvi---*/	if @aloc_anuwfc is null select @aloc_anuwfc = 0
/*---aloc_cvi---*/	if @aloc_anuwfc_c is not null
/*---aloc_cvi---*/	select @aloc_anuwfc = convert(tinyint,@aloc_anuwfc_c)
/*---alod_cvi---*/	if @alod_aidlot is null select @alod_aidlot = ''
/*---alod_cvi---*/	if @alod_azprtf is null select @alod_azprtf = ''
/*---alod_cvi---*/	if @alod_azprts is null select @alod_azprts = ''
/*---alod_cvi---*/	if @alod_aid01ll is null select @alod_aid01ll = '1'
/*---alod_cvi---*/	if @alod_ace01ll is not null
/*---alod_cvi---*/	select @alod_aid01ll = null
/*---alol_cvi---*/	if @alol_aidlot is null select @alol_aidlot = ''
/*---alol_cvi---*/	if @alol_azdlot is null select @alol_azdlot = ''
/*---alor_cvi---*/	if @alor_aidprtr is null select @alor_aidprtr = ''
/*---alot_cvi---*/	if @alot_alllot is null select @alot_alllot = ''
/*---alot_cvi---*/	if @alot_aid01lt is null select @alot_aid01lt = '1'
/*---alot_cvi---*/	if @alot_ace01lt is not null
/*---alot_cvi---*/	select @alot_aid01lt = null
/*---alot_cvi---*/	if @alot_aid01ll is null select @alot_aid01ll = '1'
/*---alot_cvi---*/	if @alot_ace01ll is not null
/*---alot_cvi---*/	select @alot_aid01ll = null
/*---alou_cvi---*/	if @alou_xiduti is null select @alou_xiduti = ''
/*---alou_cvi---*/	if @alou_aidlot is null select @alou_aidlot = ''
/*---alox_cvi---*/	if @alox_xidpar is null select @alox_xidpar = 0
/*---alox_cvi---*/	if @alox_xidpar_c is not null
/*---alox_cvi---*/	select @alox_xidpar = convert(smallint,@alox_xidpar_c)
/*---alox_cvi---*/	if @alox_acdlox is null select @alox_acdlox = ''
/*---alox_cvi---*/	if @alox_alllox is null select @alox_alllox = ''
/*---alox_cvi---*/	if @alox_alclox is null select @alox_alclox = ''
/*---alox_cvi---*/	if @alox_xciceur is null select @alox_xciceur = ''
/*---alox_cvi---*/	if @alox_ridgso is null select @alox_ridgso = 0
/*---alox_cvi---*/	if @alox_ridgso_c is not null
/*---alox_cvi---*/	select @alox_ridgso = convert(int,@alox_ridgso_c)
/*---alox_cvi---*/	if @alox_ridgson is null select @alox_ridgson = 0
/*---alox_cvi---*/	if @alox_ridgson_c is not null
/*---alox_cvi---*/	select @alox_ridgson = convert(int,@alox_ridgson_c)
/*---alox_cvi---*/	if @alox_ridtne is null select @alox_ridtne = ''
/*---alox_cvi---*/	if @alox_aidtgp is null select @alox_aidtgp = ''
/*---alox_cvi---*/	if @alox_ridtgi is null select @alox_ridtgi = ''
/*---alox_cvi---*/	if @alox_acdmopa is null select @alox_acdmopa = ''
/*---alox_cvi---*/	if @alox_ridint is null select @alox_ridint = ''
/*---alox_cvi---*/	if @alox_bidinc is null select @alox_bidinc = ''
/*---alpa_cvi---*/	if @alpa_aidprt is null select @alpa_aidprt = ''
/*---alpa_cvi---*/	if @alpa_aidcaf is null select @alpa_aidcaf = 0
/*---alpa_cvi---*/	if @alpa_aidcaf_c is not null
/*---alpa_cvi---*/	select @alpa_aidcaf = convert(smallint,@alpa_aidcaf_c)
/*---alpa_cvi---*/	if @alpa_aidgaf is null select @alpa_aidgaf = 0
/*---alpa_cvi---*/	if @alpa_aidgaf_c is not null
/*---alpa_cvi---*/	select @alpa_aidgaf = convert(smallint,@alpa_aidgaf_c)
/*---alpc_cvi---*/	if @alpc_aidprt is null select @alpc_aidprt = ''
/*---alpc_cvi---*/	if @alpc_aidtcu is null select @alpc_aidtcu = 0
/*---alpc_cvi---*/	if @alpc_aidtcu_c is not null
/*---alpc_cvi---*/	select @alpc_aidtcu = convert(smallint,@alpc_aidtcu_c)
/*---alpc_cvi---*/	if @alpc_aidccu is null select @alpc_aidccu = 0
/*---alpc_cvi---*/	if @alpc_aidccu_c is not null
/*---alpc_cvi---*/	select @alpc_aidccu = convert(smallint,@alpc_aidccu_c)
/*---alpe_cvi---*/	if @alpe_aidprt is null select @alpe_aidprt = ''
/*---alpe_cvi---*/	if @alpe_ridgsos is null select @alpe_ridgsos = 0
/*---alpe_cvi---*/	if @alpe_ridgsos_c is not null
/*---alpe_cvi---*/	select @alpe_ridgsos = convert(int,@alpe_ridgsos_c)
/*---alpe_cvi---*/	if @alpe_xidcee is null select @alpe_xidcee = ''
/*---alpm_cvi---*/	if @alpm_aidprt is null select @alpm_aidprt = ''
/*---alpm_cvi---*/	if @alpm_aidmcv is null select @alpm_aidmcv = ''
/*---alrc_cvi---*/	if @alrc_aidlrc_c is not null
/*---alrc_cvi---*/	select @alrc_aidlrc = convert(int,@alrc_aidlrc_c)
/*---alrc_cvi---*/	if @alrc_aidtcn is null select @alrc_aidtcn = ''
/*---alrc_cvi---*/	if @alrc_ridglr1 is null select @alrc_ridglr1 = ''
/*---alrc_cvi---*/	if @alrc_ridglr2 is null select @alrc_ridglr2 = ''
/*---alrc_cvi---*/	if @alrc_ridglr3 is null select @alrc_ridglr3 = ''
/*---alrc_cvi---*/	if @alrc_ridglr4 is null select @alrc_ridglr4 = ''
/*---alrc_cvi---*/	if @alrc_ridglr5 is null select @alrc_ridglr5 = ''
/*---alrc_cvi---*/	if @alrc_ridglr6 is null select @alrc_ridglr6 = ''
/*---alri_cvi---*/	if @alri_aidlox is null select @alri_aidlox = ''
/*---alri_cvi---*/	if @alri_azvalf is null select @alri_azvalf = ''
/*---alri_cvi---*/	if @alri_azvals is null select @alri_azvals = ''
/*---alrl_cvi---*/	if @alrl_aidlox is null select @alrl_aidlox = ''
/*---alrl_cvi---*/	if @alrl_azval is null select @alrl_azval = ''
/*---alrl_cvi---*/	if @alrl_xidpars is null select @alrl_xidpars = 0
/*---alrl_cvi---*/	if @alrl_xidpars_c is not null
/*---alrl_cvi---*/	select @alrl_xidpars = convert(smallint,@alrl_xidpars_c)
/*---alrl_cvi---*/	if @alrl_xciceu is null select @alrl_xciceu = ''
/*---alrl_cvi---*/	if @alrl_acdprio is null select @alrl_acdprio = ''
/*---alrv_cvi---*/	if @alrv_aidlrl is null select @alrv_aidlrl = ''
/*---alrv_cvi---*/	if @alrv_ridval is null select @alrv_ridval = 0
/*---alrv_cvi---*/	if @alrv_ridval_c is not null
/*---alrv_cvi---*/	select @alrv_ridval = convert(int,@alrv_ridval_c)
/*---also_cvi---*/	if @also_aid01so is null select @also_aid01so = '1'
/*---also_cvi---*/	if @also_ace01so is not null
/*---also_cvi---*/	select @also_aid01so = null
/*---also_cvi---*/	if @also_aidtpa is null select @also_aidtpa = ''
/*---also_cvi---*/	if @also_aidva1 is null select @also_aidva1 = ''
/*---also_cvi---*/	if @also_aidva2 is null select @also_aidva2 = ''
/*---also_cvi---*/	if @also_aidva3 is null select @also_aidva3 = ''
/*---also_cvi---*/	if @also_aidsut is null select @also_aidsut = ''
/*---also_cvi---*/	if @also_aidlte is null select @also_aidlte = ''
/*---alsr_cvi---*/	if @alsr_aidlig is null select @alsr_aidlig = ''
/*---alsr_cvi---*/	if @alsr_adteff is null select @alsr_adteff = ''
/*---alsr_cvi---*/	if @alsr_aid01sd is null select @alsr_aid01sd = '1'
/*---alsr_cvi---*/	if @alsr_ace01sd is not null
/*---alsr_cvi---*/	select @alsr_aid01sd = null
/*---alsr_cvi---*/	if @alsr_aid01dm is null select @alsr_aid01dm = '1'
/*---alsr_cvi---*/	if @alsr_ace01dm is not null
/*---alsr_cvi---*/	select @alsr_aid01dm = null
/*---alsr_cvi---*/	if @alsr_aidtcac is null select @alsr_aidtcac = ''
/*---alsr_cvi---*/	if @alsr_aidtcaf is null select @alsr_aidtcaf = ''
/*---alsr_cvi---*/	if @alsr_bid01rc is null select @alsr_bid01rc = '1'
/*---alsr_cvi---*/	if @alsr_bce01rc is not null
/*---alsr_cvi---*/	select @alsr_bid01rc = null
/*---alsr_cvi---*/	if @alsr_aidtcr is null select @alsr_aidtcr = ''
/*---alsr_cvi---*/	if @alsr_aid01pm is null select @alsr_aid01pm = '1'
/*---alsr_cvi---*/	if @alsr_ace01pm is not null
/*---alsr_cvi---*/	select @alsr_aid01pm = null
/*---alsr_cvi---*/	if @alsr_aid01li is null select @alsr_aid01li = '1'
/*---alsr_cvi---*/	if @alsr_ace01li is not null
/*---alsr_cvi---*/	select @alsr_aid01li = null
/*---altem_cvi---*/	if @altem_xidclg is null select @altem_xidclg = ''
/*---altem_cvi---*/	if @altem_aidlte is null select @altem_aidlte = ''
/*---altem_cvi---*/	if @altem_alclte is null select @altem_alclte = ''
/*---altem_cvi---*/	if @altem_alllte is null select @altem_alllte = ''
/*---altem_cvi---*/	if @altem_alglte is null select @altem_alglte = ''
/*---altv_cvi---*/	if @altv_allltv is null select @altv_allltv = ''
/*---alvc_cvi---*/	if @alvc_aidprt is null select @alvc_aidprt = ''
/*---alvc_cvi---*/	if @alvc_bidcmo is null select @alvc_bidcmo = 0
/*---alvc_cvi---*/	if @alvc_bidcmo_c is not null
/*---alvc_cvi---*/	select @alvc_bidcmo = convert(int,@alvc_bidcmo_c)
/*---alvc_cvi---*/	if @alvc_acdlnk is null select @alvc_acdlnk = ''
/*---alvc_cvi---*/	if @alvc_adtdva is null select @alvc_adtdva = ''
/*---alvc_cvi---*/	if @alvc_ridvals is null select @alvc_ridvals = 0
/*---alvc_cvi---*/	if @alvc_ridvals_c is not null
/*---alvc_cvi---*/	select @alvc_ridvals = convert(int,@alvc_ridvals_c)
/*---alvc_cvi---*/	if @alvc_adtfva is null select @alvc_adtfva = ''
/*---alvc_cvi---*/	if @alvc_aqtlvc is null select @alvc_aqtlvc = 0
/*---alvc_cvi---*/	if @alvc_aqtlvc_c is not null
/*---alvc_cvi---*/	select @alvc_aqtlvc = convert(numeric(26,09),@alvc_aqtlvc_c)
/*---alvc_cvi---*/	if @alvc_xidcev is null select @alvc_xidcev = ''
/*---alvc_cvi---*/	if @alvc_anorrd is null select @alvc_anorrd = 0
/*---alvc_cvi---*/	if @alvc_anorrd_c is not null
/*---alvc_cvi---*/	select @alvc_anorrd = convert(smallint,@alvc_anorrd_c)
/*---alvd_cvi---*/	if @alvd_aidltv is null select @alvd_aidltv = ''
/*---alvd_cvi---*/	if @alvd_rztvlf is null select @alvd_rztvlf = ''
/*---alvd_cvi---*/	if @alvd_rztvls is null select @alvd_rztvls = ''
/*---ama1_cvi---*/	if @ama1_aidprt is null select @ama1_aidprt = ''
/*---ama1_cvi---*/	if @ama1_adtges is null select @ama1_adtges = ''
/*---ama1_cvi---*/	if @ama1_anoges is null select @ama1_anoges = 0
/*---ama1_cvi---*/	if @ama1_anoges_c is not null
/*---ama1_cvi---*/	select @ama1_anoges = convert(smallint,@ama1_anoges_c)
/*---ama1_cvi---*/	if @ama1_aidlig1 is null select @ama1_aidlig1 = ''
/*---ama1_cvi---*/	if @ama1_aidspr1 is null select @ama1_aidspr1 = ''
/*---ama1_cvi---*/	if @ama1_aidsta1 is null select @ama1_aidsta1 = ''
/*---ama1_cvi---*/	if @ama1_ridintd is null select @ama1_ridintd = ''
/*---ama1_cvi---*/	if @ama1_ridintn is null select @ama1_ridintn = ''
/*---ama1_cvi---*/	if @ama1_adtdp is null select @ama1_adtdp = ''
/*---ama1_cvi---*/	if @ama1_adtng is null select @ama1_adtng = ''
/*---ama1_cvi---*/	if @ama1_anong is null select @ama1_anong = 0
/*---ama1_cvi---*/	if @ama1_anong_c is not null
/*---ama1_cvi---*/	select @ama1_anong = convert(smallint,@ama1_anong_c)
/*---ama1_cvi---*/	if @ama1_aidcedm is null select @ama1_aidcedm = ''
/*---ama1_cvi---*/	if @ama1_aqt1cot is null select @ama1_aqt1cot = 0
/*---ama1_cvi---*/	if @ama1_aqt1cot_c is not null
/*---ama1_cvi---*/	select @ama1_aqt1cot = convert(numeric(26,09),@ama1_aqt1cot_c)
/*---ama1_cvi---*/	if @ama1_aqt1ref is null select @ama1_aqt1ref = 0
/*---ama1_cvi---*/	if @ama1_aqt1ref_c is not null
/*---ama1_cvi---*/	select @ama1_aqt1ref = convert(numeric(26,09),@ama1_aqt1ref_c)
/*---ama1_cvi---*/	if @ama1_amtbcot is null select @ama1_amtbcot = $0
/*---ama1_cvi---*/	if @ama1_amtbpai is null select @ama1_amtbpai = $0
/*---ama1_cvi---*/	if @ama1_amtbref is null select @ama1_amtbref = $0
/*---ama1_cvi---*/	if @ama1_adtvalb is null select @ama1_adtvalb = ''
/*---ama1_cvi---*/	if @ama1_ridintb is null select @ama1_ridintb = ''
/*---ama1_cvi---*/	if @ama1_riddevb is null select @ama1_riddevb = 0
/*---ama1_cvi---*/	if @ama1_riddevb_c is not null
/*---ama1_cvi---*/	select @ama1_riddevb = convert(smallint,@ama1_riddevb_c)
/*---ama1_cvi---*/	if @ama1_amtncot is null select @ama1_amtncot = $0
/*---ama1_cvi---*/	if @ama1_amtnpai is null select @ama1_amtnpai = $0
/*---ama1_cvi---*/	if @ama1_amtnref is null select @ama1_amtnref = $0
/*---ama1_cvi---*/	if @ama1_adtcpn is null select @ama1_adtcpn = ''
/*---ama1_cvi---*/	if @ama1_amtccot is null select @ama1_amtccot = $0
/*---ama1_cvi---*/	if @ama1_amtcref is null select @ama1_amtcref = $0
/*---ama1_cvi---*/	if @ama1_afrfcot is null select @ama1_afrfcot = $0
/*---ama1_cvi---*/	if @ama1_afrfpai is null select @ama1_afrfpai = $0
/*---ama1_cvi---*/	if @ama1_afrfref is null select @ama1_afrfref = $0
/*---ama1_cvi---*/	if @ama1_afrocot is null select @ama1_afrocot = $0
/*---ama1_cvi---*/	if @ama1_afropai is null select @ama1_afropai = $0
/*---ama1_cvi---*/	if @ama1_afroref is null select @ama1_afroref = $0
/*---ama1_cvi---*/	if @ama1_adtvalo is null select @ama1_adtvalo = ''
/*---ama1_cvi---*/	if @ama1_ridinto is null select @ama1_ridinto = ''
/*---ama1_cvi---*/	if @ama1_riddevo is null select @ama1_riddevo = 0
/*---ama1_cvi---*/	if @ama1_riddevo_c is not null
/*---ama1_cvi---*/	select @ama1_riddevo = convert(smallint,@ama1_riddevo_c)
/*---ama1_cvi---*/	if @ama1_afrlcot is null select @ama1_afrlcot = $0
/*---ama1_cvi---*/	if @ama1_afrlpai is null select @ama1_afrlpai = $0
/*---ama1_cvi---*/	if @ama1_afrlref is null select @ama1_afrlref = $0
/*---ama1_cvi---*/	if @ama1_adtvall is null select @ama1_adtvall = ''
/*---ama1_cvi---*/	if @ama1_ridintl is null select @ama1_ridintl = ''
/*---ama1_cvi---*/	if @ama1_riddevl is null select @ama1_riddevl = 0
/*---ama1_cvi---*/	if @ama1_riddevl_c is not null
/*---ama1_cvi---*/	select @ama1_riddevl = convert(smallint,@ama1_riddevl_c)
/*---ama1_cvi---*/	if @ama1_africot is null select @ama1_africot = $0
/*---ama1_cvi---*/	if @ama1_afripai is null select @ama1_afripai = $0
/*---ama1_cvi---*/	if @ama1_afriref is null select @ama1_afriref = $0
/*---ama1_cvi---*/	if @ama1_adtvali is null select @ama1_adtvali = ''
/*---ama1_cvi---*/	if @ama1_ridinti is null select @ama1_ridinti = ''
/*---ama1_cvi---*/	if @ama1_riddevi is null select @ama1_riddevi = 0
/*---ama1_cvi---*/	if @ama1_riddevi_c is not null
/*---ama1_cvi---*/	select @ama1_riddevi = convert(smallint,@ama1_riddevi_c)
/*---ama1_cvi---*/	if @ama1_afrtcot is null select @ama1_afrtcot = $0
/*---ama1_cvi---*/	if @ama1_afrtpai is null select @ama1_afrtpai = $0
/*---ama1_cvi---*/	if @ama1_afrtref is null select @ama1_afrtref = $0
/*---ama1_cvi---*/	if @ama1_adtvalt is null select @ama1_adtvalt = ''
/*---ama1_cvi---*/	if @ama1_ridintt is null select @ama1_ridintt = ''
/*---ama1_cvi---*/	if @ama1_riddevt is null select @ama1_riddevt = 0
/*---ama1_cvi---*/	if @ama1_riddevt_c is not null
/*---ama1_cvi---*/	select @ama1_riddevt = convert(smallint,@ama1_riddevt_c)
/*---ama1_cvi---*/	if @ama1_amtscot is null select @ama1_amtscot = $0
/*---ama1_cvi---*/	if @ama1_amtspai is null select @ama1_amtspai = $0
/*---ama1_cvi---*/	if @ama1_amtsref is null select @ama1_amtsref = $0
/*---ama1_cvi---*/	if @ama1_adtvals is null select @ama1_adtvals = ''
/*---ama1_cvi---*/	if @ama1_riddevs is null select @ama1_riddevs = 0
/*---ama1_cvi---*/	if @ama1_riddevs_c is not null
/*---ama1_cvi---*/	select @ama1_riddevs = convert(smallint,@ama1_riddevs_c)
/*---ama1_cvi---*/	if @ama1_ridints is null select @ama1_ridints = ''
/*---ama1_cvi---*/	if @ama1_bidmoil is null select @ama1_bidmoil = ''
/*---ama1_cvi---*/	if @ama1_atxtcn is null select @ama1_atxtcn = 0
/*---ama1_cvi---*/	if @ama1_aid01bi is null select @ama1_aid01bi = '1'
/*---ama1_cvi---*/	if @ama1_ace01bi is not null
/*---ama1_cvi---*/	select @ama1_aid01bi = null
/*---ama1_cvi---*/	if @ama1_bidcon is null select @ama1_bidcon = ''
/*---ama1_cvi---*/	if @ama1_acrncot is null select @ama1_acrncot = 0
/*---ama1_cvi---*/	if @ama1_ridmex is null select @ama1_ridmex = 0
/*---ama1_cvi---*/	if @ama1_ridmex_c is not null
/*---ama1_cvi---*/	select @ama1_ridmex = convert(tinyint,@ama1_ridmex_c)
/*---ama1_cvi---*/	if @ama1_aprecot is null select @ama1_aprecot = $0
/*---ama1_cvi---*/	if @ama1_apreref is null select @ama1_apreref = $0
/*---ama1_cvi---*/	if @ama1_amtqpai is null select @ama1_amtqpai = $0
/*---ama1_cvi---*/	if @ama1_amtqref is null select @ama1_amtqref = $0
/*---ama1_cvi---*/	if @ama1_ridintq is null select @ama1_ridintq = ''
/*---ama1_cvi---*/	if @ama1_riddevq is null select @ama1_riddevq = 0
/*---ama1_cvi---*/	if @ama1_riddevq_c is not null
/*---ama1_cvi---*/	select @ama1_riddevq = convert(smallint,@ama1_riddevq_c)
/*---ama1_cvi---*/	if @ama1_atxcotr is null select @ama1_atxcotr = 0
/*---ama1_cvi---*/	if @ama1_atxpair is null select @ama1_atxpair = 0
/*---ama2_cvi---*/	if @ama2_aidprt is null select @ama2_aidprt = ''
/*---ama2_cvi---*/	if @ama2_adtges is null select @ama2_adtges = ''
/*---ama2_cvi---*/	if @ama2_anoges is null select @ama2_anoges = 0
/*---ama2_cvi---*/	if @ama2_anoges_c is not null
/*---ama2_cvi---*/	select @ama2_anoges = convert(smallint,@ama2_anoges_c)
/*---ama2_cvi---*/	if @ama2_aidlig1 is null select @ama2_aidlig1 = ''
/*---ama2_cvi---*/	if @ama2_aidlig2 is null select @ama2_aidlig2 = ''
/*---ama2_cvi---*/	if @ama2_aidspr1 is null select @ama2_aidspr1 = ''
/*---ama2_cvi---*/	if @ama2_aidsta1 is null select @ama2_aidsta1 = ''
/*---ama2_cvi---*/	if @ama2_ridintd is null select @ama2_ridintd = ''
/*---ama2_cvi---*/	if @ama2_ridintn is null select @ama2_ridintn = ''
/*---ama2_cvi---*/	if @ama2_ridintb is null select @ama2_ridintb = ''
/*---ama2_cvi---*/	if @ama2_adtdp is null select @ama2_adtdp = ''
/*---ama2_cvi---*/	if @ama2_adtng is null select @ama2_adtng = ''
/*---ama2_cvi---*/	if @ama2_anong is null select @ama2_anong = 0
/*---ama2_cvi---*/	if @ama2_anong_c is not null
/*---ama2_cvi---*/	select @ama2_anong = convert(smallint,@ama2_anong_c)
/*---ama2_cvi---*/	if @ama2_riddevb is null select @ama2_riddevb = 0
/*---ama2_cvi---*/	if @ama2_riddevb_c is not null
/*---ama2_cvi---*/	select @ama2_riddevb = convert(smallint,@ama2_riddevb_c)
/*---ama2_cvi---*/	if @ama2_adtvalb is null select @ama2_adtvalb = ''
/*---ama2_cvi---*/	if @ama2_aqt1cot is null select @ama2_aqt1cot = 0
/*---ama2_cvi---*/	if @ama2_aqt1cot_c is not null
/*---ama2_cvi---*/	select @ama2_aqt1cot = convert(numeric(26,09),@ama2_aqt1cot_c)
/*---ama2_cvi---*/	if @ama2_aqt1ref is null select @ama2_aqt1ref = 0
/*---ama2_cvi---*/	if @ama2_aqt1ref_c is not null
/*---ama2_cvi---*/	select @ama2_aqt1ref = convert(numeric(26,09),@ama2_aqt1ref_c)
/*---ama2_cvi---*/	if @ama2_aqt2cot is null select @ama2_aqt2cot = 0
/*---ama2_cvi---*/	if @ama2_aqt2cot_c is not null
/*---ama2_cvi---*/	select @ama2_aqt2cot = convert(numeric(26,09),@ama2_aqt2cot_c)
/*---ama2_cvi---*/	if @ama2_aqt2ref is null select @ama2_aqt2ref = 0
/*---ama2_cvi---*/	if @ama2_aqt2ref_c is not null
/*---ama2_cvi---*/	select @ama2_aqt2ref = convert(numeric(26,09),@ama2_aqt2ref_c)
/*---ama2_cvi---*/	if @ama2_acr1cot is null select @ama2_acr1cot = 0
/*---ama2_cvi---*/	if @ama2_acr1ref is null select @ama2_acr1ref = 0
/*---ama2_cvi---*/	if @ama2_ridmex1 is null select @ama2_ridmex1 = 0
/*---ama2_cvi---*/	if @ama2_ridmex1_c is not null
/*---ama2_cvi---*/	select @ama2_ridmex1 = convert(tinyint,@ama2_ridmex1_c)
/*---ama2_cvi---*/	if @ama2_acr2cot is null select @ama2_acr2cot = 0
/*---ama2_cvi---*/	if @ama2_acr2ref is null select @ama2_acr2ref = 0
/*---ama2_cvi---*/	if @ama2_ridmex2 is null select @ama2_ridmex2 = 0
/*---ama2_cvi---*/	if @ama2_ridmex2_c is not null
/*---ama2_cvi---*/	select @ama2_ridmex2 = convert(tinyint,@ama2_ridmex2_c)
/*---ama2_cvi---*/	if @ama2_anbpar1 is null select @ama2_anbpar1 = 0
/*---ama2_cvi---*/	if @ama2_anbpar1_c is not null
/*---ama2_cvi---*/	select @ama2_anbpar1 = convert(int,@ama2_anbpar1_c)
/*---ama2_cvi---*/	if @ama2_anbpar2 is null select @ama2_anbpar2 = 0
/*---ama2_cvi---*/	if @ama2_anbpar2_c is not null
/*---ama2_cvi---*/	select @ama2_anbpar2 = convert(int,@ama2_anbpar2_c)
/*---ama2_cvi---*/	if @ama2_amt1cot is null select @ama2_amt1cot = $0
/*---ama2_cvi---*/	if @ama2_amt1pai is null select @ama2_amt1pai = $0
/*---ama2_cvi---*/	if @ama2_amt1ref is null select @ama2_amt1ref = $0
/*---ama2_cvi---*/	if @ama2_amtucot is null select @ama2_amtucot = $0
/*---ama2_cvi---*/	if @ama2_amtupai is null select @ama2_amtupai = $0
/*---ama2_cvi---*/	if @ama2_amturef is null select @ama2_amturef = $0
/*---ama2_cvi---*/	if @ama2_amtgcot is null select @ama2_amtgcot = $0
/*---ama2_cvi---*/	if @ama2_amtgref is null select @ama2_amtgref = $0
/*---ama2_cvi---*/	if @ama2_amtgpai is null select @ama2_amtgpai = $0
/*---ama2_cvi---*/	if @ama2_azrfost is null select @ama2_azrfost = ''
/*---ama2_cvi---*/	if @ama2_aid01is is null select @ama2_aid01is = '1'
/*---ama2_cvi---*/	if @ama2_ace01is is not null
/*---ama2_cvi---*/	select @ama2_aid01is = null
/*---ama2_cvi---*/	if @ama2_amtccot is null select @ama2_amtccot = $0
/*---ama2_cvi---*/	if @ama2_amtcref is null select @ama2_amtcref = $0
/*---ama2_cvi---*/	if @ama2_adtcpn is null select @ama2_adtcpn = ''
/*---ama2_cvi---*/	if @ama2_ridint2 is null select @ama2_ridint2 = ''
/*---ama2_cvi---*/	if @ama2_ridint8 is null select @ama2_ridint8 = ''
/*---ama2_cvi---*/	if @ama2_aid01bi is null select @ama2_aid01bi = '1'
/*---ama2_cvi---*/	if @ama2_ace01bi is not null
/*---ama2_cvi---*/	select @ama2_aid01bi = null
/*---ama2_cvi---*/	if @ama2_atxcotr is null select @ama2_atxcotr = 0
/*---ama2_cvi---*/	if @ama2_atxpair is null select @ama2_atxpair = 0
/*---ama3_cvi---*/	if @ama3_aidprt is null select @ama3_aidprt = ''
/*---ama3_cvi---*/	if @ama3_adtges is null select @ama3_adtges = ''
/*---ama3_cvi---*/	if @ama3_anoges is null select @ama3_anoges = 0
/*---ama3_cvi---*/	if @ama3_anoges_c is not null
/*---ama3_cvi---*/	select @ama3_anoges = convert(smallint,@ama3_anoges_c)
/*---ama3_cvi---*/	if @ama3_aidlig2 is null select @ama3_aidlig2 = ''
/*---ama3_cvi---*/	if @ama3_acrscot is null select @ama3_acrscot = 0
/*---ama3_cvi---*/	if @ama3_ridmexs is null select @ama3_ridmexs = 0
/*---ama3_cvi---*/	if @ama3_ridmexs_c is not null
/*---ama3_cvi---*/	select @ama3_ridmexs = convert(tinyint,@ama3_ridmexs_c)
/*---ama3_cvi---*/	if @ama3_amtncot is null select @ama3_amtncot = $0
/*---ama3_cvi---*/	if @ama3_amtnpai is null select @ama3_amtnpai = $0
/*---ama3_cvi---*/	if @ama3_amtnref is null select @ama3_amtnref = $0
/*---ama3_cvi---*/	if @ama3_aprecot is null select @ama3_aprecot = $0
/*---ama3_cvi---*/	if @ama3_apreref is null select @ama3_apreref = $0
/*---ama3_cvi---*/	if @ama3_amtpric is null select @ama3_amtpric = $0
/*---ama3_cvi---*/	if @ama3_amtprir is null select @ama3_amtprir = $0
/*---ama3_cvi---*/	if @ama3_amtprip is null select @ama3_amtprip = $0
/*---ama3_cvi---*/	if @ama3_amtpvic is null select @ama3_amtpvic = $0
/*---ama3_cvi---*/	if @ama3_amtpvir is null select @ama3_amtpvir = $0
/*---ama3_cvi---*/	if @ama3_amtpvip is null select @ama3_amtpvip = $0
/*---ama3_cvi---*/	if @ama3_amtpvtc is null select @ama3_amtpvtc = $0
/*---ama3_cvi---*/	if @ama3_amtpvtr is null select @ama3_amtpvtr = $0
/*---ama3_cvi---*/	if @ama3_amtpvtp is null select @ama3_amtpvtp = $0
/*---ama4_cvi---*/	if @ama4_aidprt is null select @ama4_aidprt = ''
/*---ama4_cvi---*/	if @ama4_adtges is null select @ama4_adtges = ''
/*---ama4_cvi---*/	if @ama4_anoges is null select @ama4_anoges = 0
/*---ama4_cvi---*/	if @ama4_anoges_c is not null
/*---ama4_cvi---*/	select @ama4_anoges = convert(smallint,@ama4_anoges_c)
/*---ama4_cvi---*/	if @ama4_bcecmo is null select @ama4_bcecmo = ''
/*---ama4_cvi---*/	if @ama4_bidgar is null select @ama4_bidgar = ''
/*---ama4_cvi---*/	if @ama4_ridintn is null select @ama4_ridintn = ''
/*---ama4_cvi---*/	if @ama4_adtng is null select @ama4_adtng = ''
/*---ama4_cvi---*/	if @ama4_anong is null select @ama4_anong = 0
/*---ama4_cvi---*/	if @ama4_anong_c is not null
/*---ama4_cvi---*/	select @ama4_anong = convert(smallint,@ama4_anong_c)
/*---ama4_cvi---*/	if @ama4_ridintb is null select @ama4_ridintb = ''
/*---ama4_cvi---*/	if @ama4_adtvalb is null select @ama4_adtvalb = ''
/*---ama4_cvi---*/	if @ama4_riddevb is null select @ama4_riddevb = 0
/*---ama4_cvi---*/	if @ama4_riddevb_c is not null
/*---ama4_cvi---*/	select @ama4_riddevb = convert(smallint,@ama4_riddevb_c)
/*---ama4_cvi---*/	if @ama4_aidcedm is null select @ama4_aidcedm = ''
/*---ama4_cvi---*/	if @ama4_afrfpai is null select @ama4_afrfpai = $0
/*---ama4_cvi---*/	if @ama4_afrfcot is null select @ama4_afrfcot = $0
/*---ama4_cvi---*/	if @ama4_afrfref is null select @ama4_afrfref = $0
/*---ama4_cvi---*/	if @ama4_amtbpai is null select @ama4_amtbpai = $0
/*---ama4_cvi---*/	if @ama4_amtbcot is null select @ama4_amtbcot = $0
/*---ama4_cvi---*/	if @ama4_amtbref is null select @ama4_amtbref = $0
/*---ama4_cvi---*/	if @ama4_atxcotr is null select @ama4_atxcotr = 0
/*---ama4_cvi---*/	if @ama4_atxpair is null select @ama4_atxpair = 0
/*---ama5_cvi---*/	if @ama5_aidprt is null select @ama5_aidprt = ''
/*---ama5_cvi---*/	if @ama5_adtges is null select @ama5_adtges = ''
/*---ama5_cvi---*/	if @ama5_anoges is null select @ama5_anoges = 0
/*---ama5_cvi---*/	if @ama5_anoges_c is not null
/*---ama5_cvi---*/	select @ama5_anoges = convert(smallint,@ama5_anoges_c)
/*---ama5_cvi---*/	if @ama5_bcecmo is null select @ama5_bcecmo = ''
/*---ama5_cvi---*/	if @ama5_aidlig1 is null select @ama5_aidlig1 = ''
/*---ama5_cvi---*/	if @ama5_aidlig2 is null select @ama5_aidlig2 = ''
/*---ama5_cvi---*/	if @ama5_bidcon is null select @ama5_bidcon = ''
/*---ama5_cvi---*/	if @ama5_ridintn is null select @ama5_ridintn = ''
/*---ama5_cvi---*/	if @ama5_adtng is null select @ama5_adtng = ''
/*---ama5_cvi---*/	if @ama5_anong is null select @ama5_anong = 0
/*---ama5_cvi---*/	if @ama5_anong_c is not null
/*---ama5_cvi---*/	select @ama5_anong = convert(smallint,@ama5_anong_c)
/*---ama5_cvi---*/	if @ama5_ridintb is null select @ama5_ridintb = ''
/*---ama5_cvi---*/	if @ama5_adtvalb is null select @ama5_adtvalb = ''
/*---ama5_cvi---*/	if @ama5_aid01ne is null select @ama5_aid01ne = '1'
/*---ama5_cvi---*/	if @ama5_ace01ne is not null
/*---ama5_cvi---*/	select @ama5_aid01ne = null
/*---ama5_cvi---*/	if @ama5_aidcedm is null select @ama5_aidcedm = ''
/*---ama5_cvi---*/	if @ama5_riddevb is null select @ama5_riddevb = 0
/*---ama5_cvi---*/	if @ama5_riddevb_c is not null
/*---ama5_cvi---*/	select @ama5_riddevb = convert(smallint,@ama5_riddevb_c)
/*---ama5_cvi---*/	if @ama5_amtmpre is null select @ama5_amtmpre = $0
/*---ama5_cvi---*/	if @ama5_amtmref is null select @ama5_amtmref = $0
/*---ama5_cvi---*/	if @ama5_amtoemp is null select @ama5_amtoemp = $0
/*---ama5_cvi---*/	if @ama5_amtoref is null select @ama5_amtoref = $0
/*---ama5_cvi---*/	if @ama5_afrfpai is null select @ama5_afrfpai = $0
/*---ama5_cvi---*/	if @ama5_afrfref is null select @ama5_afrfref = $0
/*---ama5_cvi---*/	if @ama5_amtrpre is null select @ama5_amtrpre = $0
/*---ama5_cvi---*/	if @ama5_amtrref is null select @ama5_amtrref = $0
/*---ama5_cvi---*/	if @ama5_amtyemp is null select @ama5_amtyemp = $0
/*---ama5_cvi---*/	if @ama5_amtyref is null select @ama5_amtyref = $0
/*---ama5_cvi---*/	if @ama5_aidporp is null select @ama5_aidporp = ''
/*---ama5_cvi---*/	if @ama5_amttpre is null select @ama5_amttpre = $0
/*---ama5_cvi---*/	if @ama5_amttref is null select @ama5_amttref = $0
/*---ama5_cvi---*/	if @ama5_aidpore is null select @ama5_aidpore = ''
/*---ama5_cvi---*/	if @ama5_amteemp is null select @ama5_amteemp = $0
/*---ama5_cvi---*/	if @ama5_amteref is null select @ama5_amteref = $0
/*---ama5_cvi---*/	if @ama5_aidpord is null select @ama5_aidpord = ''
/*---ama5_cvi---*/	if @ama5_amtdpre is null select @ama5_amtdpre = $0
/*---ama5_cvi---*/	if @ama5_amtdemp is null select @ama5_amtdemp = $0
/*---ama5_cvi---*/	if @ama5_amtdref is null select @ama5_amtdref = $0
/*---ama5_cvi---*/	if @ama5_atxprer is null select @ama5_atxprer = 0
/*---ama5_cvi---*/	if @ama5_atxempr is null select @ama5_atxempr = 0
/*---ama5_cvi---*/	if @ama5_amtaifr is null select @ama5_amtaifr = $0
/*---ama5_cvi---*/	if @ama5_amtaifc is null select @ama5_amtaifc = $0
/*---ama5_cvi---*/	if @ama5_adtefec is null select @ama5_adtefec = ''
/*---ama6_cvi---*/	if @ama6_aidprt is null select @ama6_aidprt = ''
/*---ama6_cvi---*/	if @ama6_adtges is null select @ama6_adtges = ''
/*---ama6_cvi---*/	if @ama6_anoges is null select @ama6_anoges = 0
/*---ama6_cvi---*/	if @ama6_anoges_c is not null
/*---ama6_cvi---*/	select @ama6_anoges = convert(smallint,@ama6_anoges_c)
/*---ama6_cvi---*/	if @ama6_aidlig is null select @ama6_aidlig = ''
/*---ama6_cvi---*/	if @ama6_riddeva is null select @ama6_riddeva = 0
/*---ama6_cvi---*/	if @ama6_riddeva_c is not null
/*---ama6_cvi---*/	select @ama6_riddeva = convert(smallint,@ama6_riddeva_c)
/*---ama6_cvi---*/	if @ama6_riddevw is null select @ama6_riddevw = 0
/*---ama6_cvi---*/	if @ama6_riddevw_c is not null
/*---ama6_cvi---*/	select @ama6_riddevw = convert(smallint,@ama6_riddevw_c)
/*---ama6_cvi---*/	if @ama6_adttme is null select @ama6_adttme = ''
/*---ama6_cvi---*/	if @ama6_adtng is null select @ama6_adtng = ''
/*---ama6_cvi---*/	if @ama6_adtvala is null select @ama6_adtvala = ''
/*---ama6_cvi---*/	if @ama6_adtvalv is null select @ama6_adtvalv = ''
/*---ama6_cvi---*/	if @ama6_ridinta is null select @ama6_ridinta = ''
/*---ama6_cvi---*/	if @ama6_ridintv is null select @ama6_ridintv = ''
/*---ama6_cvi---*/	if @ama6_ridintb is null select @ama6_ridintb = ''
/*---ama6_cvi---*/	if @ama6_riddevb is null select @ama6_riddevb = 0
/*---ama6_cvi---*/	if @ama6_riddevb_c is not null
/*---ama6_cvi---*/	select @ama6_riddevb = convert(smallint,@ama6_riddevb_c)
/*---ama6_cvi---*/	if @ama6_aprea is null select @ama6_aprea = $0
/*---ama6_cvi---*/	if @ama6_aprev is null select @ama6_aprev = $0
/*---ama6_cvi---*/	if @ama6_apreref is null select @ama6_apreref = $0
/*---ama6_cvi---*/	if @ama6_amtlref is null select @ama6_amtlref = $0
/*---ama6_cvi---*/	if @ama6_afrfpai is null select @ama6_afrfpai = $0
/*---ama6_cvi---*/	if @ama6_afrfref is null select @ama6_afrfref = $0
/*---ama6_cvi---*/	if @ama6_bidcon is null select @ama6_bidcon = ''
/*---ama6_cvi---*/	if @ama6_amtdrgr is null select @ama6_amtdrgr = $0
/*---ama7_cvi---*/	if @ama7_aidprt is null select @ama7_aidprt = ''
/*---ama7_cvi---*/	if @ama7_adtges is null select @ama7_adtges = ''
/*---ama7_cvi---*/	if @ama7_anoges is null select @ama7_anoges = 0
/*---ama7_cvi---*/	if @ama7_anoges_c is not null
/*---ama7_cvi---*/	select @ama7_anoges = convert(smallint,@ama7_anoges_c)
/*---ama7_cvi---*/	if @ama7_aidlig is null select @ama7_aidlig = ''
/*---ama7_cvi---*/	if @ama7_ridint1 is null select @ama7_ridint1 = ''
/*---ama7_cvi---*/	if @ama7_adtdp1 is null select @ama7_adtdp1 = ''
/*---ama7_cvi---*/	if @ama7_ridint2 is null select @ama7_ridint2 = ''
/*---ama7_cvi---*/	if @ama7_adtdp2 is null select @ama7_adtdp2 = ''
/*---ama7_cvi---*/	if @ama7_aqtdep is null select @ama7_aqtdep = 0
/*---ama7_cvi---*/	if @ama7_aqtdep_c is not null
/*---ama7_cvi---*/	select @ama7_aqtdep = convert(numeric(26,09),@ama7_aqtdep_c)
/*---ama8_cvi---*/	if @ama8_aidprt is null select @ama8_aidprt = ''
/*---ama8_cvi---*/	if @ama8_adtges is null select @ama8_adtges = ''
/*---ama8_cvi---*/	if @ama8_anoges is null select @ama8_anoges = 0
/*---ama8_cvi---*/	if @ama8_anoges_c is not null
/*---ama8_cvi---*/	select @ama8_anoges = convert(smallint,@ama8_anoges_c)
/*---ama8_cvi---*/	if @ama8_aidlig is null select @ama8_aidlig = ''
/*---ama8_cvi---*/	if @ama8_ridvals is null select @ama8_ridvals = 0
/*---ama8_cvi---*/	if @ama8_ridvals_c is not null
/*---ama8_cvi---*/	select @ama8_ridvals = convert(int,@ama8_ridvals_c)
/*---ama8_cvi---*/	if @ama8_adtcam is null select @ama8_adtcam = ''
/*---ama8_cvi---*/	if @ama8_acrscot is null select @ama8_acrscot = 0
/*---ama8_cvi---*/	if @ama8_acrsref is null select @ama8_acrsref = 0
/*---ama8_cvi---*/	if @ama8_ridmexs is null select @ama8_ridmexs = 0
/*---ama8_cvi---*/	if @ama8_ridmexs_c is not null
/*---ama8_cvi---*/	select @ama8_ridmexs = convert(tinyint,@ama8_ridmexs_c)
/*---ama8_cvi---*/	if @ama8_ridtcu is null select @ama8_ridtcu = 0
/*---ama8_cvi---*/	if @ama8_ridtcu_c is not null
/*---ama8_cvi---*/	select @ama8_ridtcu = convert(tinyint,@ama8_ridtcu_c)
/*---ama8_cvi---*/	if @ama8_rmtcous is null select @ama8_rmtcous = 0
/*---ama8_cvi---*/	if @ama8_riddevc is null select @ama8_riddevc = 0
/*---ama8_cvi---*/	if @ama8_riddevc_c is not null
/*---ama8_cvi---*/	select @ama8_riddevc = convert(smallint,@ama8_riddevc_c)
/*---ama8_cvi---*/	if @ama8_aifpos is null select @ama8_aifpos = ''
/*---ama8_cvi---*/	if @ama8_rdtorov is null select @ama8_rdtorov = ''
/*---ama8_cvi---*/	if @ama8_ridflu is null select @ama8_ridflu = 0
/*---ama8_cvi---*/	if @ama8_ridflu_c is not null
/*---ama8_cvi---*/	select @ama8_ridflu = convert(smallint,@ama8_ridflu_c)
/*---ama8_cvi---*/	if @ama8_ridgso is null select @ama8_ridgso = 0
/*---ama8_cvi---*/	if @ama8_ridgso_c is not null
/*---ama8_cvi---*/	select @ama8_ridgso = convert(int,@ama8_ridgso_c)
/*---ama8_cvi---*/	if @ama8_atxcotr is null select @ama8_atxcotr = 0
/*---ama9_cvi---*/	if @ama9_aidprt is null select @ama9_aidprt = ''
/*---ama9_cvi---*/	if @ama9_adtges is null select @ama9_adtges = ''
/*---ama9_cvi---*/	if @ama9_anoges is null select @ama9_anoges = 0
/*---ama9_cvi---*/	if @ama9_anoges_c is not null
/*---ama9_cvi---*/	select @ama9_anoges = convert(smallint,@ama9_anoges_c)
/*---ama9_cvi---*/	if @ama9_aidpor1 is null select @ama9_aidpor1 = ''
/*---ama9_cvi---*/	if @ama9_aidpor2 is null select @ama9_aidpor2 = ''
/*---ama9_cvi---*/	if @ama9_amtbcot is null select @ama9_amtbcot = $0
/*---ama9_cvi---*/	if @ama9_amtbref is null select @ama9_amtbref = $0
/*---ama9_cvi---*/	if @ama9_amt2cot is null select @ama9_amt2cot = $0
/*---ama9_cvi---*/	if @ama9_amt2ref is null select @ama9_amt2ref = $0
/*---ama9_cvi---*/	if @ama9_adtval1 is null select @ama9_adtval1 = ''
/*---ama9_cvi---*/	if @ama9_ridintb is null select @ama9_ridintb = ''
/*---ama9_cvi---*/	if @ama9_adtval2 is null select @ama9_adtval2 = ''
/*---ama9_cvi---*/	if @ama9_ridintz is null select @ama9_ridintz = ''
/*---ama9_cvi---*/	if @ama9_riddevz is null select @ama9_riddevz = 0
/*---ama9_cvi---*/	if @ama9_riddevz_c is not null
/*---ama9_cvi---*/	select @ama9_riddevz = convert(smallint,@ama9_riddevz_c)
/*---ama9_cvi---*/	if @ama9_adtrgt is null select @ama9_adtrgt = ''
/*---ama9_cvi---*/	if @ama9_atxcotr is null select @ama9_atxcotr = 0
/*---ama9_cvi---*/	if @ama9_adttxc is null select @ama9_adttxc = ''
/*---ama9_cvi---*/	if @ama9_bidmoil is null select @ama9_bidmoil = ''
/*---ama9_cvi---*/	if @ama9_ridint3 is null select @ama9_ridint3 = ''
/*---ama9_cvi---*/	if @ama9_apmrch is null select @ama9_apmrch = $0
/*---ama9_cvi---*/	if @ama9_apmpch is null select @ama9_apmpch = $0
/*---ama9_cvi---*/	if @ama9_adtng is null select @ama9_adtng = ''
/*---amaa_cvi---*/	if @amaa_aidprt is null select @amaa_aidprt = ''
/*---amaa_cvi---*/	if @amaa_adtges is null select @amaa_adtges = ''
/*---amaa_cvi---*/	if @amaa_anoges is null select @amaa_anoges = 0
/*---amaa_cvi---*/	if @amaa_anoges_c is not null
/*---amaa_cvi---*/	select @amaa_anoges = convert(smallint,@amaa_anoges_c)
/*---amaa_cvi---*/	if @amaa_aidlig is null select @amaa_aidlig = ''
/*---amaa_cvi---*/	if @amaa_adtamo is null select @amaa_adtamo = ''
/*---amaa_cvi---*/	if @amaa_atxcotr is null select @amaa_atxcotr = 0
/*---amaa_cvi---*/	if @amaa_amtamoc is null select @amaa_amtamoc = $0
/*---amaa_cvi---*/	if @amaa_amtamor is null select @amaa_amtamor = $0
/*---amaa_cvi---*/	if @amaa_aprxc is null select @amaa_aprxc = $0
/*---amaa_cvi---*/	if @amaa_aprxr is null select @amaa_aprxr = $0
/*---amaa_cvi---*/	if @amaa_amtamac is null select @amaa_amtamac = $0
/*---amaa_cvi---*/	if @amaa_amtamar is null select @amaa_amtamar = $0
/*---amac_cvi---*/	if @amac_aidprt is null select @amac_aidprt = ''
/*---amac_cvi---*/	if @amac_adtges is null select @amac_adtges = ''
/*---amac_cvi---*/	if @amac_anoges is null select @amac_anoges = 0
/*---amac_cvi---*/	if @amac_anoges_c is not null
/*---amac_cvi---*/	select @amac_anoges = convert(smallint,@amac_anoges_c)
/*---amac_cvi---*/	if @amac_aidlig is null select @amac_aidlig = ''
/*---amac_cvi---*/	if @amac_adtcam is null select @amac_adtcam = ''
/*---amac_cvi---*/	if @amac_riddeva is null select @amac_riddeva = 0
/*---amac_cvi---*/	if @amac_riddeva_c is not null
/*---amac_cvi---*/	select @amac_riddeva = convert(smallint,@amac_riddeva_c)
/*---amac_cvi---*/	if @amac_riddevw is null select @amac_riddevw = 0
/*---amac_cvi---*/	if @amac_riddevw_c is not null
/*---amac_cvi---*/	select @amac_riddevw = convert(smallint,@amac_riddevw_c)
/*---amac_cvi---*/	if @amac_aprea is null select @amac_aprea = $0
/*---amac_cvi---*/	if @amac_aprev is null select @amac_aprev = $0
/*---amac_cvi---*/	if @amac_apreref is null select @amac_apreref = $0
/*---amac_cvi---*/	if @amac_amtlref is null select @amac_amtlref = $0
/*---amac_cvi---*/	if @amac_amtdrgr is null select @amac_amtdrgr = $0
/*---amad_cvi---*/	if @amad_aidprt is null select @amad_aidprt = ''
/*---amad_cvi---*/	if @amad_adtges is null select @amad_adtges = ''
/*---amad_cvi---*/	if @amad_anoges is null select @amad_anoges = 0
/*---amad_cvi---*/	if @amad_anoges_c is not null
/*---amad_cvi---*/	select @amad_anoges = convert(smallint,@amad_anoges_c)
/*---amad_cvi---*/	if @amad_xidsft is null select @amad_xidsft = ''
/*---amad_cvi---*/	if @amad_xidsfte is null select @amad_xidsfte = ''
/*---amad_cvi---*/	if @amad_aidmado is null select @amad_aidmado = ''
/*---amad_cvi---*/	if @amad_aidcma is null select @amad_aidcma = ''
/*---amad_cvi---*/	if @amad_acecma is not null
/*---amad_cvi---*/	select @amad_aidcma = null
/*---amad_cvi---*/	if @amad_adtcta is null select @amad_adtcta = ''
/*---amad_cvi---*/	if @amad_aznpmad is null select @amad_aznpmad = ''
/*---amad_cvi---*/	if @amad_azromad is null select @amad_azromad = ''
/*---amad_cvi---*/	if @amad_aidama is null select @amad_aidama = ''
/*---amad_cvi---*/	if @amad_adtng is null select @amad_adtng = ''
/*---amad_cvi---*/	if @amad_bidtie is null select @amad_bidtie = ''
/*---amae_cvi---*/	if @amae_aidprt is null select @amae_aidprt = ''
/*---amae_cvi---*/	if @amae_adtges is null select @amae_adtges = ''
/*---amae_cvi---*/	if @amae_anoges is null select @amae_anoges = 0
/*---amae_cvi---*/	if @amae_anoges_c is not null
/*---amae_cvi---*/	select @amae_anoges = convert(smallint,@amae_anoges_c)
/*---amae_cvi---*/	if @amae_riddeva is null select @amae_riddeva = 0
/*---amae_cvi---*/	if @amae_riddeva_c is not null
/*---amae_cvi---*/	select @amae_riddeva = convert(smallint,@amae_riddeva_c)
/*---amae_cvi---*/	if @amae_riddevw is null select @amae_riddevw = 0
/*---amae_cvi---*/	if @amae_riddevw_c is not null
/*---amae_cvi---*/	select @amae_riddevw = convert(smallint,@amae_riddevw_c)
/*---amae_cvi---*/	if @amae_adtng is null select @amae_adtng = ''
/*---amae_cvi---*/	if @amae_adtvala is null select @amae_adtvala = ''
/*---amae_cvi---*/	if @amae_adtvalv is null select @amae_adtvalv = ''
/*---amae_cvi---*/	if @amae_ridinta is null select @amae_ridinta = ''
/*---amae_cvi---*/	if @amae_ridintv is null select @amae_ridintv = ''
/*---amae_cvi---*/	if @amae_ridintb is null select @amae_ridintb = ''
/*---amae_cvi---*/	if @amae_riddevb is null select @amae_riddevb = 0
/*---amae_cvi---*/	if @amae_riddevb_c is not null
/*---amae_cvi---*/	select @amae_riddevb = convert(smallint,@amae_riddevb_c)
/*---amae_cvi---*/	if @amae_aprea is null select @amae_aprea = $0
/*---amae_cvi---*/	if @amae_aprev is null select @amae_aprev = $0
/*---amae_cvi---*/	if @amae_apreref is null select @amae_apreref = $0
/*---amae_cvi---*/	if @amae_amtlref is null select @amae_amtlref = $0
/*---amae_cvi---*/	if @amae_afrfpai is null select @amae_afrfpai = $0
/*---amae_cvi---*/	if @amae_afrfref is null select @amae_afrfref = $0
/*---amaf_cvi---*/	if @amaf_aidprt is null select @amaf_aidprt = ''
/*---amaf_cvi---*/	if @amaf_adtges is null select @amaf_adtges = ''
/*---amaf_cvi---*/	if @amaf_anoges is null select @amaf_anoges = 0
/*---amaf_cvi---*/	if @amaf_anoges_c is not null
/*---amaf_cvi---*/	select @amaf_anoges = convert(smallint,@amaf_anoges_c)
/*---amaf_cvi---*/	if @amaf_ridvals is null select @amaf_ridvals = 0
/*---amaf_cvi---*/	if @amaf_ridvals_c is not null
/*---amaf_cvi---*/	select @amaf_ridvals = convert(int,@amaf_ridvals_c)
/*---amaf_cvi---*/	if @amaf_aprresc is null select @amaf_aprresc = $0
/*---amaf_cvi---*/	if @amaf_aprresr is null select @amaf_aprresr = $0
/*---amaf_cvi---*/	if @amaf_apresoc is null select @amaf_apresoc = $0
/*---amaf_cvi---*/	if @amaf_apresor is null select @amaf_apresor = $0
/*---amaf_cvi---*/	if @amaf_aperfc is null select @amaf_aperfc = $0
/*---amaf_cvi---*/	if @amaf_aperfr is null select @amaf_aperfr = $0
/*---amai_cvi---*/	if @amai_aidprt is null select @amai_aidprt = ''
/*---amai_cvi---*/	if @amai_adtges is null select @amai_adtges = ''
/*---amai_cvi---*/	if @amai_anoges is null select @amai_anoges = 0
/*---amai_cvi---*/	if @amai_anoges_c is not null
/*---amai_cvi---*/	select @amai_anoges = convert(smallint,@amai_anoges_c)
/*---amai_cvi---*/	if @amai_amtapai is null select @amai_amtapai = $0
/*---amai_cvi---*/	if @amai_amtaref is null select @amai_amtaref = $0
/*---amao_cvi---*/	if @amao_aidprt is null select @amao_aidprt = ''
/*---amao_cvi---*/	if @amao_adtges is null select @amao_adtges = ''
/*---amao_cvi---*/	if @amao_anoges is null select @amao_anoges = 0
/*---amao_cvi---*/	if @amao_anoges_c is not null
/*---amao_cvi---*/	select @amao_anoges = convert(smallint,@amao_anoges_c)
/*---amao_cvi---*/	if @amao_aidind is null select @amao_aidind = ''
/*---amao_cvi---*/	if @amao_adtng is null select @amao_adtng = ''
/*---amao_cvi---*/	if @amao_riddev1 is null select @amao_riddev1 = 0
/*---amao_cvi---*/	if @amao_riddev1_c is not null
/*---amao_cvi---*/	select @amao_riddev1 = convert(smallint,@amao_riddev1_c)
/*---amao_cvi---*/	if @amao_riddev2 is null select @amao_riddev2 = 0
/*---amao_cvi---*/	if @amao_riddev2_c is not null
/*---amao_cvi---*/	select @amao_riddev2 = convert(smallint,@amao_riddev2_c)
/*---amao_cvi---*/	if @amao_ridintb is null select @amao_ridintb = ''
/*---amao_cvi---*/	if @amao_adtval is null select @amao_adtval = ''
/*---amao_cvi---*/	if @amao_amtregr is null select @amao_amtregr = $0
/*---amao_cvi---*/	if @amao_amtregc is null select @amao_amtregc = $0
/*---amao_cvi---*/	if @amao_amtnrr is null select @amao_amtnrr = $0
/*---amao_cvi---*/	if @amao_amtnrc is null select @amao_amtnrc = $0
/*---amao_cvi---*/	if @amao_amtchar is null select @amao_amtchar = $0
/*---amao_cvi---*/	if @amao_amtchac is null select @amao_amtchac = $0
/*---amao_cvi---*/	if @amao_amtpror is null select @amao_amtpror = $0
/*---amao_cvi---*/	if @amao_amtproc is null select @amao_amtproc = $0
/*---amao_cvi---*/	if @amao_amtpvr is null select @amao_amtpvr = $0
/*---amao_cvi---*/	if @amao_amtpvc is null select @amao_amtpvc = $0
/*---amao_cvi---*/	if @amao_amtmvr is null select @amao_amtmvr = $0
/*---amao_cvi---*/	if @amao_amtmvc is null select @amao_amtmvc = $0
/*---amao_cvi---*/	if @amao_amtchcr is null select @amao_amtchcr = $0
/*---amao_cvi---*/	if @amao_amtchcc is null select @amao_amtchcc = $0
/*---amao_cvi---*/	if @amao_amtprcr is null select @amao_amtprcr = $0
/*---amao_cvi---*/	if @amao_amtprcc is null select @amao_amtprcc = $0
/*---amao_cvi---*/	if @amao_amtar is null select @amao_amtar = $0
/*---amao_cvi---*/	if @amao_amtac is null select @amao_amtac = $0
/*---amao_cvi---*/	if @amao_atxdev1 is null select @amao_atxdev1 = 0
/*---amao_cvi---*/	if @amao_atxdev2 is null select @amao_atxdev2 = 0
/*---amao_cvi---*/	if @amao_ridval is null select @amao_ridval = 0
/*---amao_cvi---*/	if @amao_ridval_c is not null
/*---amao_cvi---*/	select @amao_ridval = convert(int,@amao_ridval_c)
/*---amao_cvi---*/	if @amao_aqtc is null select @amao_aqtc = 0
/*---amao_cvi---*/	if @amao_aqtc_c is not null
/*---amao_cvi---*/	select @amao_aqtc = convert(numeric(26,09),@amao_aqtc_c)
/*---amap_cvi---*/	if @amap_aidprt is null select @amap_aidprt = ''
/*---amap_cvi---*/	if @amap_adtges is null select @amap_adtges = ''
/*---amap_cvi---*/	if @amap_anoges is null select @amap_anoges = 0
/*---amap_cvi---*/	if @amap_anoges_c is not null
/*---amap_cvi---*/	select @amap_anoges = convert(smallint,@amap_anoges_c)
/*---amap_cvi---*/	if @amap_aidlig is null select @amap_aidlig = ''
/*---amap_cvi---*/	if @amap_adtpo is null select @amap_adtpo = ''
/*---amap_cvi---*/	if @amap_acinsit is null select @amap_acinsit = ''
/*---amap_cvi---*/	if @amap_aqtc is null select @amap_aqtc = 0
/*---amap_cvi---*/	if @amap_aqtc_c is not null
/*---amap_cvi---*/	select @amap_aqtc = convert(numeric(26,09),@amap_aqtc_c)
/*---amap_cvi---*/	if @amap_rmtcouv is null select @amap_rmtcouv = 0
/*---amap_cvi---*/	if @amap_ridmex is null select @amap_ridmex = 0
/*---amap_cvi---*/	if @amap_ridmex_c is not null
/*---amap_cvi---*/	select @amap_ridmex = convert(tinyint,@amap_ridmex_c)
/*---amap_cvi---*/	if @amap_atxcotr is null select @amap_atxcotr = 0
/*---amap_cvi---*/	if @amap_amtpoc is null select @amap_amtpoc = $0
/*---amap_cvi---*/	if @amap_amtpor is null select @amap_amtpor = $0
/*---amap_cvi---*/	if @amap_aprxc is null select @amap_aprxc = $0
/*---amap_cvi---*/	if @amap_amtvbc is null select @amap_amtvbc = $0
/*---amap_cvi---*/	if @amap_amtpsac is null select @amap_amtpsac = $0
/*---amap_cvi---*/	if @amap_amtprac is null select @amap_amtprac = $0
/*---amap_cvi---*/	if @amap_aprxr is null select @amap_aprxr = $0
/*---amap_cvi---*/	if @amap_amtvbr is null select @amap_amtvbr = $0
/*---amap_cvi---*/	if @amap_amtpsar is null select @amap_amtpsar = $0
/*---amap_cvi---*/	if @amap_amtprar is null select @amap_amtprar = $0
/*---amap_cvi---*/	if @amap_amtpuac is null select @amap_amtpuac = $0
/*---amap_cvi---*/	if @amap_amtpuar is null select @amap_amtpuar = $0
/*---amap_cvi---*/	if @amap_amtpiac is null select @amap_amtpiac = $0
/*---amap_cvi---*/	if @amap_amtpiar is null select @amap_amtpiar = $0
/*---amap_cvi---*/	if @amap_asuresc is null select @amap_asuresc = $0
/*---amap_cvi---*/	if @amap_aderesc is null select @amap_aderesc = $0
/*---amap_cvi---*/	if @amap_asuresr is null select @amap_asuresr = $0
/*---amap_cvi---*/	if @amap_aderesr is null select @amap_aderesr = $0
/*---amap_cvi---*/	if @amap_amtpac is null select @amap_amtpac = $0
/*---amap_cvi---*/	if @amap_amtpar is null select @amap_amtpar = $0
/*---amas_cvi---*/	if @amas_aidprt is null select @amas_aidprt = ''
/*---amas_cvi---*/	if @amas_adtges is null select @amas_adtges = ''
/*---amas_cvi---*/	if @amas_anoges is null select @amas_anoges = 0
/*---amas_cvi---*/	if @amas_anoges_c is not null
/*---amas_cvi---*/	select @amas_anoges = convert(smallint,@amas_anoges_c)
/*---amas_cvi---*/	if @amas_adtngp is null select @amas_adtngp = ''
/*---amas_cvi---*/	if @amas_amtvcot is null select @amas_amtvcot = $0
/*---amas_cvi---*/	if @amas_amtvref is null select @amas_amtvref = $0
/*---amas_cvi---*/	if @amas_asurcot is null select @amas_asurcot = $0
/*---amas_cvi---*/	if @amas_asurref is null select @amas_asurref = $0
/*---amas_cvi---*/	if @amas_adeccot is null select @amas_adeccot = $0
/*---amas_cvi---*/	if @amas_adecref is null select @amas_adecref = $0
/*---amas_cvi---*/	if @amas_aidtcp is null select @amas_aidtcp = ''
/*---amas_cvi---*/	if @amas_afrfcot is null select @amas_afrfcot = $0
/*---amas_cvi---*/	if @amas_afrfpai is null select @amas_afrfpai = $0
/*---amas_cvi---*/	if @amas_afrfref is null select @amas_afrfref = $0
/*---amas_cvi---*/	if @amas_afrocot is null select @amas_afrocot = $0
/*---amas_cvi---*/	if @amas_afropai is null select @amas_afropai = $0
/*---amas_cvi---*/	if @amas_afroref is null select @amas_afroref = $0
/*---amas_cvi---*/	if @amas_afrlcot is null select @amas_afrlcot = $0
/*---amas_cvi---*/	if @amas_afrlpai is null select @amas_afrlpai = $0
/*---amas_cvi---*/	if @amas_afrlref is null select @amas_afrlref = $0
/*---amas_cvi---*/	if @amas_africot is null select @amas_africot = $0
/*---amas_cvi---*/	if @amas_afripai is null select @amas_afripai = $0
/*---amas_cvi---*/	if @amas_afriref is null select @amas_afriref = $0
/*---amas_cvi---*/	if @amas_afrtcot is null select @amas_afrtcot = $0
/*---amas_cvi---*/	if @amas_afrtpai is null select @amas_afrtpai = $0
/*---amas_cvi---*/	if @amas_afrtref is null select @amas_afrtref = $0
/*---amas_cvi---*/	if @amas_amtscot is null select @amas_amtscot = $0
/*---amas_cvi---*/	if @amas_amtspai is null select @amas_amtspai = $0
/*---amas_cvi---*/	if @amas_amtsref is null select @amas_amtsref = $0
/*---amas_cvi---*/	if @amas_amtamnc is null select @amas_amtamnc = $0
/*---amas_cvi---*/	if @amas_amtamnp is null select @amas_amtamnp = $0
/*---amas_cvi---*/	if @amas_amtamnr is null select @amas_amtamnr = $0
/*---amav_cvi---*/	if @amav_aidprt is null select @amav_aidprt = ''
/*---amav_cvi---*/	if @amav_adtges is null select @amav_adtges = ''
/*---amav_cvi---*/	if @amav_anoges is null select @amav_anoges = 0
/*---amav_cvi---*/	if @amav_anoges_c is not null
/*---amav_cvi---*/	select @amav_anoges = convert(smallint,@amav_anoges_c)
/*---amav_cvi---*/	if @amav_apmreac is null select @amav_apmreac = $0
/*---amav_cvi---*/	if @amav_apmrear is null select @amav_apmrear = $0
/*---amch_cvi---*/	if @amch_aidprt is null select @amch_aidprt = ''
/*---amch_cvi---*/	if @amch_adtges is null select @amch_adtges = ''
/*---amch_cvi---*/	if @amch_anoges is null select @amch_anoges = 0
/*---amch_cvi---*/	if @amch_anoges_c is not null
/*---amch_cvi---*/	select @amch_anoges = convert(smallint,@amch_anoges_c)
/*---amch_cvi---*/	if @amch_xidsft is null select @amch_xidsft = ''
/*---amch_cvi---*/	if @amch_xidsfte is null select @amch_xidsfte = ''
/*---amch_cvi---*/	if @amch_aidmado is null select @amch_aidmado = ''
/*---amch_cvi---*/	if @amch_aidmad is null select @amch_aidmad = ''
/*---amcpm_cvi---*/	if @amcpm_xidclg is null select @amcpm_xidclg = ''
/*---amcpm_cvi---*/	if @amcpm_aidmcp is null select @amcpm_aidmcp = ''
/*---amcpm_cvi---*/	if @amcpm_alcmcp is null select @amcpm_alcmcp = ''
/*---amcpm_cvi---*/	if @amcpm_algmcp is null select @amcpm_algmcp = ''
/*---amcr_cvi---*/	if @amcr_allmcr is null select @amcr_allmcr = ''
/*---amcv_cvi---*/	if @amcv_allmcv is null select @amcv_allmcv = ''
/*---amcv_cvi---*/	if @amcv_aidfva is null select @amcv_aidfva = ''
/*---amcv_cvi---*/	if @amcv_acefva is not null
/*---amcv_cvi---*/	select @amcv_aidfva = null
/*---amcv_cvi---*/	if @amcv_aidtfv is null select @amcv_aidtfv = ''
/*---amcv_cvi---*/	if @amcv_aidddv is null select @amcv_aidddv = ''
/*---amcv_cvi---*/	if @amcv_aidgvf is null select @amcv_aidgvf = ''
/*---amcv_cvi---*/	if @amcv_aid01j1 is null select @amcv_aid01j1 = '1'
/*---amcv_cvi---*/	if @amcv_ace01j1 is not null
/*---amcv_cvi---*/	select @amcv_aid01j1 = null
/*---amcv_cvi---*/	if @amcv_aid01j2 is null select @amcv_aid01j2 = '1'
/*---amcv_cvi---*/	if @amcv_ace01j2 is not null
/*---amcv_cvi---*/	select @amcv_aid01j2 = null
/*---amcv_cvi---*/	if @amcv_aid01j3 is null select @amcv_aid01j3 = '1'
/*---amcv_cvi---*/	if @amcv_ace01j3 is not null
/*---amcv_cvi---*/	select @amcv_aid01j3 = null
/*---amcv_cvi---*/	if @amcv_aid01j4 is null select @amcv_aid01j4 = '1'
/*---amcv_cvi---*/	if @amcv_ace01j4 is not null
/*---amcv_cvi---*/	select @amcv_aid01j4 = null
/*---amcv_cvi---*/	if @amcv_aid01j5 is null select @amcv_aid01j5 = '1'
/*---amcv_cvi---*/	if @amcv_ace01j5 is not null
/*---amcv_cvi---*/	select @amcv_aid01j5 = null
/*---amcv_cvi---*/	if @amcv_aid01j6 is null select @amcv_aid01j6 = '1'
/*---amcv_cvi---*/	if @amcv_ace01j6 is not null
/*---amcv_cvi---*/	select @amcv_aid01j6 = null
/*---amcv_cvi---*/	if @amcv_aid01j7 is null select @amcv_aid01j7 = '1'
/*---amcv_cvi---*/	if @amcv_ace01j7 is not null
/*---amcv_cvi---*/	select @amcv_aid01j7 = null
/*---amdf_cvi---*/	if @amdf_aidgmm is null select @amdf_aidgmm = ''
/*---amdf_cvi---*/	if @amdf_achromm is null select @amdf_achromm = 0
/*---amdf_cvi---*/	if @amdf_achromm_c is not null
/*---amdf_cvi---*/	select @amdf_achromm = convert(int,@amdf_achromm_c)
/*---amdf_cvi---*/	if @amdf_azprt is null select @amdf_azprt = ''
/*---amdf_cvi---*/	if @amdf_azspr1 is null select @amdf_azspr1 = ''
/*---amdf_cvi---*/	if @amdf_azlig1 is null select @amdf_azlig1 = ''
/*---amdf_cvi---*/	if @amdf_azlig2 is null select @amdf_azlig2 = ''
/*---amdf_cvi---*/	if @amdf_azmvt is null select @amdf_azmvt = ''
/*---amdf_cvi---*/	if @amdf_azmvto is null select @amdf_azmvto = ''
/*---amdf_cvi---*/	if @amdf_acismvt is null select @amdf_acismvt = ''
/*---amdf_cvi---*/	if @amdf_acirmvt is null select @amdf_acirmvt = 0
/*---amdf_cvi---*/	if @amdf_acirmvt_c is not null
/*---amdf_cvi---*/	select @amdf_acirmvt = convert(smallint,@amdf_acirmvt_c)
/*---amdf_cvi---*/	if @amdf_xidmsg is null select @amdf_xidmsg = ''
/*---amdf_cvi---*/	if @amdf_adtges is null select @amdf_adtges = ''
/*---amdf_cvi---*/	if @amdf_adtcta is null select @amdf_adtcta = ''
/*---amdf_cvi---*/	if @amdf_adtng is null select @amdf_adtng = ''
/*---amdf_cvi---*/	if @amdf_ridintn is null select @amdf_ridintn = ''
/*---amdf_cvi---*/	if @amdf_adtdp is null select @amdf_adtdp = ''
/*---amdf_cvi---*/	if @amdf_ridintd is null select @amdf_ridintd = ''
/*---amdf_cvi---*/	if @amdf_adtvalb is null select @amdf_adtvalb = ''
/*---amdf_cvi---*/	if @amdf_ridintb is null select @amdf_ridintb = ''
/*---amdf_cvi---*/	if @amdf_aidcma is null select @amdf_aidcma = ''
/*---amdf_cvi---*/	if @amdf_acecma is not null
/*---amdf_cvi---*/	select @amdf_aidcma = null
/*---amdf_cvi---*/	if @amdf_anbpar1 is null select @amdf_anbpar1 = 0
/*---amdf_cvi---*/	if @amdf_anbpar1_c is not null
/*---amdf_cvi---*/	select @amdf_anbpar1 = convert(int,@amdf_anbpar1_c)
/*---amdf_cvi---*/	if @amdf_anbpar2 is null select @amdf_anbpar2 = 0
/*---amdf_cvi---*/	if @amdf_anbpar2_c is not null
/*---amdf_cvi---*/	select @amdf_anbpar2 = convert(int,@amdf_anbpar2_c)
/*---amdf_cvi---*/	if @amdf_azromad is null select @amdf_azromad = ''
/*---amdf_cvi---*/	if @amdf_acr1cot is null select @amdf_acr1cot = 0
/*---amdf_cvi---*/	if @amdf_acr2cot is null select @amdf_acr2cot = 0
/*---amdp_cvi---*/	if @amdp_azidmdp is null select @amdp_azidmdp = ''
/*---amdp_cvi---*/	if @amdp_adtmdp is null select @amdp_adtmdp = ''
/*---amdp_cvi---*/	if @amdp_bcecmo is null select @amdp_bcecmo = ''
/*---amdp_cvi---*/	if @amdp_ridval is null select @amdp_ridval = 0
/*---amdp_cvi---*/	if @amdp_ridval_c is not null
/*---amdp_cvi---*/	select @amdp_ridval = convert(int,@amdp_ridval_c)
/*---amdp_cvi---*/	if @amdp_ridtin is null select @amdp_ridtin = ''
/*---amdp_cvi---*/	if @amdp_aidcma is null select @amdp_aidcma = ''
/*---amdp_cvi---*/	if @amdp_acecma is not null
/*---amdp_cvi---*/	select @amdp_aidcma = null
/*---amdp_cvi---*/	if @amdp_aqtmdp is null select @amdp_aqtmdp = 0
/*---amdp_cvi---*/	if @amdp_aqtmdp_c is not null
/*---amdp_cvi---*/	select @amdp_aqtmdp = convert(numeric(26,09),@amdp_aqtmdp_c)
/*---ame2_cvi---*/	if @ame2_aidsli2 is null select @ame2_aidsli2 = ''
/*---ame2_cvi---*/	if @ame2_amtsl1 is null select @ame2_amtsl1 = $0
/*---ame2_cvi---*/	if @ame2_amtsl2 is null select @ame2_amtsl2 = $0
/*---ame2_cvi---*/	if @ame2_acr2 is null select @ame2_acr2 = 0
/*---ame2_cvi---*/	if @ame2_anbpar1 is null select @ame2_anbpar1 = 0
/*---ame2_cvi---*/	if @ame2_anbpar1_c is not null
/*---ame2_cvi---*/	select @ame2_anbpar1 = convert(int,@ame2_anbpar1_c)
/*---ame2_cvi---*/	if @ame2_anbpar2 is null select @ame2_anbpar2 = 0
/*---ame2_cvi---*/	if @ame2_anbpar2_c is not null
/*---ame2_cvi---*/	select @ame2_anbpar2 = convert(int,@ame2_anbpar2_c)
/*---ame2_cvi---*/	if @ame2_aqti2 is null select @ame2_aqti2 = 0
/*---ame2_cvi---*/	if @ame2_aqti2_c is not null
/*---ame2_cvi---*/	select @ame2_aqti2 = convert(numeric(26,09),@ame2_aqti2_c)
/*---ame2_cvi---*/	if @ame2_amtu2 is null select @ame2_amtu2 = $0
/*---ame2_cvi---*/	if @ame2_anoves2 is null select @ame2_anoves2 = 0
/*---ame2_cvi---*/	if @ame2_anoves2_c is not null
/*---ame2_cvi---*/	select @ame2_anoves2 = convert(tinyint,@ame2_anoves2_c)
/*---ame2_cvi---*/	if @ame2_anoved2 is null select @ame2_anoved2 = 0
/*---ame2_cvi---*/	if @ame2_anoved2_c is not null
/*---ame2_cvi---*/	select @ame2_anoved2 = convert(tinyint,@ame2_anoved2_c)
/*---ame2_cvi---*/	if @ame2_aidcme2 is null select @ame2_aidcme2 = ''
/*---ame2_cvi---*/	if @ame2_aidtpr2 is null select @ame2_aidtpr2 = ''
/*---ame2_cvi---*/	if @ame2_azdurc2 is null select @ame2_azdurc2 = 0
/*---ame2_cvi---*/	if @ame2_azdurc2_c is not null
/*---ame2_cvi---*/	select @ame2_azdurc2 = convert(smallint,@ame2_azdurc2_c)
/*---ame2_cvi---*/	if @ame2_aidtaf2 is null select @ame2_aidtaf2 = ''
/*---ame2_cvi---*/	if @ame2_acisme2 is null select @ame2_acisme2 = ''
/*---ame2_cvi---*/	if @ame2_aidsaf2 is null select @ame2_aidsaf2 = ''
/*---ame2_cvi---*/	if @ame2_acirpo2 is null select @ame2_acirpo2 = ''
/*---ame2_cvi---*/	if @ame2_aprho2 is null select @ame2_aprho2 = $0
/*---ame2_cvi---*/	if @ame2_apre2 is null select @ame2_apre2 = $0
/*---ame2_cvi---*/	if @ame2_apri2 is null select @ame2_apri2 = $0
/*---ame2_cvi---*/	if @ame2_apri2f is null select @ame2_apri2f = $0
/*---ame2_cvi---*/	if @ame2_abr2 is null select @ame2_abr2 = $0
/*---ame2_cvi---*/	if @ame2_anovent is null select @ame2_anovent = 0
/*---ame2_cvi---*/	if @ame2_anovent_c is not null
/*---ame2_cvi---*/	select @ame2_anovent = convert(tinyint,@ame2_anovent_c)
/*---ame3_cvi---*/	if @ame3_adfi is null select @ame3_adfi = $0
/*---ame3_cvi---*/	if @ame3_adfic is null select @ame3_adfic = $0
/*---ame3_cvi---*/	if @ame3_adfin is null select @ame3_adfin = $0
/*---ame3_cvi---*/	if @ame3_adfinc is null select @ame3_adfinc = $0
/*---ame3_cvi---*/	if @ame3_apmcla is null select @ame3_apmcla = $0
/*---ame3_cvi---*/	if @ame3_apmlla is null select @ame3_apmlla = $0
/*---ame3_cvi---*/	if @ame3_apvccla is null select @ame3_apvccla = $0
/*---ame3_cvi---*/	if @ame3_apvclla is null select @ame3_apvclla = $0
/*---ame3_cvi---*/	if @ame3_amvccla is null select @ame3_amvccla = $0
/*---ame3_cvi---*/	if @ame3_amvclla is null select @ame3_amvclla = $0
/*---ame3_cvi---*/	if @ame3_apmc1la is null select @ame3_apmc1la = $0
/*---ame3_cvi---*/	if @ame3_apmc1lv is null select @ame3_apmc1lv = $0
/*---ame3_cvi---*/	if @ame3_apmla is null select @ame3_apmla = $0
/*---ame3_cvi---*/	if @ame3_apvcla is null select @ame3_apvcla = $0
/*---ame3_cvi---*/	if @ame3_amvcla is null select @ame3_amvcla = $0
/*---ame3_cvi---*/	if @ame3_apmc1oa is null select @ame3_apmc1oa = $0
/*---ame3_cvi---*/	if @ame3_apmc1ov is null select @ame3_apmc1ov = $0
/*---ame3_cvi---*/	if @ame3_apmrsv is null select @ame3_apmrsv = $0
/*---ame3_cvi---*/	if @ame3_amvcrsv is null select @ame3_amvcrsv = $0
/*---ame3_cvi---*/	if @ame3_apvcrsv is null select @ame3_apvcrsv = $0
/*---ame3_cvi---*/	if @ame3_apmprv is null select @ame3_apmprv = $0
/*---ame3_cvi---*/	if @ame3_apvcprv is null select @ame3_apvcprv = $0
/*---ame3_cvi---*/	if @ame3_amvcprv is null select @ame3_amvcprv = $0
/*---ame3_cvi---*/	if @ame3_apmpr1 is null select @ame3_apmpr1 = $0
/*---ame3_cvi---*/	if @ame3_apvcpr1 is null select @ame3_apvcpr1 = $0
/*---ame3_cvi---*/	if @ame3_amvcpr1 is null select @ame3_amvcpr1 = $0
/*---ame3_cvi---*/	if @ame3_apmpr2 is null select @ame3_apmpr2 = $0
/*---ame3_cvi---*/	if @ame3_apvcpr2 is null select @ame3_apvcpr2 = $0
/*---ame3_cvi---*/	if @ame3_amvcpr2 is null select @ame3_amvcpr2 = $0
/*---ame3_cvi---*/	if @ame3_apmpr3 is null select @ame3_apmpr3 = $0
/*---ame3_cvi---*/	if @ame3_apvcpr3 is null select @ame3_apvcpr3 = $0
/*---ame3_cvi---*/	if @ame3_amvcpr3 is null select @ame3_amvcpr3 = $0
/*---ame3_cvi---*/	if @ame3_apif is null select @ame3_apif = $0
/*---ame3_cvi---*/	if @ame3_apifres is null select @ame3_apifres = $0
/*---ame3_cvi---*/	if @ame3_apifc is null select @ame3_apifc = $0
/*---ame3_cvi---*/	if @ame3_aeprv is null select @ame3_aeprv = $0
/*---ame3_cvi---*/	if @ame3_aeprvc is null select @ame3_aeprvc = $0
/*---ame3_cvi---*/	if @ame3_aeprvl is null select @ame3_aeprvl = $0
/*---ame3_cvi---*/	if @ame3_aerrv is null select @ame3_aerrv = $0
/*---ame3_cvi---*/	if @ame3_aepra is null select @ame3_aepra = $0
/*---ame3_cvi---*/	if @ame3_aeprac is null select @ame3_aeprac = $0
/*---ame3_cvi---*/	if @ame3_aepral is null select @ame3_aepral = $0
/*---ame3_cvi---*/	if @ame3_aerra is null select @ame3_aerra = $0
/*---ame3_cvi---*/	if @ame3_aepo is null select @ame3_aepo = $0
/*---ame3_cvi---*/	if @ame3_aero is null select @ame3_aero = $0
/*---ame3_cvi---*/	if @ame3_apexvcc is null select @ame3_apexvcc = $0
/*---ame3_cvi---*/	if @ame3_apexvcl is null select @ame3_apexvcl = $0
/*---ame3_cvi---*/	if @ame3_anexvcc is null select @ame3_anexvcc = $0
/*---ame3_cvi---*/	if @ame3_anexvcl is null select @ame3_anexvcl = $0
/*---ame3_cvi---*/	if @ame3_apexacc is null select @ame3_apexacc = $0
/*---ame3_cvi---*/	if @ame3_apexacl is null select @ame3_apexacl = $0
/*---ame3_cvi---*/	if @ame3_anexacc is null select @ame3_anexacc = $0
/*---ame3_cvi---*/	if @ame3_anexacl is null select @ame3_anexacl = $0
/*---ame3_cvi---*/	if @ame3_apeoc is null select @ame3_apeoc = $0
/*---ame3_cvi---*/	if @ame3_aneoc is null select @ame3_aneoc = $0
/*---ame3_cvi---*/	if @ame3_aqti1l is null select @ame3_aqti1l = 0
/*---ame3_cvi---*/	if @ame3_aqti1l_c is not null
/*---ame3_cvi---*/	select @ame3_aqti1l = convert(numeric(26,09),@ame3_aqti1l_c)
/*---ame3_cvi---*/	if @ame3_aqtu1l is null select @ame3_aqtu1l = 0
/*---ame3_cvi---*/	if @ame3_aqtu1l_c is not null
/*---ame3_cvi---*/	select @ame3_aqtu1l = convert(numeric(26,09),@ame3_aqtu1l_c)
/*---ame3_cvi---*/	if @ame3_aqtl is null select @ame3_aqtl = 0
/*---ame3_cvi---*/	if @ame3_aqtl_c is not null
/*---ame3_cvi---*/	select @ame3_aqtl = convert(numeric(26,09),@ame3_aqtl_c)
/*---ame3_cvi---*/	if @ame3_aqtresl is null select @ame3_aqtresl = 0
/*---ame3_cvi---*/	if @ame3_aqtresl_c is not null
/*---ame3_cvi---*/	select @ame3_aqtresl = convert(numeric(26,09),@ame3_aqtresl_c)
/*---ame3_cvi---*/	if @ame3_aqtcal is null select @ame3_aqtcal = 0
/*---ame3_cvi---*/	if @ame3_aqtcal_c is not null
/*---ame3_cvi---*/	select @ame3_aqtcal = convert(numeric(26,09),@ame3_aqtcal_c)
/*---ame3_cvi---*/	if @ame3_aqtcvl is null select @ame3_aqtcvl = 0
/*---ame3_cvi---*/	if @ame3_aqtcvl_c is not null
/*---ame3_cvi---*/	select @ame3_aqtcvl = convert(numeric(26,09),@ame3_aqtcvl_c)
/*---ame3_cvi---*/	if @ame3_april is null select @ame3_april = $0
/*---ame3_cvi---*/	if @ame3_aprhl is null select @ame3_aprhl = $0
/*---ame3_cvi---*/	if @ame3_aprl is null select @ame3_aprl = $0
/*---ame3_cvi---*/	if @ame3_aprresl is null select @ame3_aprresl = $0
/*---ame3_cvi---*/	if @ame3_aprhrsl is null select @ame3_aprhrsl = $0
/*---ame3_cvi---*/	if @ame3_aprcl is null select @ame3_aprcl = $0
/*---ame3_cvi---*/	if @ame3_aprxal is null select @ame3_aprxal = $0
/*---ame3_cvi---*/	if @ame3_aprxvl is null select @ame3_aprxvl = $0
/*---ame4_cvi---*/	if @ame4_aidmeli is null select @ame4_aidmeli = ''
/*---ame4_cvi---*/	if @ame4_aqtres is null select @ame4_aqtres = 0
/*---ame4_cvi---*/	if @ame4_aqtres_c is not null
/*---ame4_cvi---*/	select @ame4_aqtres = convert(numeric(26,09),@ame4_aqtres_c)
/*---ame4_cvi---*/	if @ame4_aqtaf is null select @ame4_aqtaf = 0
/*---ame4_cvi---*/	if @ame4_aqtaf_c is not null
/*---ame4_cvi---*/	select @ame4_aqtaf = convert(numeric(26,09),@ame4_aqtaf_c)
/*---amea_cvi---*/	if @amea_aidlig is null select @amea_aidlig = ''
/*---amea_cvi---*/	if @amea_adtamo is null select @amea_adtamo = ''
/*---amea_cvi---*/	if @amea_aidmado is null select @amea_aidmado = ''
/*---amea_cvi---*/	if @amea_aidmad is null select @amea_aidmad = ''
/*---amea_cvi---*/	if @amea_azidmea is null select @amea_azidmea = ''
/*---amea_cvi---*/	if @amea_aidcma is null select @amea_aidcma = ''
/*---amea_cvi---*/	if @amea_acecma is not null
/*---amea_cvi---*/	select @amea_aidcma = null
/*---amea_cvi---*/	if @amea_xidsfte is null select @amea_xidsfte = ''
/*---amea_cvi---*/	if @amea_amtamoc is null select @amea_amtamoc = $0
/*---amea_cvi---*/	if @amea_amtamor is null select @amea_amtamor = $0
/*---amea_cvi---*/	if @amea_amtamnc is null select @amea_amtamnc = $0
/*---amea_cvi---*/	if @amea_amtamnr is null select @amea_amtamnr = $0
/*---amea_cvi---*/	if @amea_amtamac is null select @amea_amtamac = $0
/*---amea_cvi---*/	if @amea_amtamar is null select @amea_amtamar = $0
/*---amea_cvi---*/	if @amea_amtbscc is null select @amea_amtbscc = $0
/*---amea_cvi---*/	if @amea_amtbscr is null select @amea_amtbscr = $0
/*---amea_cvi---*/	if @amea_amtamlr is null select @amea_amtamlr = $0
/*---amea_cvi---*/	if @amea_amtamlc is null select @amea_amtamlc = $0
/*---amea_cvi---*/	if @amea_ridmamv is null select @amea_ridmamv = 0
/*---amea_cvi---*/	if @amea_ridmamv_c is not null
/*---amea_cvi---*/	select @amea_ridmamv = convert(smallint,@amea_ridmamv_c)
/*---amea_cvi---*/	if @amea_ridmamr is null select @amea_ridmamr = 0
/*---amea_cvi---*/	if @amea_ridmamr_c is not null
/*---amea_cvi---*/	select @amea_ridmamr = convert(smallint,@amea_ridmamr_c)
/*---amed_cvi---*/	if @amed_aidlig is null select @amed_aidlig = ''
/*---amed_cvi---*/	if @amed_ridintd is null select @amed_ridintd = ''
/*---amed_cvi---*/	if @amed_adtdp is null select @amed_adtdp = ''
/*---amed_cvi---*/	if @amed_aidmado is null select @amed_aidmado = ''
/*---amed_cvi---*/	if @amed_aidmad is null select @amed_aidmad = ''
/*---amed_cvi---*/	if @amed_azidmed is null select @amed_azidmed = ''
/*---amed_cvi---*/	if @amed_aqtdep is null select @amed_aqtdep = 0
/*---amed_cvi---*/	if @amed_aqtdep_c is not null
/*---amed_cvi---*/	select @amed_aqtdep = convert(numeric(26,09),@amed_aqtdep_c)
/*---amed_cvi---*/	if @amed_aqtcdep is null select @amed_aqtcdep = 0
/*---amed_cvi---*/	if @amed_aqtcdep_c is not null
/*---amed_cvi---*/	select @amed_aqtcdep = convert(numeric(26,09),@amed_aqtcdep_c)
/*---amed_cvi---*/	if @amed_azdmdt is null select @amed_azdmdt = ''
/*---amed_cvi---*/	if @amed_aqtcmdp is null select @amed_aqtcmdp = 0
/*---amed_cvi---*/	if @amed_aqtcmdp_c is not null
/*---amed_cvi---*/	select @amed_aqtcmdp = convert(numeric(26,09),@amed_aqtcmdp_c)
/*---amee_cvi---*/	if @amee_aidsli1 is null select @amee_aidsli1 = ''
/*---amee_cvi---*/	if @amee_adtcam is null select @amee_adtcam = ''
/*---amee_cvi---*/	if @amee_aidmela is null select @amee_aidmela = ''
/*---amee_cvi---*/	if @amee_anochra is null select @amee_anochra = 0
/*---amee_cvi---*/	if @amee_anochra_c is not null
/*---amee_cvi---*/	select @amee_anochra = convert(int,@amee_anochra_c)
/*---amee_cvi---*/	if @amee_azidmee is null select @amee_azidmee = ''
/*---amee_cvi---*/	if @amee_acinmee is null select @amee_acinmee = ''
/*---amee_cvi---*/	if @amee_aidmad is null select @amee_aidmad = ''
/*---amee_cvi---*/	if @amee_aidmado is null select @amee_aidmado = ''
/*---amee_cvi---*/	if @amee_aidpos is null select @amee_aidpos = ''
/*---amee_cvi---*/	if @amee_acepos is not null
/*---amee_cvi---*/	select @amee_aidpos = null
/*---amee_cvi---*/	if @amee_acisaf is null select @amee_acisaf = $0
/*---amee_cvi---*/	if @amee_adtcpa is null select @amee_adtcpa = ''
/*---amee_cvi---*/	if @amee_amtrcr is null select @amee_amtrcr = $0
/*---amee_cvi---*/	if @amee_amtrrr is null select @amee_amtrrr = $0
/*---amee_cvi---*/	if @amee_amrcrp is null select @amee_amrcrp = $0
/*---amee_cvi---*/	if @amee_amrcrn is null select @amee_amrcrn = $0
/*---amee_cvi---*/	if @amee_amrrrp is null select @amee_amrrrp = $0
/*---amee_cvi---*/	if @amee_amrrrn is null select @amee_amrrrn = $0
/*---amee_cvi---*/	if @amee_aqtam is null select @amee_aqtam = 0
/*---amee_cvi---*/	if @amee_aqtam_c is not null
/*---amee_cvi---*/	select @amee_aqtam = convert(numeric(26,09),@amee_aqtam_c)
/*---amee_cvi---*/	if @amee_aqtio is null select @amee_aqtio = 0
/*---amee_cvi---*/	if @amee_aqtio_c is not null
/*---amee_cvi---*/	select @amee_aqtio = convert(numeric(26,09),@amee_aqtio_c)
/*---amee_cvi---*/	if @amee_aqtc is null select @amee_aqtc = 0
/*---amee_cvi---*/	if @amee_aqtc_c is not null
/*---amee_cvi---*/	select @amee_aqtc = convert(numeric(26,09),@amee_aqtc_c)
/*---amee_cvi---*/	if @amee_aqtres is null select @amee_aqtres = 0
/*---amee_cvi---*/	if @amee_aqtres_c is not null
/*---amee_cvi---*/	select @amee_aqtres = convert(numeric(26,09),@amee_aqtres_c)
/*---amefm_cvi---*/	if @amefm_xidclg is null select @amefm_xidclg = ''
/*---amefm_cvi---*/	if @amefm_aidmef is null select @amefm_aidmef = ''
/*---amefm_cvi---*/	if @amefm_alcmef is null select @amefm_alcmef = ''
/*---amei_cvi---*/	if @amei_aidcri is null select @amei_aidcri = ''
/*---amei_cvi---*/	if @amei_anocri is null select @amei_anocri = 0
/*---amei_cvi---*/	if @amei_anocri_c is not null
/*---amei_cvi---*/	select @amei_anocri = convert(int,@amei_anocri_c)
/*---amei_cvi---*/	if @amei_aidcma is null select @amei_aidcma = ''
/*---amei_cvi---*/	if @amei_acecma is not null
/*---amei_cvi---*/	select @amei_aidcma = null
/*---amei_cvi---*/	if @amei_xidsft is null select @amei_xidsft = ''
/*---amei_cvi---*/	if @amei_cdtcpt is null select @amei_cdtcpt = ''
/*---amei_cvi---*/	if @amei_adtexc is null select @amei_adtexc = ''
/*---amei_cvi---*/	if @amei_aznpmad is null select @amei_aznpmad = ''
/*---amei_cvi---*/	if @amei_amtcta1 is null select @amei_amtcta1 = $0
/*---amei_cvi---*/	if @amei_amtcta2 is null select @amei_amtcta2 = $0
/*---amei_cvi---*/	if @amei_acimt1 is null select @amei_acimt1 = 0
/*---amei_cvi---*/	if @amei_acimt1_c is not null
/*---amei_cvi---*/	select @amei_acimt1 = convert(tinyint,@amei_acimt1_c)
/*---amei_cvi---*/	if @amei_acimt2 is null select @amei_acimt2 = 0
/*---amei_cvi---*/	if @amei_acimt2_c is not null
/*---amei_cvi---*/	select @amei_acimt2 = convert(tinyint,@amei_acimt2_c)
/*---amei_cvi---*/	if @amei_bidatv1 is null select @amei_bidatv1 = ''
/*---amei_cvi---*/	if @amei_bidatv2 is null select @amei_bidatv2 = ''
/*---amei_cvi---*/	if @amei_bidatv3 is null select @amei_bidatv3 = ''
/*---amei_cvi---*/	if @amei_bidatv4 is null select @amei_bidatv4 = ''
/*---amei_cvi---*/	if @amei_bidatv5 is null select @amei_bidatv5 = ''
/*---amei_cvi---*/	if @amei_ridtinv is null select @amei_ridtinv = ''
/*---amei_cvi---*/	if @amei_ridtvlv is null select @amei_ridtvlv = ''
/*---amei_cvi---*/	if @amei_bidtcr is null select @amei_bidtcr = ''
/*---amei_cvi---*/	if @amei_bidatj1 is null select @amei_bidatj1 = ''
/*---amei_cvi---*/	if @amei_bidatj2 is null select @amei_bidatj2 = ''
/*---amei_cvi---*/	if @amei_bidatj3 is null select @amei_bidatj3 = ''
/*---amei_cvi---*/	if @amei_bidatj4 is null select @amei_bidatj4 = ''
/*---amei_cvi---*/	if @amei_bidatj5 is null select @amei_bidatj5 = ''
/*---amei_cvi---*/	if @amei_ridtinj is null select @amei_ridtinj = ''
/*---amei_cvi---*/	if @amei_ridtvlj is null select @amei_ridtvlj = ''
/*---amei_cvi---*/	if @amei_xidcev is null select @amei_xidcev = ''
/*---amei_cvi---*/	if @amei_rcevalv is null select @amei_rcevalv = ''
/*---amei_cvi---*/	if @amei_ridoriv is null select @amei_ridoriv = ''
/*---amei_cvi---*/	if @amei_rcepla is null select @amei_rcepla = ''
/*---amei_cvi---*/	if @amei_azgrp is null select @amei_azgrp = ''
/*---amei_cvi---*/	if @amei_rcedev is null select @amei_rcedev = ''
/*---amei_cvi---*/	if @amei_bidtie is null select @amei_bidtie = ''
/*---amel_cvi---*/	if @amel_aidsli1 is null select @amel_aidsli1 = ''
/*---amel_cvi---*/	if @amel_adtchro is null select @amel_adtchro = ''
/*---amel_cvi---*/	if @amel_anochro is null select @amel_anochro = 0
/*---amel_cvi---*/	if @amel_anochro_c is not null
/*---amel_cvi---*/	select @amel_anochro = convert(smallint,@amel_anochro_c)
/*---amel_cvi---*/	if @amel_azidmel is null select @amel_azidmel = ''
/*---amel_cvi---*/	if @amel_azdurct is null select @amel_azdurct = 0
/*---amel_cvi---*/	if @amel_azdurct_c is not null
/*---amel_cvi---*/	select @amel_azdurct = convert(smallint,@amel_azdurct_c)
/*---amel_cvi---*/	if @amel_aidtpr is null select @amel_aidtpr = ''
/*---amel_cvi---*/	if @amel_aidmad is null select @amel_aidmad = ''
/*---amel_cvi---*/	if @amel_aidmado is null select @amel_aidmado = ''
/*---amel_cvi---*/	if @amel_aidcma is null select @amel_aidcma = ''
/*---amel_cvi---*/	if @amel_acecma is not null
/*---amel_cvi---*/	select @amel_aidcma = null
/*---amel_cvi---*/	if @amel_adtng is null select @amel_adtng = ''
/*---amel_cvi---*/	if @amel_anong is null select @amel_anong = 0
/*---amel_cvi---*/	if @amel_anong_c is not null
/*---amel_cvi---*/	select @amel_anong = convert(smallint,@amel_anong_c)
/*---amel_cvi---*/	if @amel_aidtaf is null select @amel_aidtaf = ''
/*---amel_cvi---*/	if @amel_aqti1 is null select @amel_aqti1 = 0
/*---amel_cvi---*/	if @amel_aqti1_c is not null
/*---amel_cvi---*/	select @amel_aqti1 = convert(numeric(26,09),@amel_aqti1_c)
/*---amel_cvi---*/	if @amel_apri is null select @amel_apri = $0
/*---amel_cvi---*/	if @amel_acr1 is null select @amel_acr1 = 0
/*---amel_cvi---*/	if @amel_amtu1 is null select @amel_amtu1 = $0
/*---amel_cvi---*/	if @amel_aqtu1 is null select @amel_aqtu1 = 0
/*---amel_cvi---*/	if @amel_aqtu1_c is not null
/*---amel_cvi---*/	select @amel_aqtu1 = convert(numeric(26,09),@amel_aqtu1_c)
/*---amel_cvi---*/	if @amel_anoves is null select @amel_anoves = 0
/*---amel_cvi---*/	if @amel_anoves_c is not null
/*---amel_cvi---*/	select @amel_anoves = convert(tinyint,@amel_anoves_c)
/*---amel_cvi---*/	if @amel_anoved is null select @amel_anoved = 0
/*---amel_cvi---*/	if @amel_anoved_c is not null
/*---amel_cvi---*/	select @amel_anoved = convert(tinyint,@amel_anoved_c)
/*---amel_cvi---*/	if @amel_aprh is null select @amel_aprh = $0
/*---amel_cvi---*/	if @amel_abr is null select @amel_abr = $0
/*---amel_cvi---*/	if @amel_aid01bi is null select @amel_aid01bi = '1'
/*---amel_cvi---*/	if @amel_ace01bi is not null
/*---amel_cvi---*/	select @amel_aid01bi = null
/*---amel_cvi---*/	if @amel_acimsd is null select @amel_acimsd = ''
/*---amel_cvi---*/	if @amel_acisme is null select @amel_acisme = ''
/*---amel_cvi---*/	if @amel_aidsaf is null select @amel_aidsaf = ''
/*---amel_cvi---*/	if @amel_acitqti is null select @amel_acitqti = ''
/*---amel_cvi---*/	if @amel_acitpri is null select @amel_acitpri = ''
/*---amel_cvi---*/	if @amel_aidcme1 is null select @amel_aidcme1 = ''
/*---amel_cvi---*/	if @amel_acirpo is null select @amel_acirpo = ''
/*---amel_cvi---*/	if @amel_apre is null select @amel_apre = $0
/*---amel_cvi---*/	if @amel_aqtve is null select @amel_aqtve = 0
/*---amel_cvi---*/	if @amel_aqtve_c is not null
/*---amel_cvi---*/	select @amel_aqtve = convert(numeric(26,09),@amel_aqtve_c)
/*---amel_cvi---*/	if @amel_acivsd is null select @amel_acivsd = ''
/*---amel_cvi---*/	if @amel_anove1 is null select @amel_anove1 = 0
/*---amel_cvi---*/	if @amel_anove1_c is not null
/*---amel_cvi---*/	select @amel_anove1 = convert(tinyint,@amel_anove1_c)
/*---amel_cvi---*/	if @amel_anove2 is null select @amel_anove2 = 0
/*---amel_cvi---*/	if @amel_anove2_c is not null
/*---amel_cvi---*/	select @amel_anove2 = convert(tinyint,@amel_anove2_c)
/*---amel_cvi---*/	if @amel_atxsbsd is null select @amel_atxsbsd = $0
/*---amel_cvi---*/	if @amel_atxsbrc is null select @amel_atxsbrc = $0
/*---amel_cvi---*/	if @amel_acicsdm is null select @amel_acicsdm = ''
/*---amel_cvi---*/	if @amel_adtcpn is null select @amel_adtcpn = ''
/*---amel_cvi---*/	if @amel_acc is null select @amel_acc = $0
/*---amel_cvi---*/	if @amel_acicrcm is null select @amel_acicrcm = ''
/*---amel_cvi---*/	if @amel_adtngp is null select @amel_adtngp = ''
/*---amel_cvi---*/	if @amel_anongp is null select @amel_anongp = 0
/*---amel_cvi---*/	if @amel_anongp_c is not null
/*---amel_cvi---*/	select @amel_anongp = convert(smallint,@amel_anongp_c)
/*---amel_cvi---*/	if @amel_acinmel is null select @amel_acinmel = ''
/*---amel_cvi---*/	if @amel_aqt is null select @amel_aqt = 0
/*---amel_cvi---*/	if @amel_aqt_c is not null
/*---amel_cvi---*/	select @amel_aqt = convert(numeric(26,09),@amel_aqt_c)
/*---amel_cvi---*/	if @amel_apr is null select @amel_apr = $0
/*---amel_cvi---*/	if @amel_aqtres is null select @amel_aqtres = 0
/*---amel_cvi---*/	if @amel_aqtres_c is not null
/*---amel_cvi---*/	select @amel_aqtres = convert(numeric(26,09),@amel_aqtres_c)
/*---amel_cvi---*/	if @amel_aprres is null select @amel_aprres = $0
/*---amel_cvi---*/	if @amel_apmc is null select @amel_apmc = $0
/*---amel_cvi---*/	if @amel_apml is null select @amel_apml = $0
/*---amel_cvi---*/	if @amel_apmcti is null select @amel_apmcti = $0
/*---amel_cvi---*/	if @amel_apmlti is null select @amel_apmlti = $0
/*---amel_cvi---*/	if @amel_aprhres is null select @amel_aprhres = $0
/*---amel_cvi---*/	if @amel_abrres is null select @amel_abrres = $0
/*---amel_cvi---*/	if @amel_apreres is null select @amel_apreres = $0
/*---amel_cvi---*/	if @amel_aqtfa is null select @amel_aqtfa = 0
/*---amel_cvi---*/	if @amel_aqtfa_c is not null
/*---amel_cvi---*/	select @amel_aqtfa = convert(numeric(26,09),@amel_aqtfa_c)
/*---amel_cvi---*/	if @amel_asu is null select @amel_asu = $0
/*---amel_cvi---*/	if @amel_ade is null select @amel_ade = $0
/*---amel_cvi---*/	if @amel_acc92 is null select @amel_acc92 = $0
/*---amel_cvi---*/	if @amel_arcdot is null select @amel_arcdot = $0
/*---amel_cvi---*/	if @amel_arcpre is null select @amel_arcpre = $0
/*---amel_cvi---*/	if @amel_aqtca is null select @amel_aqtca = 0
/*---amel_cvi---*/	if @amel_aqtca_c is not null
/*---amel_cvi---*/	select @amel_aqtca = convert(numeric(26,09),@amel_aqtca_c)
/*---amel_cvi---*/	if @amel_aqtcv is null select @amel_aqtcv = 0
/*---amel_cvi---*/	if @amel_aqtcv_c is not null
/*---amel_cvi---*/	select @amel_aqtcv = convert(numeric(26,09),@amel_aqtcv_c)
/*---amel_cvi---*/	if @amel_aprc is null select @amel_aprc = $0
/*---amel_cvi---*/	if @amel_apvcc is null select @amel_apvcc = $0
/*---amel_cvi---*/	if @amel_apvcl is null select @amel_apvcl = $0
/*---amel_cvi---*/	if @amel_amvcc is null select @amel_amvcc = $0
/*---amel_cvi---*/	if @amel_amvcl is null select @amel_amvcl = $0
/*---amel_cvi---*/	if @amel_apvccti is null select @amel_apvccti = $0
/*---amel_cvi---*/	if @amel_apvclti is null select @amel_apvclti = $0
/*---amel_cvi---*/	if @amel_amvccti is null select @amel_amvccti = $0
/*---amel_cvi---*/	if @amel_amvclti is null select @amel_amvclti = $0
/*---amel_cvi---*/	if @amel_aprxa is null select @amel_aprxa = $0
/*---amel_cvi---*/	if @amel_aprxv is null select @amel_aprxv = $0
/*---amel_cvi---*/	if @amel_aqtcves is null select @amel_aqtcves = ''
/*---amel_cvi---*/	if @amel_aqtcved is null select @amel_aqtcved = ''
/*---amel_cvi---*/	if @amel_aqtcven is null select @amel_aqtcven = ''
/*---amel_cvi---*/	if @amel_aprxvp is null select @amel_aprxvp = ''
/*---amel_cvi---*/	if @amel_apreca is null select @amel_apreca = $0
/*---amel_cvi---*/	if @amel_aprecv is null select @amel_aprecv = $0
/*---amel_cvi---*/	if @amel_asuc is null select @amel_asuc = $0
/*---amel_cvi---*/	if @amel_adec is null select @amel_adec = $0
/*---amel_cvi---*/	if @amel_accc92 is null select @amel_accc92 = $0
/*---amel_cvi---*/	if @amel_arcdotc is null select @amel_arcdotc = $0
/*---amel_cvi---*/	if @amel_arcprec is null select @amel_arcprec = $0
/*---amel_cvi---*/	if @amel_aqtc1a is null select @amel_aqtc1a = 0
/*---amel_cvi---*/	if @amel_aqtc1a_c is not null
/*---amel_cvi---*/	select @amel_aqtc1a = convert(numeric(26,09),@amel_aqtc1a_c)
/*---amel_cvi---*/	if @amel_aqtc1v is null select @amel_aqtc1v = 0
/*---amel_cvi---*/	if @amel_aqtc1v_c is not null
/*---amel_cvi---*/	select @amel_aqtc1v = convert(numeric(26,09),@amel_aqtc1v_c)
/*---amel_cvi---*/	if @amel_aprc1a is null select @amel_aprc1a = $0
/*---amel_cvi---*/	if @amel_aprc1v is null select @amel_aprc1v = $0
/*---amel_cvi---*/	if @amel_apmc1a is null select @amel_apmc1a = $0
/*---amel_cvi---*/	if @amel_apmc1v is null select @amel_apmc1v = $0
/*---ameo_cvi---*/	if @ameo_aidsli1 is null select @ameo_aidsli1 = ''
/*---ameo_cvi---*/	if @ameo_adtcam is null select @ameo_adtcam = ''
/*---ameo_cvi---*/	if @ameo_aidmela is null select @ameo_aidmela = ''
/*---ameo_cvi---*/	if @ameo_anochra is null select @ameo_anochra = 0
/*---ameo_cvi---*/	if @ameo_anochra_c is not null
/*---ameo_cvi---*/	select @ameo_anochra = convert(int,@ameo_anochra_c)
/*---ameo_cvi---*/	if @ameo_azidmeo is null select @ameo_azidmeo = ''
/*---ameo_cvi---*/	if @ameo_acinmeo is null select @ameo_acinmeo = ''
/*---ameo_cvi---*/	if @ameo_aidmad is null select @ameo_aidmad = ''
/*---ameo_cvi---*/	if @ameo_aidmado is null select @ameo_aidmado = ''
/*---ameo_cvi---*/	if @ameo_aidpos is null select @ameo_aidpos = ''
/*---ameo_cvi---*/	if @ameo_acepos is not null
/*---ameo_cvi---*/	select @ameo_aidpos = null
/*---ameo_cvi---*/	if @ameo_acisaf is null select @ameo_acisaf = $0
/*---ameo_cvi---*/	if @ameo_adtcpa is null select @ameo_adtcpa = ''
/*---ameo_cvi---*/	if @ameo_amtpri is null select @ameo_amtpri = $0
/*---ameo_cvi---*/	if @ameo_amtpru is null select @ameo_amtpru = $0
/*---ameo_cvi---*/	if @ameo_amtvtu is null select @ameo_amtvtu = $0
/*---ameo_cvi---*/	if @ameo_amtviu is null select @ameo_amtviu = $0
/*---ameo_cvi---*/	if @ameo_amtvii is null select @ameo_amtvii = $0
/*---ameo_cvi---*/	if @ameo_amtavi is null select @ameo_amtavi = $0
/*---ameo_cvi---*/	if @ameo_amviap is null select @ameo_amviap = $0
/*---ameo_cvi---*/	if @ameo_amvian is null select @ameo_amvian = $0
/*---ameo_cvi---*/	if @ameo_amtvti is null select @ameo_amtvti = $0
/*---ameo_cvi---*/	if @ameo_amtavt is null select @ameo_amtavt = $0
/*---ameo_cvi---*/	if @ameo_amtavtc is null select @ameo_amtavtc = $0
/*---ameo_cvi---*/	if @ameo_amtvtr is null select @ameo_amtvtr = $0
/*---ameo_cvi---*/	if @ameo_amtvirn is null select @ameo_amtvirn = $0
/*---ameo_cvi---*/	if @ameo_amtvirp is null select @ameo_amtvirp = $0
/*---ameo_cvi---*/	if @ameo_atxtre is null select @ameo_atxtre = $0
/*---ameo_cvi---*/	if @ameo_atxper is null select @ameo_atxper = $0
/*---ameo_cvi---*/	if @ameo_aqtam is null select @ameo_aqtam = 0
/*---ameo_cvi---*/	if @ameo_aqtam_c is not null
/*---ameo_cvi---*/	select @ameo_aqtam = convert(numeric(26,09),@ameo_aqtam_c)
/*---ameo_cvi---*/	if @ameo_aqtio is null select @ameo_aqtio = 0
/*---ameo_cvi---*/	if @ameo_aqtio_c is not null
/*---ameo_cvi---*/	select @ameo_aqtio = convert(numeric(26,09),@ameo_aqtio_c)
/*---ameo_cvi---*/	if @ameo_aqtc is null select @ameo_aqtc = 0
/*---ameo_cvi---*/	if @ameo_aqtc_c is not null
/*---ameo_cvi---*/	select @ameo_aqtc = convert(numeric(26,09),@ameo_aqtc_c)
/*---ameo_cvi---*/	if @ameo_aqtres is null select @ameo_aqtres = 0
/*---ameo_cvi---*/	if @ameo_aqtres_c is not null
/*---ameo_cvi---*/	select @ameo_aqtres = convert(numeric(26,09),@ameo_aqtres_c)
/*---ameo_cvi---*/	if @ameo_aidsrd is null select @ameo_aidsrd = ''
/*---ameo_cvi---*/	if @ameo_apreqv is null select @ameo_apreqv = $0
/*---ameo_cvi---*/	if @ameo_aevbca is null select @ameo_aevbca = $0
/*---ameo_cvi---*/	if @ameo_aevmtm is null select @ameo_aevmtm = $0
/*---ameo_cvi---*/	if @ameo_amcssj is null select @ameo_amcssj = $0
/*---ameo_cvi---*/	if @ameo_aiddbs is null select @ameo_aiddbs = ''
/*---amep_cvi---*/	if @amep_aidlig is null select @amep_aidlig = ''
/*---amep_cvi---*/	if @amep_adtpo is null select @amep_adtpo = ''
/*---amep_cvi---*/	if @amep_aidmado is null select @amep_aidmado = ''
/*---amep_cvi---*/	if @amep_aidmad is null select @amep_aidmad = ''
/*---amep_cvi---*/	if @amep_azidmep is null select @amep_azidmep = ''
/*---amep_cvi---*/	if @amep_aidcma is null select @amep_aidcma = ''
/*---amep_cvi---*/	if @amep_acecma is not null
/*---amep_cvi---*/	select @amep_aidcma = null
/*---amep_cvi---*/	if @amep_xidsfte is null select @amep_xidsfte = ''
/*---amep_cvi---*/	if @amep_aciann is null select @amep_aciann = ''
/*---amep_cvi---*/	if @amep_amtpoc is null select @amep_amtpoc = $0
/*---amep_cvi---*/	if @amep_amtpsnc is null select @amep_amtpsnc = $0
/*---amep_cvi---*/	if @amep_amtprnc is null select @amep_amtprnc = $0
/*---amep_cvi---*/	if @amep_amtpor is null select @amep_amtpor = $0
/*---amep_cvi---*/	if @amep_amtpsnr is null select @amep_amtpsnr = $0
/*---amep_cvi---*/	if @amep_amtprnr is null select @amep_amtprnr = $0
/*---amep_cvi---*/	if @amep_amtpunc is null select @amep_amtpunc = $0
/*---amep_cvi---*/	if @amep_amtpunr is null select @amep_amtpunr = $0
/*---amep_cvi---*/	if @amep_amtpinc is null select @amep_amtpinc = $0
/*---amep_cvi---*/	if @amep_amtpinr is null select @amep_amtpinr = $0
/*---amep_cvi---*/	if @amep_amtpnc is null select @amep_amtpnc = $0
/*---amep_cvi---*/	if @amep_amtpnr is null select @amep_amtpnr = $0
/*---ames_cvi---*/	if @ames_astatut is null select @ames_astatut = ''
/*---ames_cvi---*/	if @ames_azmvto is null select @ames_azmvto = ''
/*---ames_cvi---*/	if @ames_azmvtv is null select @ames_azmvtv = ''
/*---amet_cvi---*/	if @amet_aidprt is null select @amet_aidprt = ''
/*---amet_cvi---*/	if @amet_riddevz is null select @amet_riddevz = 0
/*---amet_cvi---*/	if @amet_riddevz_c is not null
/*---amet_cvi---*/	select @amet_riddevz = convert(smallint,@amet_riddevz_c)
/*---amet_cvi---*/	if @amet_adtvalz is null select @amet_adtvalz = ''
/*---amet_cvi---*/	if @amet_ridintz is null select @amet_ridintz = ''
/*---amet_cvi---*/	if @amet_azmvto is null select @amet_azmvto = ''
/*---amet_cvi---*/	if @amet_azmvt is null select @amet_azmvt = ''
/*---amet_cvi---*/	if @amet_aciof is null select @amet_aciof = ''
/*---amet_cvi---*/	if @amet_azidmet is null select @amet_azidmet = ''
/*---amet_cvi---*/	if @amet_rifval is null select @amet_rifval = 0
/*---amet_cvi---*/	if @amet_rifval_c is not null
/*---amet_cvi---*/	select @amet_rifval = convert(int,@amet_rifval_c)
/*---amet_cvi---*/	if @amet_amtftd is null select @amet_amtftd = $0
/*---amet_cvi---*/	if @amet_amtftr is null select @amet_amtftr = $0
/*---amet_cvi---*/	if @amet_amtcftd is null select @amet_amtcftd = $0
/*---amet_cvi---*/	if @amet_amtcftr is null select @amet_amtcftr = $0
/*---amet_cvi---*/	if @amet_amtdif is null select @amet_amtdif = $0
/*---amet_cvi---*/	if @amet_amtcdif is null select @amet_amtcdif = $0
/*---amet_cvi---*/	if @amet_azlob is null select @amet_azlob = ''
/*---amet_cvi---*/	if @amet_azmvtl is null select @amet_azmvtl = ''
/*---amet_cvi---*/	if @amet_adtliq is null select @amet_adtliq = ''
/*---amet_cvi---*/	if @amet_adtng is null select @amet_adtng = ''
/*---amgm_cvi---*/	if @amgm_aidmvg is null select @amgm_aidmvg = ''
/*---amgm_cvi---*/	if @amgm_rdthoro is null select @amgm_rdthoro = ''
/*---amgm_cvi---*/	if @amgm_xidutil is null select @amgm_xidutil = ''
/*---amgm_cvi---*/	if @amgm_aid01xc is null select @amgm_aid01xc = '1'
/*---amgm_cvi---*/	if @amgm_ace01xc is not null
/*---amgm_cvi---*/	select @amgm_aid01xc = null
/*---amgm_cvi---*/	if @amgm_aidgmp is null select @amgm_aidgmp = ''
/*---amgm_cvi---*/	if @amgm_aidcma is null select @amgm_aidcma = ''
/*---amgm_cvi---*/	if @amgm_acecma is not null
/*---amgm_cvi---*/	select @amgm_aidcma = null
/*---amit_cvi---*/	if @amit_aidct1 is null select @amit_aidct1 = ''
/*---amit_cvi---*/	if @amit_anocri is null select @amit_anocri = 0
/*---amit_cvi---*/	if @amit_anocri_c is not null
/*---amit_cvi---*/	select @amit_anocri = convert(int,@amit_anocri_c)
/*---amit_cvi---*/	if @amit_aidcma is null select @amit_aidcma = ''
/*---amit_cvi---*/	if @amit_acecma is not null
/*---amit_cvi---*/	select @amit_aidcma = null
/*---amit_cvi---*/	if @amit_xidsft is null select @amit_xidsft = ''
/*---amit_cvi---*/	if @amit_cdtcpt is null select @amit_cdtcpt = ''
/*---amit_cvi---*/	if @amit_adtexc is null select @amit_adtexc = ''
/*---amit_cvi---*/	if @amit_amtcta1 is null select @amit_amtcta1 = $0
/*---amit_cvi---*/	if @amit_amtcta2 is null select @amit_amtcta2 = $0
/*---amit_cvi---*/	if @amit_acimt1 is null select @amit_acimt1 = 0
/*---amit_cvi---*/	if @amit_acimt1_c is not null
/*---amit_cvi---*/	select @amit_acimt1 = convert(tinyint,@amit_acimt1_c)
/*---amit_cvi---*/	if @amit_acimt2 is null select @amit_acimt2 = 0
/*---amit_cvi---*/	if @amit_acimt2_c is not null
/*---amit_cvi---*/	select @amit_acimt2 = convert(tinyint,@amit_acimt2_c)
/*---ammg_cvi---*/	if @ammg_aidgmm is null select @ammg_aidgmm = ''
/*---ammg_cvi---*/	if @ammg_achromm is null select @ammg_achromm = 0
/*---ammg_cvi---*/	if @ammg_achromm_c is not null
/*---ammg_cvi---*/	select @ammg_achromm = convert(int,@ammg_achromm_c)
/*---ammg_cvi---*/	if @ammg_aidlig1 is null select @ammg_aidlig1 = ''
/*---ammg_cvi---*/	if @ammg_aidlig2 is null select @ammg_aidlig2 = ''
/*---ammg_cvi---*/	if @ammg_acisme is null select @ammg_acisme = ''
/*---ammg_cvi---*/	if @ammg_acismvt is null select @ammg_acismvt = ''
/*---ammg_cvi---*/	if @ammg_acirmmt is null select @ammg_acirmmt = 0
/*---ammg_cvi---*/	if @ammg_acirmmt_c is not null
/*---ammg_cvi---*/	select @ammg_acirmmt = convert(int,@ammg_acirmmt_c)
/*---ammg_cvi---*/	if @ammg_azmvt is null select @ammg_azmvt = ''
/*---ammg_cvi---*/	if @ammg_azmvtc is null select @ammg_azmvtc = ''
/*---ammg_cvi---*/	if @ammg_azmvtoc is null select @ammg_azmvtoc = ''
/*---ammg_cvi---*/	if @ammg_aidcma is null select @ammg_aidcma = ''
/*---ammg_cvi---*/	if @ammg_acecma is not null
/*---ammg_cvi---*/	select @ammg_aidcma = null
/*---ammg_cvi---*/	if @ammg_adtng is null select @ammg_adtng = ''
/*---ammg_cvi---*/	if @ammg_adtdp is null select @ammg_adtdp = ''
/*---ammg_cvi---*/	if @ammg_adtvalb is null select @ammg_adtvalb = ''
/*---ammg_cvi---*/	if @ammg_adtcpn is null select @ammg_adtcpn = ''
/*---ammg_cvi---*/	if @ammg_adtcta is null select @ammg_adtcta = ''
/*---ammg_cvi---*/	if @ammg_riddevp is null select @ammg_riddevp = 0
/*---ammg_cvi---*/	if @ammg_riddevp_c is not null
/*---ammg_cvi---*/	select @ammg_riddevp = convert(smallint,@ammg_riddevp_c)
/*---ammg_cvi---*/	if @ammg_riddevc is null select @ammg_riddevc = 0
/*---ammg_cvi---*/	if @ammg_riddevc_c is not null
/*---ammg_cvi---*/	select @ammg_riddevc = convert(smallint,@ammg_riddevc_c)
/*---ammg_cvi---*/	if @ammg_riddevb is null select @ammg_riddevb = 0
/*---ammg_cvi---*/	if @ammg_riddevb_c is not null
/*---ammg_cvi---*/	select @ammg_riddevb = convert(smallint,@ammg_riddevb_c)
/*---ammg_cvi---*/	if @ammg_ridintb is null select @ammg_ridintb = ''
/*---ammg_cvi---*/	if @ammg_ridintd is null select @ammg_ridintd = ''
/*---ammg_cvi---*/	if @ammg_ridintn is null select @ammg_ridintn = ''
/*---ammg_cvi---*/	if @ammg_atxtcn is null select @ammg_atxtcn = 0
/*---ammg_cvi---*/	if @ammg_ridmex is null select @ammg_ridmex = 0
/*---ammg_cvi---*/	if @ammg_ridmex_c is not null
/*---ammg_cvi---*/	select @ammg_ridmex = convert(tinyint,@ammg_ridmex_c)
/*---ammg_cvi---*/	if @ammg_aqt1cot is null select @ammg_aqt1cot = 0
/*---ammg_cvi---*/	if @ammg_aqt1cot_c is not null
/*---ammg_cvi---*/	select @ammg_aqt1cot = convert(numeric(26,09),@ammg_aqt1cot_c)
/*---ammg_cvi---*/	if @ammg_aqt1ref is null select @ammg_aqt1ref = 0
/*---ammg_cvi---*/	if @ammg_aqt1ref_c is not null
/*---ammg_cvi---*/	select @ammg_aqt1ref = convert(numeric(26,09),@ammg_aqt1ref_c)
/*---ammg_cvi---*/	if @ammg_amtccot is null select @ammg_amtccot = $0
/*---ammg_cvi---*/	if @ammg_amtcref is null select @ammg_amtcref = $0
/*---ammg_cvi---*/	if @ammg_amt1cot is null select @ammg_amt1cot = $0
/*---ammg_cvi---*/	if @ammg_amt1pai is null select @ammg_amt1pai = $0
/*---ammg_cvi---*/	if @ammg_amt1ref is null select @ammg_amt1ref = $0
/*---ammg_cvi---*/	if @ammg_amtbpai is null select @ammg_amtbpai = $0
/*---ammg_cvi---*/	if @ammg_amtbcot is null select @ammg_amtbcot = $0
/*---ammg_cvi---*/	if @ammg_amtbref is null select @ammg_amtbref = $0
/*---ammg_cvi---*/	if @ammg_atxsbsd is null select @ammg_atxsbsd = $0
/*---ammg_cvi---*/	if @ammg_atxsbrc is null select @ammg_atxsbrc = $0
/*---ammg_cvi---*/	if @ammg_aqtres1 is null select @ammg_aqtres1 = 0
/*---ammg_cvi---*/	if @ammg_aqtres1_c is not null
/*---ammg_cvi---*/	select @ammg_aqtres1 = convert(numeric(26,09),@ammg_aqtres1_c)
/*---ammg_cvi---*/	if @ammg_aprres1 is null select @ammg_aprres1 = $0
/*---ammg_cvi---*/	if @ammg_aprhre1 is null select @ammg_aprhre1 = $0
/*---ammg_cvi---*/	if @ammg_aqtres2 is null select @ammg_aqtres2 = 0
/*---ammg_cvi---*/	if @ammg_aqtres2_c is not null
/*---ammg_cvi---*/	select @ammg_aqtres2 = convert(numeric(26,09),@ammg_aqtres2_c)
/*---ammg_cvi---*/	if @ammg_aprres2 is null select @ammg_aprres2 = $0
/*---ammg_cvi---*/	if @ammg_aprhre2 is null select @ammg_aprhre2 = $0
/*---ammg_cvi---*/	if @ammg_aqtres3 is null select @ammg_aqtres3 = 0
/*---ammg_cvi---*/	if @ammg_aqtres3_c is not null
/*---ammg_cvi---*/	select @ammg_aqtres3 = convert(numeric(26,09),@ammg_aqtres3_c)
/*---ammg_cvi---*/	if @ammg_aprres3 is null select @ammg_aprres3 = $0
/*---ammg_cvi---*/	if @ammg_aprhre3 is null select @ammg_aprhre3 = $0
/*---ammg_cvi---*/	if @ammg_aqtres4 is null select @ammg_aqtres4 = 0
/*---ammg_cvi---*/	if @ammg_aqtres4_c is not null
/*---ammg_cvi---*/	select @ammg_aqtres4 = convert(numeric(26,09),@ammg_aqtres4_c)
/*---ammg_cvi---*/	if @ammg_aprres4 is null select @ammg_aprres4 = $0
/*---ammg_cvi---*/	if @ammg_aprhre4 is null select @ammg_aprhre4 = $0
/*---ammg_cvi---*/	if @ammg_aqt1coe is null select @ammg_aqt1coe = 0
/*---ammg_cvi---*/	if @ammg_aqt1coe_c is not null
/*---ammg_cvi---*/	select @ammg_aqt1coe = convert(numeric(26,09),@ammg_aqt1coe_c)
/*---ammg_cvi---*/	if @ammg_aqt1ree is null select @ammg_aqt1ree = 0
/*---ammg_cvi---*/	if @ammg_aqt1ree_c is not null
/*---ammg_cvi---*/	select @ammg_aqt1ree = convert(numeric(26,09),@ammg_aqt1ree_c)
/*---ammg_cvi---*/	if @ammg_amtccoe is null select @ammg_amtccoe = $0
/*---ammg_cvi---*/	if @ammg_amtcree is null select @ammg_amtcree = $0
/*---ammg_cvi---*/	if @ammg_amtbpae is null select @ammg_amtbpae = $0
/*---ammg_cvi---*/	if @ammg_amtbcoe is null select @ammg_amtbcoe = $0
/*---ammg_cvi---*/	if @ammg_amtbree is null select @ammg_amtbree = $0
/*---ammg_cvi---*/	if @ammg_amtec1e is null select @ammg_amtec1e = $0
/*---ammg_cvi---*/	if @ammg_amtec2e is null select @ammg_amtec2e = $0
/*---ammg_cvi---*/	if @ammg_adttxc is null select @ammg_adttxc = ''
/*---ammg_cvi---*/	if @ammg_acrncot is null select @ammg_acrncot = 0
/*---ammg_cvi---*/	if @ammg_atxint is null select @ammg_atxint = 0
/*---ammg_cvi---*/	if @ammg_atxcotr is null select @ammg_atxcotr = 0
/*---ammg_cvi---*/	if @ammg_atxpair is null select @ammg_atxpair = 0
/*---ammg_cvi---*/	if @ammg_atxconv is null select @ammg_atxconv = 0
/*---ammg_cvi---*/	if @ammg_atxcote is null select @ammg_atxcote = 0
/*---ammg_cvi---*/	if @ammg_atxpaie is null select @ammg_atxpaie = 0
/*---amoa_cvi---*/	if @amoa_aidcoa is null select @amoa_aidcoa = ''
/*---amoa_cvi---*/	if @amoa_aidmop is null select @amoa_aidmop = ''
/*---amocm_cvi---*/	if @amocm_xidclg is null select @amocm_xidclg = ''
/*---amocm_cvi---*/	if @amocm_aidmoc is null select @amocm_aidmoc = ''
/*---amocm_cvi---*/	if @amocm_alcmoc is null select @amocm_alcmoc = ''
/*---amodm_cvi---*/	if @amodm_xidclg is null select @amodm_xidclg = ''
/*---amodm_cvi---*/	if @amodm_aidmod is null select @amodm_aidmod = 0
/*---amodm_cvi---*/	if @amodm_aidmod_c is not null
/*---amodm_cvi---*/	select @amodm_aidmod = convert(tinyint,@amodm_aidmod_c)
/*---amodm_cvi---*/	if @amodm_allmod is null select @amodm_allmod = ''
/*---amod_cvi---*/	if @amod_aidmod_c is not null
/*---amod_cvi---*/	select @amod_aidmod = convert(tinyint,@amod_aidmod_c)
/*---amoim_cvi---*/	if @amoim_xidclg is null select @amoim_xidclg = ''
/*---amoim_cvi---*/	if @amoim_aidmoi is null select @amoim_aidmoi = ''
/*---amoim_cvi---*/	if @amoim_alsmoi is null select @amoim_alsmoi = ''
/*---amoim_cvi---*/	if @amoim_alcmoi is null select @amoim_alcmoi = ''
/*---amoim_cvi---*/	if @amoim_allmoi is null select @amoim_allmoi = ''
/*---amopm_cvi---*/	if @amopm_xidclg is null select @amopm_xidclg = ''
/*---amopm_cvi---*/	if @amopm_aidmop is null select @amopm_aidmop = ''
/*---amopm_cvi---*/	if @amopm_alcmop is null select @amopm_alcmop = ''
/*---amopm_cvi---*/	if @amopm_allmop is null select @amopm_allmop = ''
/*---amop_cvi---*/	if @amop_aidcop is null select @amop_aidcop = ''
/*---amop_cvi---*/	if @amop_acdmop is null select @amop_acdmop = ''
/*---amoym_cvi---*/	if @amoym_xidclg is null select @amoym_xidclg = ''
/*---amoym_cvi---*/	if @amoym_aidmoy is null select @amoym_aidmoy = ''
/*---amoym_cvi---*/	if @amoym_alcmoy is null select @amoym_alcmoy = ''
/*---ampr_cvi---*/	if @ampr_aidprt is null select @ampr_aidprt = ''
/*---ampr_cvi---*/	if @ampr_adtges is null select @ampr_adtges = ''
/*---ampr_cvi---*/	if @ampr_anoges is null select @ampr_anoges = 0
/*---ampr_cvi---*/	if @ampr_anoges_c is not null
/*---ampr_cvi---*/	select @ampr_anoges = convert(smallint,@ampr_anoges_c)
/*---ampr_cvi---*/	if @ampr_amtpsnc is null select @ampr_amtpsnc = $0
/*---ampr_cvi---*/	if @ampr_amtpsnr is null select @ampr_amtpsnr = $0
/*---ampr_cvi---*/	if @ampr_amtprnc is null select @ampr_amtprnc = $0
/*---ampr_cvi---*/	if @ampr_amtprnr is null select @ampr_amtprnr = $0
/*---amrem_cvi---*/	if @amrem_xidclg is null select @amrem_xidclg = ''
/*---amrem_cvi---*/	if @amrem_aidmre is null select @amrem_aidmre = ''
/*---amrem_cvi---*/	if @amrem_alcmre is null select @amrem_alcmre = ''
/*---amrem_cvi---*/	if @amrem_allmre is null select @amrem_allmre = ''
/*---amsr_cvi---*/	if @amsr_aidprt is null select @amsr_aidprt = ''
/*---amsr_cvi---*/	if @amsr_adtges is null select @amsr_adtges = ''
/*---amsr_cvi---*/	if @amsr_anoger is null select @amsr_anoger = 0
/*---amsr_cvi---*/	if @amsr_anoger_c is not null
/*---amsr_cvi---*/	select @amsr_anoger = convert(smallint,@amsr_anoger_c)
/*---amsr_cvi---*/	if @amsr_xidsft is null select @amsr_xidsft = ''
/*---amsr_cvi---*/	if @amsr_xidsfte is null select @amsr_xidsfte = ''
/*---amsr_cvi---*/	if @amsr_aidmsro is null select @amsr_aidmsro = ''
/*---amsr_cvi---*/	if @amsr_adtvl is null select @amsr_adtvl = ''
/*---amsr_cvi---*/	if @amsr_aidtsr is null select @amsr_aidtsr = ''
/*---amsr_cvi---*/	if @amsr_aidcls is null select @amsr_aidcls = ''
/*---amsr_cvi---*/	if @amsr_aidcla is null select @amsr_aidcla = ''
/*---amsr_cvi---*/	if @amsr_acecla is not null
/*---amsr_cvi---*/	select @amsr_aidcla = null
/*---amsr_cvi---*/	if @amsr_ridintc is null select @amsr_ridintc = ''
/*---amsr_cvi---*/	if @amsr_bidinc is null select @amsr_bidinc = ''
/*---amsr_cvi---*/	if @amsr_adtcta is null select @amsr_adtcta = ''
/*---amsr_cvi---*/	if @amsr_ridintn is null select @amsr_ridintn = ''
/*---amsr_cvi---*/	if @amsr_adtng is null select @amsr_adtng = ''
/*---amsr_cvi---*/	if @amsr_ridintd is null select @amsr_ridintd = ''
/*---amsr_cvi---*/	if @amsr_adtdp is null select @amsr_adtdp = ''
/*---amsr_cvi---*/	if @amsr_ridintf is null select @amsr_ridintf = ''
/*---amsr_cvi---*/	if @amsr_adtvalf is null select @amsr_adtvalf = ''
/*---amsr_cvi---*/	if @amsr_aidcedf is null select @amsr_aidcedf = ''
/*---amsr_cvi---*/	if @amsr_riddevf is null select @amsr_riddevf = 0
/*---amsr_cvi---*/	if @amsr_riddevf_c is not null
/*---amsr_cvi---*/	select @amsr_riddevf = convert(smallint,@amsr_riddevf_c)
/*---amsr_cvi---*/	if @amsr_amtfpai is null select @amsr_amtfpai = $0
/*---amsr_cvi---*/	if @amsr_amtfref is null select @amsr_amtfref = $0
/*---amsr_cvi---*/	if @amsr_amtfvni is null select @amsr_amtfvni = $0
/*---amsr_cvi---*/	if @amsr_anbpart is null select @amsr_anbpart = $0
/*---amsr_cvi---*/	if @amsr_aidmref is null select @amsr_aidmref = ''
/*---amsr_cvi---*/	if @amsr_amtarer is null select @amsr_amtarer = 0
/*---amsr_cvi---*/	if @amsr_amtarer_c is not null
/*---amsr_cvi---*/	select @amsr_amtarer = convert(numeric(26,09),@amsr_amtarer_c)
/*---amsr_cvi---*/	if @amsr_ridinth is null select @amsr_ridinth = ''
/*---amsr_cvi---*/	if @amsr_aidcedh is null select @amsr_aidcedh = ''
/*---amsr_cvi---*/	if @amsr_riddevh is null select @amsr_riddevh = 0
/*---amsr_cvi---*/	if @amsr_riddevh_c is not null
/*---amsr_cvi---*/	select @amsr_riddevh = convert(smallint,@amsr_riddevh_c)
/*---amsr_cvi---*/	if @amsr_amthpai is null select @amsr_amthpai = $0
/*---amsr_cvi---*/	if @amsr_amthref is null select @amsr_amthref = $0
/*---amsr_cvi---*/	if @amsr_amthvni is null select @amsr_amthvni = $0
/*---amsr_cvi---*/	if @amsr_aidmreh is null select @amsr_aidmreh = ''
/*---amsr_cvi---*/	if @amsr_adtvalh is null select @amsr_adtvalh = ''
/*---amsr_cvi---*/	if @amsr_ridint3 is null select @amsr_ridint3 = ''
/*---amsr_cvi---*/	if @amsr_aidced3 is null select @amsr_aidced3 = ''
/*---amsr_cvi---*/	if @amsr_riddev3 is null select @amsr_riddev3 = 0
/*---amsr_cvi---*/	if @amsr_riddev3_c is not null
/*---amsr_cvi---*/	select @amsr_riddev3 = convert(smallint,@amsr_riddev3_c)
/*---amsr_cvi---*/	if @amsr_amtr3pi is null select @amsr_amtr3pi = $0
/*---amsr_cvi---*/	if @amsr_amtr3rf is null select @amsr_amtr3rf = $0
/*---amsr_cvi---*/	if @amsr_aidmre3 is null select @amsr_aidmre3 = ''
/*---amsr_cvi---*/	if @amsr_adtval3 is null select @amsr_adtval3 = ''
/*---amsr_cvi---*/	if @amsr_ridint4 is null select @amsr_ridint4 = ''
/*---amsr_cvi---*/	if @amsr_aidced4 is null select @amsr_aidced4 = ''
/*---amsr_cvi---*/	if @amsr_riddev4 is null select @amsr_riddev4 = 0
/*---amsr_cvi---*/	if @amsr_riddev4_c is not null
/*---amsr_cvi---*/	select @amsr_riddev4 = convert(smallint,@amsr_riddev4_c)
/*---amsr_cvi---*/	if @amsr_amtr4pi is null select @amsr_amtr4pi = $0
/*---amsr_cvi---*/	if @amsr_amtr4rf is null select @amsr_amtr4rf = $0
/*---amsr_cvi---*/	if @amsr_aidmre4 is null select @amsr_aidmre4 = ''
/*---amsr_cvi---*/	if @amsr_adtval4 is null select @amsr_adtval4 = ''
/*---amsr_cvi---*/	if @amsr_ridint5 is null select @amsr_ridint5 = ''
/*---amsr_cvi---*/	if @amsr_aidced5 is null select @amsr_aidced5 = ''
/*---amsr_cvi---*/	if @amsr_riddev5 is null select @amsr_riddev5 = 0
/*---amsr_cvi---*/	if @amsr_riddev5_c is not null
/*---amsr_cvi---*/	select @amsr_riddev5 = convert(smallint,@amsr_riddev5_c)
/*---amsr_cvi---*/	if @amsr_amtr5pi is null select @amsr_amtr5pi = $0
/*---amsr_cvi---*/	if @amsr_amtr5rf is null select @amsr_amtr5rf = $0
/*---amsr_cvi---*/	if @amsr_aidmre5 is null select @amsr_aidmre5 = ''
/*---amsr_cvi---*/	if @amsr_adtval5 is null select @amsr_adtval5 = ''
/*---amsr_cvi---*/	if @amsr_ridint7 is null select @amsr_ridint7 = ''
/*---amsr_cvi---*/	if @amsr_aidced7 is null select @amsr_aidced7 = ''
/*---amsr_cvi---*/	if @amsr_riddev7 is null select @amsr_riddev7 = 0
/*---amsr_cvi---*/	if @amsr_riddev7_c is not null
/*---amsr_cvi---*/	select @amsr_riddev7 = convert(smallint,@amsr_riddev7_c)
/*---amsr_cvi---*/	if @amsr_amtr7pi is null select @amsr_amtr7pi = $0
/*---amsr_cvi---*/	if @amsr_amtr7rf is null select @amsr_amtr7rf = $0
/*---amsr_cvi---*/	if @amsr_aidmre7 is null select @amsr_aidmre7 = ''
/*---amsr_cvi---*/	if @amsr_adtval7 is null select @amsr_adtval7 = ''
/*---amsr_cvi---*/	if @amsr_aidnsr is null select @amsr_aidnsr = ''
/*---amsr_cvi---*/	if @amsr_ridintj is null select @amsr_ridintj = ''
/*---amsr_cvi---*/	if @amsr_aidcedj is null select @amsr_aidcedj = ''
/*---amsr_cvi---*/	if @amsr_riddevj is null select @amsr_riddevj = 0
/*---amsr_cvi---*/	if @amsr_riddevj_c is not null
/*---amsr_cvi---*/	select @amsr_riddevj = convert(smallint,@amsr_riddevj_c)
/*---amsr_cvi---*/	if @amsr_aidmrej is null select @amsr_aidmrej = ''
/*---amsr_cvi---*/	if @amsr_adtvalj is null select @amsr_adtvalj = ''
/*---amsr_cvi---*/	if @amsr_amtjpai is null select @amsr_amtjpai = $0
/*---amsr_cvi---*/	if @amsr_amtjref is null select @amsr_amtjref = $0
/*---amsr_cvi---*/	if @amsr_azromad is null select @amsr_azromad = ''
/*---amsr_cvi---*/	if @amsr_aznpmad is null select @amsr_aznpmad = ''
/*---amsr_cvi---*/	if @amsr_azrpsr is null select @amsr_azrpsr = ''
/*---amsr_cvi---*/	if @amsr_azrpsro is null select @amsr_azrpsro = ''
/*---amsr_cvi---*/	if @amsr_atxpair is null select @amsr_atxpair = 0
/*---amsr_cvi---*/	if @amsr_atxvnir is null select @amsr_atxvnir = 0
/*---amswm_cvi---*/	if @amswm_xidclg is null select @amswm_xidclg = ''
/*---amswm_cvi---*/	if @amswm_aidmsw is null select @amswm_aidmsw = ''
/*---amswm_cvi---*/	if @amswm_alcmsw is null select @amswm_alcmsw = ''
/*---amswm_cvi---*/	if @amswm_allmsw is null select @amswm_allmsw = ''
/*---amt1_cvi---*/	if @amt1_aisspr1 is null select @amt1_aisspr1 = ''
/*---amt1_cvi---*/	if @amt1_acesta1 is null select @amt1_acesta1 = ''
/*---amt1_cvi---*/	if @amt1_risintd is null select @amt1_risintd = ''
/*---amt1_cvi---*/	if @amt1_risintn is null select @amt1_risintn = ''
/*---amt1_cvi---*/	if @amt1_adsdp is null select @amt1_adsdp = ''
/*---amt1_cvi---*/	if @amt1_adsng is null select @amt1_adsng = ''
/*---amt1_cvi---*/	if @amt1_aqs1cot is null select @amt1_aqs1cot = ''
/*---amt1_cvi---*/	if @amt1_aqs1ref is null select @amt1_aqs1ref = ''
/*---amt1_cvi---*/	if @amt1_amsbcot is null select @amt1_amsbcot = ''
/*---amt1_cvi---*/	if @amt1_amsbpai is null select @amt1_amsbpai = ''
/*---amt1_cvi---*/	if @amt1_amsbref is null select @amt1_amsbref = ''
/*---amt1_cvi---*/	if @amt1_amsncot is null select @amt1_amsncot = ''
/*---amt1_cvi---*/	if @amt1_amsnpai is null select @amt1_amsnpai = ''
/*---amt1_cvi---*/	if @amt1_amsnref is null select @amt1_amsnref = ''
/*---amt1_cvi---*/	if @amt1_adsvalb is null select @amt1_adsvalb = ''
/*---amt1_cvi---*/	if @amt1_risintb is null select @amt1_risintb = ''
/*---amt1_cvi---*/	if @amt1_rcedevb is null select @amt1_rcedevb = ''
/*---amt1_cvi---*/	if @amt1_adscpn is null select @amt1_adscpn = ''
/*---amt1_cvi---*/	if @amt1_amsccot is null select @amt1_amsccot = ''
/*---amt1_cvi---*/	if @amt1_amscref is null select @amt1_amscref = ''
/*---amt1_cvi---*/	if @amt1_afsfcot is null select @amt1_afsfcot = ''
/*---amt1_cvi---*/	if @amt1_afsfpai is null select @amt1_afsfpai = ''
/*---amt1_cvi---*/	if @amt1_afsfref is null select @amt1_afsfref = ''
/*---amt1_cvi---*/	if @amt1_afsocot is null select @amt1_afsocot = ''
/*---amt1_cvi---*/	if @amt1_afsopai is null select @amt1_afsopai = ''
/*---amt1_cvi---*/	if @amt1_afsoref is null select @amt1_afsoref = ''
/*---amt1_cvi---*/	if @amt1_adsvalo is null select @amt1_adsvalo = ''
/*---amt1_cvi---*/	if @amt1_risinto is null select @amt1_risinto = ''
/*---amt1_cvi---*/	if @amt1_rcedevo is null select @amt1_rcedevo = ''
/*---amt1_cvi---*/	if @amt1_afslcot is null select @amt1_afslcot = ''
/*---amt1_cvi---*/	if @amt1_afslpai is null select @amt1_afslpai = ''
/*---amt1_cvi---*/	if @amt1_afslref is null select @amt1_afslref = ''
/*---amt1_cvi---*/	if @amt1_adsvall is null select @amt1_adsvall = ''
/*---amt1_cvi---*/	if @amt1_risintl is null select @amt1_risintl = ''
/*---amt1_cvi---*/	if @amt1_rcedevl is null select @amt1_rcedevl = ''
/*---amt1_cvi---*/	if @amt1_afsicot is null select @amt1_afsicot = ''
/*---amt1_cvi---*/	if @amt1_afsipai is null select @amt1_afsipai = ''
/*---amt1_cvi---*/	if @amt1_afsiref is null select @amt1_afsiref = ''
/*---amt1_cvi---*/	if @amt1_adsvali is null select @amt1_adsvali = ''
/*---amt1_cvi---*/	if @amt1_risinti is null select @amt1_risinti = ''
/*---amt1_cvi---*/	if @amt1_rcedevi is null select @amt1_rcedevi = ''
/*---amt1_cvi---*/	if @amt1_afstcot is null select @amt1_afstcot = ''
/*---amt1_cvi---*/	if @amt1_afstpai is null select @amt1_afstpai = ''
/*---amt1_cvi---*/	if @amt1_afstref is null select @amt1_afstref = ''
/*---amt1_cvi---*/	if @amt1_adsvalt is null select @amt1_adsvalt = ''
/*---amt1_cvi---*/	if @amt1_risintt is null select @amt1_risintt = ''
/*---amt1_cvi---*/	if @amt1_rcedevt is null select @amt1_rcedevt = ''
/*---amt1_cvi---*/	if @amt1_amsscot is null select @amt1_amsscot = ''
/*---amt1_cvi---*/	if @amt1_amsspai is null select @amt1_amsspai = ''
/*---amt1_cvi---*/	if @amt1_amssref is null select @amt1_amssref = ''
/*---amt1_cvi---*/	if @amt1_adsvals is null select @amt1_adsvals = ''
/*---amt1_cvi---*/	if @amt1_rcedevs is null select @amt1_rcedevs = ''
/*---amt1_cvi---*/	if @amt1_risints is null select @amt1_risints = ''
/*---amt1_cvi---*/	if @amt1_aismoil is null select @amt1_aismoil = ''
/*---amt1_cvi---*/	if @amt1_atstcn is null select @amt1_atstcn = ''
/*---amt1_cvi---*/	if @amt1_ace01bi is null select @amt1_ace01bi = ''
/*---amt1_cvi---*/	if @amt1_biscon is null select @amt1_biscon = ''
/*---amt1_cvi---*/	if @amt1_acsncot is null select @amt1_acsncot = ''
/*---amt1_cvi---*/	if @amt1_rismex is null select @amt1_rismex = ''
/*---amt1_cvi---*/	if @amt1_apsecot is null select @amt1_apsecot = ''
/*---amt1_cvi---*/	if @amt1_apseref is null select @amt1_apseref = ''
/*---amt1_cvi---*/	if @amt1_amsqpai is null select @amt1_amsqpai = ''
/*---amt1_cvi---*/	if @amt1_amsqref is null select @amt1_amsqref = ''
/*---amt1_cvi---*/	if @amt1_risintq is null select @amt1_risintq = ''
/*---amt1_cvi---*/	if @amt1_rcedevq is null select @amt1_rcedevq = ''
/*---amt1_cvi---*/	if @amt1_aceplar is null select @amt1_aceplar = ''
/*---amt2_cvi---*/	if @amt2_aiscev is null select @amt2_aiscev = ''
/*---amt2_cvi---*/	if @amt2_acecev is null select @amt2_acecev = ''
/*---amt2_cvi---*/	if @amt2_aisori is null select @amt2_aisori = ''
/*---amt2_cvi---*/	if @amt2_acepla is null select @amt2_acepla = ''
/*---amt2_cvi---*/	if @amt2_aisspr1 is null select @amt2_aisspr1 = ''
/*---amt2_cvi---*/	if @amt2_acesta1 is null select @amt2_acesta1 = ''
/*---amt2_cvi---*/	if @amt2_risintd is null select @amt2_risintd = ''
/*---amt2_cvi---*/	if @amt2_risintn is null select @amt2_risintn = ''
/*---amt2_cvi---*/	if @amt2_risintb is null select @amt2_risintb = ''
/*---amt2_cvi---*/	if @amt2_adsdp is null select @amt2_adsdp = ''
/*---amt2_cvi---*/	if @amt2_adsng is null select @amt2_adsng = ''
/*---amt2_cvi---*/	if @amt2_rcedevb is null select @amt2_rcedevb = ''
/*---amt2_cvi---*/	if @amt2_adsvalb is null select @amt2_adsvalb = ''
/*---amt2_cvi---*/	if @amt2_aqs1cot is null select @amt2_aqs1cot = ''
/*---amt2_cvi---*/	if @amt2_aqs1ref is null select @amt2_aqs1ref = ''
/*---amt2_cvi---*/	if @amt2_aqs2cot is null select @amt2_aqs2cot = ''
/*---amt2_cvi---*/	if @amt2_aqs2ref is null select @amt2_aqs2ref = ''
/*---amt2_cvi---*/	if @amt2_acs1cot is null select @amt2_acs1cot = ''
/*---amt2_cvi---*/	if @amt2_acs1ref is null select @amt2_acs1ref = ''
/*---amt2_cvi---*/	if @amt2_rismex1 is null select @amt2_rismex1 = ''
/*---amt2_cvi---*/	if @amt2_acs2cot is null select @amt2_acs2cot = ''
/*---amt2_cvi---*/	if @amt2_acs2ref is null select @amt2_acs2ref = ''
/*---amt2_cvi---*/	if @amt2_rismex2 is null select @amt2_rismex2 = ''
/*---amt2_cvi---*/	if @amt2_anspar1 is null select @amt2_anspar1 = ''
/*---amt2_cvi---*/	if @amt2_anspar2 is null select @amt2_anspar2 = ''
/*---amt2_cvi---*/	if @amt2_ams1cot is null select @amt2_ams1cot = ''
/*---amt2_cvi---*/	if @amt2_ams1pai is null select @amt2_ams1pai = ''
/*---amt2_cvi---*/	if @amt2_ams1ref is null select @amt2_ams1ref = ''
/*---amt2_cvi---*/	if @amt2_amsucot is null select @amt2_amsucot = ''
/*---amt2_cvi---*/	if @amt2_amsupai is null select @amt2_amsupai = ''
/*---amt2_cvi---*/	if @amt2_amsuref is null select @amt2_amsuref = ''
/*---amt2_cvi---*/	if @amt2_azrfost is null select @amt2_azrfost = ''
/*---amt2_cvi---*/	if @amt2_ais01is is null select @amt2_ais01is = ''
/*---amt2_cvi---*/	if @amt2_amsccot is null select @amt2_amsccot = ''
/*---amt2_cvi---*/	if @amt2_amscref is null select @amt2_amscref = ''
/*---amt2_cvi---*/	if @amt2_adscpn is null select @amt2_adscpn = ''
/*---amt2_cvi---*/	if @amt2_risint2 is null select @amt2_risint2 = ''
/*---amt2_cvi---*/	if @amt2_risint8 is null select @amt2_risint8 = ''
/*---amt2_cvi---*/	if @amt2_ace01bi is null select @amt2_ace01bi = ''
/*---amt2_cvi---*/	if @amt2_aidlig1 is null select @amt2_aidlig1 = ''
/*---amt2_cvi---*/	if @amt2_aidlig2 is null select @amt2_aidlig2 = ''
/*---amt2_cvi---*/	if @amt2_rmscour is null select @amt2_rmscour = ''
/*---amt2_cvi---*/	if @amt2_rsxccn is null select @amt2_rsxccn = ''
/*---amt2_cvi---*/	if @amt2_ristitr is null select @amt2_ristitr = ''
/*---amt2_cvi---*/	if @amt2_rnbqoec is null select @amt2_rnbqoec = ''
/*---amt2_cvi---*/	if @amt2_asxpair is null select @amt2_asxpair = ''
/*---amt2_cvi---*/	if @amt2_asxcotr is null select @amt2_asxcotr = ''
/*---amt2_cvi---*/	if @amt2_asxconv is null select @amt2_asxconv = ''
/*---amt2_cvi---*/	if @amt2_aceplar is null select @amt2_aceplar = ''
/*---amt3_cvi---*/	if @amt3_acsscot is null select @amt3_acsscot = ''
/*---amt3_cvi---*/	if @amt3_rismexs is null select @amt3_rismexs = ''
/*---amt3_cvi---*/	if @amt3_amsncot is null select @amt3_amsncot = ''
/*---amt3_cvi---*/	if @amt3_amsnpai is null select @amt3_amsnpai = ''
/*---amt3_cvi---*/	if @amt3_amsnref is null select @amt3_amsnref = ''
/*---amt3_cvi---*/	if @amt3_apsecot is null select @amt3_apsecot = ''
/*---amt3_cvi---*/	if @amt3_apseref is null select @amt3_apseref = ''
/*---amt3_cvi---*/	if @amt3_amspric is null select @amt3_amspric = ''
/*---amt3_cvi---*/	if @amt3_amsprir is null select @amt3_amsprir = ''
/*---amt3_cvi---*/	if @amt3_amsprip is null select @amt3_amsprip = ''
/*---amt3_cvi---*/	if @amt3_amspvic is null select @amt3_amspvic = ''
/*---amt3_cvi---*/	if @amt3_amspvir is null select @amt3_amspvir = ''
/*---amt3_cvi---*/	if @amt3_amspvip is null select @amt3_amspvip = ''
/*---amt3_cvi---*/	if @amt3_amspvtc is null select @amt3_amspvtc = ''
/*---amt3_cvi---*/	if @amt3_amspvtr is null select @amt3_amspvtr = ''
/*---amt3_cvi---*/	if @amt3_amspvtp is null select @amt3_amspvtp = ''
/*---amt4_cvi---*/	if @amt4_bcecmo is null select @amt4_bcecmo = ''
/*---amt4_cvi---*/	if @amt4_bisgar is null select @amt4_bisgar = ''
/*---amt4_cvi---*/	if @amt4_risintn is null select @amt4_risintn = ''
/*---amt4_cvi---*/	if @amt4_adsng is null select @amt4_adsng = ''
/*---amt4_cvi---*/	if @amt4_risintb is null select @amt4_risintb = ''
/*---amt4_cvi---*/	if @amt4_adsvalb is null select @amt4_adsvalb = ''
/*---amt4_cvi---*/	if @amt4_rcedevb is null select @amt4_rcedevb = ''
/*---amt4_cvi---*/	if @amt4_afsfpai is null select @amt4_afsfpai = ''
/*---amt4_cvi---*/	if @amt4_afsfcot is null select @amt4_afsfcot = ''
/*---amt4_cvi---*/	if @amt4_afsfref is null select @amt4_afsfref = ''
/*---amt4_cvi---*/	if @amt4_amsbpai is null select @amt4_amsbpai = ''
/*---amt4_cvi---*/	if @amt4_amsbcot is null select @amt4_amsbcot = ''
/*---amt4_cvi---*/	if @amt4_amsbref is null select @amt4_amsbref = ''
/*---amtc_cvi---*/	if @amtc_aidmt4 is null select @amtc_aidmt4 = ''
/*---amtc_cvi---*/	if @amtc_aiscev is null select @amtc_aiscev = ''
/*---amtc_cvi---*/	if @amtc_acecev is null select @amtc_acecev = ''
/*---amtc_cvi---*/	if @amtc_aisori is null select @amtc_aisori = ''
/*---amtc_cvi---*/	if @amtc_acepla is null select @amtc_acepla = ''
/*---amtc_cvi---*/	if @amtc_risintd is null select @amtc_risintd = ''
/*---amtc_cvi---*/	if @amtc_aqs1cot is null select @amtc_aqs1cot = ''
/*---amtc_cvi---*/	if @amtc_acsncot is null select @amtc_acsncot = ''
/*---amtc_cvi---*/	if @amtc_rismex is null select @amtc_rismex = ''
/*---amtc_cvi---*/	if @amtc_amsncot is null select @amtc_amsncot = ''
/*---amtc_cvi---*/	if @amtc_amsnref is null select @amtc_amsnref = ''
/*---amtc_cvi---*/	if @amtc_adscpn is null select @amtc_adscpn = ''
/*---amtc_cvi---*/	if @amtc_amsccot is null select @amtc_amsccot = ''
/*---amtc_cvi---*/	if @amtc_amscref is null select @amtc_amscref = ''
/*---amtc_cvi---*/	if @amtc_afsfpai is null select @amtc_afsfpai = ''
/*---amtc_cvi---*/	if @amtc_afsfcot is null select @amtc_afsfcot = ''
/*---amtc_cvi---*/	if @amtc_afsfref is null select @amtc_afsfref = ''
/*---amtc_cvi---*/	if @amtc_amsbpai is null select @amtc_amsbpai = ''
/*---amtc_cvi---*/	if @amtc_amsbcot is null select @amtc_amsbcot = ''
/*---amtc_cvi---*/	if @amtc_amsbref is null select @amtc_amsbref = ''
/*---amtc_cvi---*/	if @amtc_ace01bi is null select @amtc_ace01bi = ''
/*---amte_cvi---*/	if @amte_xiduti is null select @amte_xiduti = ''
/*---amte_cvi---*/	if @amte_aisprt is null select @amte_aisprt = ''
/*---amte_cvi---*/	if @amte_adtmer is null select @amte_adtmer = ''
/*---amte_cvi---*/	if @amte_anomer is null select @amte_anomer = 0
/*---amte_cvi---*/	if @amte_anomer_c is not null
/*---amte_cvi---*/	select @amte_anomer = convert(smallint,@amte_anomer_c)
/*---amte_cvi---*/	if @amte_aisord is null select @amte_aisord = ''
/*---amte_cvi---*/	if @amte_xissft is null select @amte_xissft = ''
/*---amte_cvi---*/	if @amte_aistrp is null select @amte_aistrp = ''
/*---amte_cvi---*/	if @amte_aiscev is null select @amte_aiscev = ''
/*---amte_cvi---*/	if @amte_acecev is null select @amte_acecev = ''
/*---amte_cvi---*/	if @amte_aisori is null select @amte_aisori = ''
/*---amte_cvi---*/	if @amte_acepla is null select @amte_acepla = ''
/*---amte_cvi---*/	if @amte_acecma is null select @amte_acecma = ''
/*---amte_cvi---*/	if @amte_adscta is null select @amte_adscta = ''
/*---amte_cvi---*/	if @amte_aznpmad is null select @amte_aznpmad = ''
/*---amte_cvi---*/	if @amte_azromad is null select @amte_azromad = ''
/*---amte_cvi---*/	if @amte_aisama is null select @amte_aisama = ''
/*---amtn_cvi---*/	if @amtn_aidprt is null select @amtn_aidprt = ''
/*---amtn_cvi---*/	if @amtn_riddevz is null select @amtn_riddevz = 0
/*---amtn_cvi---*/	if @amtn_riddevz_c is not null
/*---amtn_cvi---*/	select @amtn_riddevz = convert(smallint,@amtn_riddevz_c)
/*---amtn_cvi---*/	if @amtn_adtngz is null select @amtn_adtngz = ''
/*---amtn_cvi---*/	if @amtn_ridintz is null select @amtn_ridintz = ''
/*---amtn_cvi---*/	if @amtn_azmvto is null select @amtn_azmvto = ''
/*---amtn_cvi---*/	if @amtn_azmvt is null select @amtn_azmvt = ''
/*---amtn_cvi---*/	if @amtn_aciof is null select @amtn_aciof = ''
/*---amtn_cvi---*/	if @amtn_azidmtn is null select @amtn_azidmtn = ''
/*---amtn_cvi---*/	if @amtn_rifval is null select @amtn_rifval = 0
/*---amtn_cvi---*/	if @amtn_rifval_c is not null
/*---amtn_cvi---*/	select @amtn_rifval = convert(int,@amtn_rifval_c)
/*---amtn_cvi---*/	if @amtn_amtftd is null select @amtn_amtftd = $0
/*---amtn_cvi---*/	if @amtn_amtftr is null select @amtn_amtftr = $0
/*---amtn_cvi---*/	if @amtn_amtdif is null select @amtn_amtdif = $0
/*---amtn_cvi---*/	if @amtn_azlob is null select @amtn_azlob = ''
/*---amtn_cvi---*/	if @amtn_azmvtl is null select @amtn_azmvtl = ''
/*---amtn_cvi---*/	if @amtn_adtliq is null select @amtn_adtliq = ''
/*---amtn_cvi---*/	if @amtn_adtvalz is null select @amtn_adtvalz = ''
/*---amto_cvi---*/	if @amto_aisind is null select @amto_aisind = ''
/*---amto_cvi---*/	if @amto_adsng is null select @amto_adsng = ''
/*---amto_cvi---*/	if @amto_rcedev1 is null select @amto_rcedev1 = ''
/*---amto_cvi---*/	if @amto_rcedev2 is null select @amto_rcedev2 = ''
/*---amto_cvi---*/	if @amto_risintb is null select @amto_risintb = ''
/*---amto_cvi---*/	if @amto_adsval is null select @amto_adsval = ''
/*---amto_cvi---*/	if @amto_amsregr is null select @amto_amsregr = ''
/*---amto_cvi---*/	if @amto_amsregc is null select @amto_amsregc = ''
/*---amto_cvi---*/	if @amto_amsnrr is null select @amto_amsnrr = ''
/*---amto_cvi---*/	if @amto_amsnrc is null select @amto_amsnrc = ''
/*---amto_cvi---*/	if @amto_amschar is null select @amto_amschar = ''
/*---amto_cvi---*/	if @amto_amschac is null select @amto_amschac = ''
/*---amto_cvi---*/	if @amto_amspror is null select @amto_amspror = ''
/*---amto_cvi---*/	if @amto_amsproc is null select @amto_amsproc = ''
/*---amto_cvi---*/	if @amto_amspvr is null select @amto_amspvr = ''
/*---amto_cvi---*/	if @amto_amspvc is null select @amto_amspvc = ''
/*---amto_cvi---*/	if @amto_amsmvr is null select @amto_amsmvr = ''
/*---amto_cvi---*/	if @amto_amsmvc is null select @amto_amsmvc = ''
/*---amto_cvi---*/	if @amto_amschcr is null select @amto_amschcr = ''
/*---amto_cvi---*/	if @amto_amschcc is null select @amto_amschcc = ''
/*---amto_cvi---*/	if @amto_amsprcr is null select @amto_amsprcr = ''
/*---amto_cvi---*/	if @amto_amsprcc is null select @amto_amsprcc = ''
/*---amto_cvi---*/	if @amto_amsar is null select @amto_amsar = ''
/*---amto_cvi---*/	if @amto_amsac is null select @amto_amsac = ''
/*---amto_cvi---*/	if @amto_atsdev1 is null select @amto_atsdev1 = ''
/*---amto_cvi---*/	if @amto_atsdev2 is null select @amto_atsdev2 = ''
/*---amto_cvi---*/	if @amto_aqsc is null select @amto_aqsc = ''
/*---amtrm_cvi---*/	if @amtrm_xidclg is null select @amtrm_xidclg = ''
/*---amtrm_cvi---*/	if @amtrm_aidmtr is null select @amtrm_aidmtr = 0
/*---amtrm_cvi---*/	if @amtrm_aidmtr_c is not null
/*---amtrm_cvi---*/	select @amtrm_aidmtr = convert(tinyint,@amtrm_aidmtr_c)
/*---amtrm_cvi---*/	if @amtrm_alcmtr is null select @amtrm_alcmtr = ''
/*---amtrm_cvi---*/	if @amtrm_allmtr is null select @amtrm_allmtr = ''
/*---amtr_cvi---*/	if @amtr_aidmtr_c is not null
/*---amtr_cvi---*/	select @amtr_aidmtr = convert(tinyint,@amtr_aidmtr_c)
/*---amts_cvi---*/	if @amts_xiduti is null select @amts_xiduti = ''
/*---amts_cvi---*/	if @amts_aidprt is null select @amts_aidprt = ''
/*---amts_cvi---*/	if @amts_adtmes is null select @amts_adtmes = ''
/*---amts_cvi---*/	if @amts_anomes is null select @amts_anomes = 0
/*---amts_cvi---*/	if @amts_anomes_c is not null
/*---amts_cvi---*/	select @amts_anomes = convert(smallint,@amts_anomes_c)
/*---amts_cvi---*/	if @amts_aisord is null select @amts_aisord = ''
/*---amts_cvi---*/	if @amts_xissft is null select @amts_xissft = ''
/*---amts_cvi---*/	if @amts_adsvl is null select @amts_adsvl = ''
/*---amts_cvi---*/	if @amts_aistsr is null select @amts_aistsr = ''
/*---amts_cvi---*/	if @amts_aiscls is null select @amts_aiscls = ''
/*---amts_cvi---*/	if @amts_aiscla is null select @amts_aiscla = ''
/*---amts_cvi---*/	if @amts_risintc is null select @amts_risintc = ''
/*---amts_cvi---*/	if @amts_aisinc is null select @amts_aisinc = ''
/*---amts_cvi---*/	if @amts_adscta is null select @amts_adscta = ''
/*---amts_cvi---*/	if @amts_risintf is null select @amts_risintf = ''
/*---amts_cvi---*/	if @amts_aiscedf is null select @amts_aiscedf = ''
/*---amts_cvi---*/	if @amts_risdevf is null select @amts_risdevf = ''
/*---amts_cvi---*/	if @amts_amsfpai is null select @amts_amsfpai = ''
/*---amts_cvi---*/	if @amts_amsfref is null select @amts_amsfref = ''
/*---amts_cvi---*/	if @amts_amsfvni is null select @amts_amsfvni = ''
/*---amts_cvi---*/	if @amts_anbpars is null select @amts_anbpars = ''
/*---amts_cvi---*/	if @amts_aismref is null select @amts_aismref = ''
/*---amts_cvi---*/	if @amts_adsvalf is null select @amts_adsvalf = ''
/*---amts_cvi---*/	if @amts_amsarer is null select @amts_amsarer = ''
/*---amts_cvi---*/	if @amts_risinth is null select @amts_risinth = ''
/*---amts_cvi---*/	if @amts_aiscedh is null select @amts_aiscedh = ''
/*---amts_cvi---*/	if @amts_risdevh is null select @amts_risdevh = ''
/*---amts_cvi---*/	if @amts_amshpai is null select @amts_amshpai = ''
/*---amts_cvi---*/	if @amts_amshref is null select @amts_amshref = ''
/*---amts_cvi---*/	if @amts_amshvni is null select @amts_amshvni = ''
/*---amts_cvi---*/	if @amts_aismreh is null select @amts_aismreh = ''
/*---amts_cvi---*/	if @amts_adsvalh is null select @amts_adsvalh = ''
/*---amts_cvi---*/	if @amts_risint3 is null select @amts_risint3 = ''
/*---amts_cvi---*/	if @amts_aisced3 is null select @amts_aisced3 = ''
/*---amts_cvi---*/	if @amts_risdev3 is null select @amts_risdev3 = ''
/*---amts_cvi---*/	if @amts_amsr3pi is null select @amts_amsr3pi = ''
/*---amts_cvi---*/	if @amts_amsr3rf is null select @amts_amsr3rf = ''
/*---amts_cvi---*/	if @amts_aismre3 is null select @amts_aismre3 = ''
/*---amts_cvi---*/	if @amts_adsval3 is null select @amts_adsval3 = ''
/*---amts_cvi---*/	if @amts_risint4 is null select @amts_risint4 = ''
/*---amts_cvi---*/	if @amts_aisced4 is null select @amts_aisced4 = ''
/*---amts_cvi---*/	if @amts_risdev4 is null select @amts_risdev4 = ''
/*---amts_cvi---*/	if @amts_amsr4pi is null select @amts_amsr4pi = ''
/*---amts_cvi---*/	if @amts_amsr4rf is null select @amts_amsr4rf = ''
/*---amts_cvi---*/	if @amts_aismre4 is null select @amts_aismre4 = ''
/*---amts_cvi---*/	if @amts_adsval4 is null select @amts_adsval4 = ''
/*---amts_cvi---*/	if @amts_risint5 is null select @amts_risint5 = ''
/*---amts_cvi---*/	if @amts_aisced5 is null select @amts_aisced5 = ''
/*---amts_cvi---*/	if @amts_risdev5 is null select @amts_risdev5 = ''
/*---amts_cvi---*/	if @amts_amsr5pi is null select @amts_amsr5pi = ''
/*---amts_cvi---*/	if @amts_amsr5rf is null select @amts_amsr5rf = ''
/*---amts_cvi---*/	if @amts_aismre5 is null select @amts_aismre5 = ''
/*---amts_cvi---*/	if @amts_adsval5 is null select @amts_adsval5 = ''
/*---amts_cvi---*/	if @amts_risint7 is null select @amts_risint7 = ''
/*---amts_cvi---*/	if @amts_aisced7 is null select @amts_aisced7 = ''
/*---amts_cvi---*/	if @amts_risdev7 is null select @amts_risdev7 = ''
/*---amts_cvi---*/	if @amts_amsr7pi is null select @amts_amsr7pi = ''
/*---amts_cvi---*/	if @amts_amsr7rf is null select @amts_amsr7rf = ''
/*---amts_cvi---*/	if @amts_aismre7 is null select @amts_aismre7 = ''
/*---amts_cvi---*/	if @amts_adsval7 is null select @amts_adsval7 = ''
/*---amts_cvi---*/	if @amts_aisnsr is null select @amts_aisnsr = ''
/*---amts_cvi---*/	if @amts_risintj is null select @amts_risintj = ''
/*---amts_cvi---*/	if @amts_aiscedj is null select @amts_aiscedj = ''
/*---amts_cvi---*/	if @amts_risdevj is null select @amts_risdevj = ''
/*---amts_cvi---*/	if @amts_aismrej is null select @amts_aismrej = ''
/*---amts_cvi---*/	if @amts_adsvalj is null select @amts_adsvalj = ''
/*---amts_cvi---*/	if @amts_amsjpai is null select @amts_amsjpai = ''
/*---amts_cvi---*/	if @amts_amsjref is null select @amts_amsjref = ''
/*---amts_cvi---*/	if @amts_azromad is null select @amts_azromad = ''
/*---amts_cvi---*/	if @amts_aznpmad is null select @amts_aznpmad = ''
/*---amts_cvi---*/	if @amts_azrpsr is null select @amts_azrpsr = ''
/*---amts_cvi---*/	if @amts_azrpsro is null select @amts_azrpsro = ''
/*---amttm_cvi---*/	if @amttm_xidclg is null select @amttm_xidclg = ''
/*---amttm_cvi---*/	if @amttm_aidmtt is null select @amttm_aidmtt = ''
/*---amttm_cvi---*/	if @amttm_alcmtt is null select @amttm_alcmtt = ''
/*---amttm_cvi---*/	if @amttm_allmtt is null select @amttm_allmtt = ''
/*---amva_cvi---*/	if @amva_aidcma is null select @amva_aidcma = ''
/*---amva_cvi---*/	if @amva_acecma is not null
/*---amva_cvi---*/	select @amva_aidcma = null
/*---amva_cvi---*/	if @amva_ridtin1 is null select @amva_ridtin1 = ''
/*---amva_cvi---*/	if @amva_ridmvi1 is null select @amva_ridmvi1 = ''
/*---amva_cvi---*/	if @amva_ridtin2 is null select @amva_ridtin2 = ''
/*---amva_cvi---*/	if @amva_ridmvi2 is null select @amva_ridmvi2 = ''
/*---amva_cvi---*/	if @amva_aidama is null select @amva_aidama = ''
/*---amvc_cvi---*/	if @amvc_aidma4 is null select @amvc_aidma4 = ''
/*---amvc_cvi---*/	if @amvc_aidlig1 is null select @amvc_aidlig1 = ''
/*---amvc_cvi---*/	if @amvc_aidligc is null select @amvc_aidligc = ''
/*---amvc_cvi---*/	if @amvc_ridintd is null select @amvc_ridintd = ''
/*---amvc_cvi---*/	if @amvc_adtdp is null select @amvc_adtdp = ''
/*---amvc_cvi---*/	if @amvc_aqt1cot is null select @amvc_aqt1cot = 0
/*---amvc_cvi---*/	if @amvc_aqt1cot_c is not null
/*---amvc_cvi---*/	select @amvc_aqt1cot = convert(numeric(26,09),@amvc_aqt1cot_c)
/*---amvc_cvi---*/	if @amvc_acrtx is null select @amvc_acrtx = 0
/*---amvc_cvi---*/	if @amvc_ridmex is null select @amvc_ridmex = 0
/*---amvc_cvi---*/	if @amvc_ridmex_c is not null
/*---amvc_cvi---*/	select @amvc_ridmex = convert(tinyint,@amvc_ridmex_c)
/*---amvc_cvi---*/	if @amvc_amtncot is null select @amvc_amtncot = $0
/*---amvc_cvi---*/	if @amvc_amtnref is null select @amvc_amtnref = $0
/*---amvc_cvi---*/	if @amvc_adtcpn is null select @amvc_adtcpn = ''
/*---amvc_cvi---*/	if @amvc_amtccot is null select @amvc_amtccot = $0
/*---amvc_cvi---*/	if @amvc_amtcref is null select @amvc_amtcref = $0
/*---amvc_cvi---*/	if @amvc_afrfpai is null select @amvc_afrfpai = $0
/*---amvc_cvi---*/	if @amvc_afrfcot is null select @amvc_afrfcot = $0
/*---amvc_cvi---*/	if @amvc_afrfref is null select @amvc_afrfref = $0
/*---amvc_cvi---*/	if @amvc_amtipai is null select @amvc_amtipai = $0
/*---amvc_cvi---*/	if @amvc_amticot is null select @amvc_amticot = $0
/*---amvc_cvi---*/	if @amvc_amtiref is null select @amvc_amtiref = $0
/*---amvc_cvi---*/	if @amvc_amtbpai is null select @amvc_amtbpai = $0
/*---amvc_cvi---*/	if @amvc_amtbcot is null select @amvc_amtbcot = $0
/*---amvc_cvi---*/	if @amvc_amtbref is null select @amvc_amtbref = $0
/*---amvc_cvi---*/	if @amvc_acespai is null select @amvc_acespai = $0
/*---amvc_cvi---*/	if @amvc_acescot is null select @amvc_acescot = $0
/*---amvc_cvi---*/	if @amvc_acesref is null select @amvc_acesref = $0
/*---amvc_cvi---*/	if @amvc_aid01bi is null select @amvc_aid01bi = '1'
/*---amvc_cvi---*/	if @amvc_ace01bi is not null
/*---amvc_cvi---*/	select @amvc_aid01bi = null
/*---amvc_cvi---*/	if @amvc_apmvpai is null select @amvc_apmvpai = $0
/*---amvc_cvi---*/	if @amvc_apmvcot is null select @amvc_apmvcot = $0
/*---amvc_cvi---*/	if @amvc_apmvref is null select @amvc_apmvref = $0
/*---amvg_cvi---*/	if @amvg_aidgmp is null select @amvg_aidgmp = ''
/*---amvg_cvi---*/	if @amvg_aidcma is null select @amvg_aidcma = ''
/*---amvg_cvi---*/	if @amvg_acecma is not null
/*---amvg_cvi---*/	select @amvg_aidcma = null
/*---amvg_cvi---*/	if @amvg_anomch is null select @amvg_anomch = 0
/*---amvg_cvi---*/	if @amvg_anomch_c is not null
/*---amvg_cvi---*/	select @amvg_anomch = convert(smallint,@amvg_anomch_c)
/*---amvl_cvi---*/	if @amvl_ridtin is null select @amvl_ridtin = ''
/*---amvl_cvi---*/	if @amvl_aidsta is null select @amvl_aidsta = ''
/*---amvl_cvi---*/	if @amvl_acesta is not null
/*---amvl_cvi---*/	select @amvl_aidsta = null
/*---amvl_cvi---*/	if @amvl_acimvl is null select @amvl_acimvl = 0
/*---amvl_cvi---*/	if @amvl_acimvl_c is not null
/*---amvl_cvi---*/	select @amvl_acimvl = convert(tinyint,@amvl_acimvl_c)
/*---amvo_cvi---*/	if @amvo_aidcma is null select @amvo_aidcma = ''
/*---amvo_cvi---*/	if @amvo_acecma is not null
/*---amvo_cvi---*/	select @amvo_aidcma = null
/*---amvo_cvi---*/	if @amvo_aidmop is null select @amvo_aidmop = ''
/*---amvr_cvi---*/	if @amvr_aidlig is null select @amvr_aidlig = ''
/*---amvr_cvi---*/	if @amvr_acirub is null select @amvr_acirub = ''
/*---amvr_cvi---*/	if @amvr_adteff is null select @amvr_adteff = ''
/*---amvr_cvi---*/	if @amvr_azvrub is null select @amvr_azvrub = ''
/*---amvr_cvi---*/	if @amvr_acimaj is null select @amvr_acimaj = ''
/*---amvum_cvi---*/	if @amvum_xidclg is null select @amvum_xidclg = ''
/*---amvum_cvi---*/	if @amvum_aidmvu is null select @amvum_aidmvu = ''
/*---amvum_cvi---*/	if @amvum_alcmvu is null select @amvum_alcmvu = ''
/*---amvum_cvi---*/	if @amvum_allmvu is null select @amvum_allmvu = ''
/*---anacm_cvi---*/	if @anacm_xidclg is null select @anacm_xidclg = ''
/*---anacm_cvi---*/	if @anacm_aidnac is null select @anacm_aidnac = ''
/*---anacm_cvi---*/	if @anacm_alcnac is null select @anacm_alcnac = ''
/*---anacm_cvi---*/	if @anacm_allnac is null select @anacm_allnac = ''
/*---anarm_cvi---*/	if @anarm_xidclg is null select @anarm_xidclg = ''
/*---anarm_cvi---*/	if @anarm_aidnar is null select @anarm_aidnar = ''
/*---anarm_cvi---*/	if @anarm_alcnar is null select @anarm_alcnar = ''
/*---anatm_cvi---*/	if @anatm_xidclg is null select @anatm_xidclg = ''
/*---anatm_cvi---*/	if @anatm_aidnat is null select @anatm_aidnat = ''
/*---anatm_cvi---*/	if @anatm_alcnat is null select @anatm_alcnat = ''
/*---anatm_cvi---*/	if @anatm_allnat is null select @anatm_allnat = ''
/*---anat_cvi---*/	if @anat_ridtvl is null select @anat_ridtvl = ''
/*---anat_cvi---*/	if @anat_ridmvi is null select @anat_ridmvi = ''
/*---anat_cvi---*/	if @anat_ridtrc is null select @anat_ridtrc = 0
/*---anat_cvi---*/	if @anat_ridtrc_c is not null
/*---anat_cvi---*/	select @anat_ridtrc = convert(tinyint,@anat_ridtrc_c)
/*---anfrm_cvi---*/	if @anfrm_xidclg is null select @anfrm_xidclg = ''
/*---anfrm_cvi---*/	if @anfrm_aidnfr is null select @anfrm_aidnfr = ''
/*---anfrm_cvi---*/	if @anfrm_alcnfr is null select @anfrm_alcnfr = ''
/*---anfrm_cvi---*/	if @anfrm_allnfr is null select @anfrm_allnfr = ''
/*---ansrm_cvi---*/	if @ansrm_xidclg is null select @ansrm_xidclg = ''
/*---ansrm_cvi---*/	if @ansrm_aidnsr is null select @ansrm_aidnsr = ''
/*---ansrm_cvi---*/	if @ansrm_alcnsr is null select @ansrm_alcnsr = ''
/*---ansrm_cvi---*/	if @ansrm_allnsr is null select @ansrm_allnsr = ''
/*---aocfm_cvi---*/	if @aocfm_xidclg is null select @aocfm_xidclg = ''
/*---aocfm_cvi---*/	if @aocfm_aidocf is null select @aocfm_aidocf = ''
/*---aocfm_cvi---*/	if @aocfm_aceocf is null select @aocfm_aceocf = ''
/*---aocfm_cvi---*/	if @aocfm_alcocf is null select @aocfm_alcocf = ''
/*---aocom_cvi---*/	if @aocom_xidclg is null select @aocom_xidclg = ''
/*---aocom_cvi---*/	if @aocom_aidoco is null select @aocom_aidoco = ''
/*---aocom_cvi---*/	if @aocom_aceoco is null select @aocom_aceoco = ''
/*---aocom_cvi---*/	if @aocom_alcoco is null select @aocom_alcoco = ''
/*---aocpm_cvi---*/	if @aocpm_xidclg is null select @aocpm_xidclg = ''
/*---aocpm_cvi---*/	if @aocpm_aidocp is null select @aocpm_aidocp = ''
/*---aocpm_cvi---*/	if @aocpm_aceocp is null select @aocpm_aceocp = ''
/*---aocpm_cvi---*/	if @aocpm_alcocp is null select @aocpm_alcocp = ''
/*---aocpm_cvi---*/	if @aocpm_allocp is null select @aocpm_allocp = ''
/*---aocrm_cvi---*/	if @aocrm_xidclg is null select @aocrm_xidclg = ''
/*---aocrm_cvi---*/	if @aocrm_aidocr is null select @aocrm_aidocr = ''
/*---aocrm_cvi---*/	if @aocrm_aceocr is null select @aocrm_aceocr = ''
/*---aocrm_cvi---*/	if @aocrm_alcocr is null select @aocrm_alcocr = ''
/*---aoffm_cvi---*/	if @aoffm_xidclg is null select @aoffm_xidclg = ''
/*---aoffm_cvi---*/	if @aoffm_aidoff is null select @aoffm_aidoff = ''
/*---aoffm_cvi---*/	if @aoffm_alsoff is null select @aoffm_alsoff = ''
/*---aoffm_cvi---*/	if @aoffm_alcoff is null select @aoffm_alcoff = ''
/*---aoffm_cvi---*/	if @aoffm_alloff is null select @aoffm_alloff = ''
/*---aopd_cvi---*/	if @aopd_aidtgp is null select @aopd_aidtgp = ''
/*---aopd_cvi---*/	if @aopd_aidcop is null select @aopd_aidcop = ''
/*---aopd_cvi---*/	if @aopd_aidmop is null select @aopd_aidmop = ''
/*---aope_cvi---*/	if @aope_aidtgp is null select @aope_aidtgp = ''
/*---aope_cvi---*/	if @aope_acdope is null select @aope_acdope = ''
/*---aope_cvi---*/	if @aope_xidsfte is null select @aope_xidsfte = ''
/*---aope_cvi---*/	if @aope_ridmvi is null select @aope_ridmvi = ''
/*---aope_cvi---*/	if @aope_aidtyp is null select @aope_aidtyp = ''
/*---aopi_cvi---*/	if @aopi_acdope2 is null select @aopi_acdope2 = ''
/*---aopi_cvi---*/	if @aopi_aidind is null select @aopi_aidind = ''
/*---aopi_cvi---*/	if @aopi_xidsfte is null select @aopi_xidsfte = ''
/*---aopp_cvi---*/	if @aopp_aidprt is null select @aopp_aidprt = ''
/*---aopp_cvi---*/	if @aopp_aidcop is null select @aopp_aidcop = ''
/*---aopp_cvi---*/	if @aopp_aidmop is null select @aopp_aidmop = ''
/*---aordm_cvi---*/	if @aordm_xidclg is null select @aordm_xidclg = ''
/*---aordm_cvi---*/	if @aordm_aidord is null select @aordm_aidord = ''
/*---aordm_cvi---*/	if @aordm_alcord is null select @aordm_alcord = ''
/*---aordm_cvi---*/	if @aordm_allord is null select @aordm_allord = ''
/*---aosdm_cvi---*/	if @aosdm_xidclg is null select @aosdm_xidclg = ''
/*---aosdm_cvi---*/	if @aosdm_aidosd is null select @aosdm_aidosd = ''
/*---aosdm_cvi---*/	if @aosdm_alcosd is null select @aosdm_alcosd = ''
/*---aosdm_cvi---*/	if @aosdm_allosd is null select @aosdm_allosd = ''
/*---apac_cvi---*/	if @apac_acitrt is null select @apac_acitrt = ''
/*---apac_cvi---*/	if @apac_azmvt is null select @apac_azmvt = ''
/*---apac_cvi---*/	if @apac_azmvto is null select @apac_azmvto = ''
/*---apac_cvi---*/	if @apac_aciom is null select @apac_aciom = ''
/*---apac_cvi---*/	if @apac_azprtc is null select @apac_azprtc = ''
/*---apac_cvi---*/	if @apac_acismvt is null select @apac_acismvt = ''
/*---apac_cvi---*/	if @apac_acirmvt is null select @apac_acirmvt = 0
/*---apac_cvi---*/	if @apac_acirmvt_c is not null
/*---apac_cvi---*/	select @apac_acirmvt = convert(smallint,@apac_acirmvt_c)
/*---apac_cvi---*/	if @apac_aidprt is null select @apac_aidprt = ''
/*---apac_cvi---*/	if @apac_azmvtc is null select @apac_azmvtc = ''
/*---apac_cvi---*/	if @apac_azmvtoc is null select @apac_azmvtoc = ''
/*---apac_cvi---*/	if @apac_aznpmad is null select @apac_aznpmad = ''
/*---apac_cvi---*/	if @apac_aznpmac is null select @apac_aznpmac = ''
/*---apac_cvi---*/	if @apac_adtddt is null select @apac_adtddt = ''
/*---apac_cvi---*/	if @apac_aid01ar is null select @apac_aid01ar = '1'
/*---apac_cvi---*/	if @apac_ace01ar is not null
/*---apac_cvi---*/	select @apac_aid01ar = null
/*---apar_cvi---*/	if @apar_aidpar_c is not null
/*---apar_cvi---*/	select @apar_aidpar = convert(tinyint,@apar_aidpar_c)
/*---apar_cvi---*/	if @apar_allpar is null select @apar_allpar = ''
/*---apat_cvi---*/	if @apat_aidtyp is null select @apat_aidtyp = ''
/*---apat_cvi---*/	if @apat_aztya is null select @apat_aztya = ''
/*---apat_cvi---*/	if @apat_azposa is null select @apat_azposa = 0
/*---apat_cvi---*/	if @apat_azposa_c is not null
/*---apat_cvi---*/	select @apat_azposa = convert(tinyint,@apat_azposa_c)
/*---apat_cvi---*/	if @apat_alltya is null select @apat_alltya = ''
/*---apat_cvi---*/	if @apat_acitya is null select @apat_acitya = ''
/*---apcb_cvi---*/	if @apcb_aidprt is null select @apcb_aidprt = ''
/*---apcb_cvi---*/	if @apcb_riddevz is null select @apcb_riddevz = 0
/*---apcb_cvi---*/	if @apcb_riddevz_c is not null
/*---apcb_cvi---*/	select @apcb_riddevz = convert(smallint,@apcb_riddevz_c)
/*---apcb_cvi---*/	if @apcb_ridintz is null select @apcb_ridintz = ''
/*---apcb_cvi---*/	if @apcb_adtefcc is null select @apcb_adtefcc = ''
/*---apcb_cvi---*/	if @apcb_azcptbq is null select @apcb_azcptbq = ''
/*---apcb_cvi---*/	if @apcb_azcdbqe is null select @apcb_azcdbqe = ''
/*---apcb_cvi---*/	if @apcb_bidabq is null select @apcb_bidabq = ''
/*---apcb_cvi---*/	if @apcb_azciban is null select @apcb_azciban = ''
/*---apcb_cvi---*/	if @apcb_aid01oc is null select @apcb_aid01oc = '1'
/*---apcb_cvi---*/	if @apcb_ace01oc is not null
/*---apcb_cvi---*/	select @apcb_aid01oc = null
/*---apcd_cvi---*/	if @apcd_aidprt is null select @apcd_aidprt = ''
/*---apcd_cvi---*/	if @apcd_ridintz is null select @apcd_ridintz = ''
/*---apcd_cvi---*/	if @apcd_adtefcc is null select @apcd_adtefcc = ''
/*---apcd_cvi---*/	if @apcd_azcptdp is null select @apcd_azcptdp = ''
/*---apcd_cvi---*/	if @apcd_alccdp is null select @apcd_alccdp = ''
/*---apcd_cvi---*/	if @apcd_allcdp is null select @apcd_allcdp = ''
/*---apcd_cvi---*/	if @apcd_aid01oc is null select @apcd_aid01oc = '1'
/*---apcd_cvi---*/	if @apcd_ace01oc is not null
/*---apcd_cvi---*/	select @apcd_aid01oc = null
/*---apcd_cvi---*/	if @apcd_azciban is null select @apcd_azciban = ''
/*---apcv_cvi---*/	if @apcv_allpcv is null select @apcv_allpcv = ''
/*---apcv_cvi---*/	if @apcv_aid01cv is null select @apcv_aid01cv = '1'
/*---apcv_cvi---*/	if @apcv_ace01cv is not null
/*---apcv_cvi---*/	select @apcv_aid01cv = null
/*---aperm_cvi---*/	if @aperm_xidclg is null select @aperm_xidclg = ''
/*---aperm_cvi---*/	if @aperm_aidper is null select @aperm_aidper = ''
/*---aperm_cvi---*/	if @aperm_alcper is null select @aperm_alcper = ''
/*---apfg_cvi---*/	if @apfg_aidprt is null select @apfg_aidprt = ''
/*---apfg_cvi---*/	if @apfg_aidcla is null select @apfg_aidcla = ''
/*---apfg_cvi---*/	if @apfg_acecla is not null
/*---apfg_cvi---*/	select @apfg_aidcla = null
/*---apfg_cvi---*/	if @apfg_aidnfr is null select @apfg_aidnfr = ''
/*---apfg_cvi---*/	if @apfg_aidbtx is null select @apfg_aidbtx = ''
/*---apfg_cvi---*/	if @apfg_aidarr is null select @apfg_aidarr = ''
/*---apfg_cvi---*/	if @apfg_aidact is null select @apfg_aidact = ''
/*---apfg_cvi---*/	if @apfg_acdpos is null select @apfg_acdpos = ''
/*---apfg_cvi---*/	if @apfg_aidatxf is null select @apfg_aidatxf = ''
/*---apfg_cvi---*/	if @apfg_rqtbcjg is null select @apfg_rqtbcjg = $0
/*---apfg_cvi---*/	if @apfg_aidmoy is null select @apfg_aidmoy = ''
/*---apfg_cvi---*/	if @apfg_aidper is null select @apfg_aidper = ''
/*---apfg_cvi---*/	if @apfg_aidfree is null select @apfg_aidfree = ''
/*---apfg_cvi---*/	if @apfg_aidfred is null select @apfg_aidfred = ''
/*---apfg_cvi---*/	if @apfg_anbvlp is null select @apfg_anbvlp = 0
/*---apfg_cvi---*/	if @apfg_anbvlp_c is not null
/*---apfg_cvi---*/	select @apfg_anbvlp = convert(smallint,@apfg_anbvlp_c)
/*---apfg_cvi---*/	if @apfg_aidppr is null select @apfg_aidppr = ''
/*---apfg_cvi---*/	if @apfg_aceppr is not null
/*---apfg_cvi---*/	select @apfg_aidppr = null
/*---apfg_cvi---*/	if @apfg_anbprof is null select @apfg_anbprof = 0
/*---apfg_cvi---*/	if @apfg_anbprof_c is not null
/*---apfg_cvi---*/	select @apfg_anbprof = convert(smallint,@apfg_anbprof_c)
/*---apfg_cvi---*/	if @apfg_ridintp is null select @apfg_ridintp = ''
/*---apfg_cvi---*/	if @apfg_aid01dr is null select @apfg_aid01dr = '1'
/*---apfg_cvi---*/	if @apfg_ace01dr is not null
/*---apfg_cvi---*/	select @apfg_aid01dr = null
/*---apfg_cvi---*/	if @apfg_aid01tv is null select @apfg_aid01tv = '1'
/*---apfg_cvi---*/	if @apfg_ace01tv is not null
/*---apfg_cvi---*/	select @apfg_aid01tv = null
/*---apfg_cvi---*/	if @apfg_amtffix is null select @apfg_amtffix = $0
/*---apfg_cvi---*/	if @apfg_aid01tf is null select @apfg_aid01tf = '1'
/*---apfg_cvi---*/	if @apfg_ace01tf is not null
/*---apfg_cvi---*/	select @apfg_aid01tf = null
/*---apfg_cvi---*/	if @apfg_atxfrje is null select @apfg_atxfrje = $0
/*---apfg_cvi---*/	if @apfg_aid01pr is null select @apfg_aid01pr = '1'
/*---apfg_cvi---*/	if @apfg_ace01pr is not null
/*---apfg_cvi---*/	select @apfg_aid01pr = null
/*---apib_cvi---*/	if @apib_aidnat is null select @apib_aidnat = ''
/*---apib_cvi---*/	if @apib_aznomoi is null select @apib_aznomoi = ''
/*---apib_cvi---*/	if @apib_aidcevi is null select @apib_aidcevi = ''
/*---apib_cvi---*/	if @apib_rceval is null select @apib_rceval = ''
/*---apib_cvi---*/	if @apib_ridorii is null select @apib_ridorii = ''
/*---apigm_cvi---*/	if @apigm_xidclg is null select @apigm_xidclg = ''
/*---apigm_cvi---*/	if @apigm_aidpig is null select @apigm_aidpig = ''
/*---apigm_cvi---*/	if @apigm_alcpig is null select @apigm_alcpig = ''
/*---apigm_cvi---*/	if @apigm_allpig is null select @apigm_allpig = ''
/*---apmd_cvi---*/	if @apmd_aidprt is null select @apmd_aidprt = ''
/*---apmd_cvi---*/	if @apmd_adtvlo is null select @apmd_adtvlo = ''
/*---apmd_cvi---*/	if @apmd_riddev1 is null select @apmd_riddev1 = 0
/*---apmd_cvi---*/	if @apmd_riddev1_c is not null
/*---apmd_cvi---*/	select @apmd_riddev1 = convert(smallint,@apmd_riddev1_c)
/*---apmd_cvi---*/	if @apmd_riddev2 is null select @apmd_riddev2 = 0
/*---apmd_cvi---*/	if @apmd_riddev2_c is not null
/*---apmd_cvi---*/	select @apmd_riddev2 = convert(smallint,@apmd_riddev2_c)
/*---apmd_cvi---*/	if @apmd_ridplat is null select @apmd_ridplat = 0
/*---apmd_cvi---*/	if @apmd_ridplat_c is not null
/*---apmd_cvi---*/	select @apmd_ridplat = convert(smallint,@apmd_ridplat_c)
/*---apmd_cvi---*/	if @apmd_ridtcu is null select @apmd_ridtcu = 0
/*---apmd_cvi---*/	if @apmd_ridtcu_c is not null
/*---apmd_cvi---*/	select @apmd_ridtcu = convert(tinyint,@apmd_ridtcu_c)
/*---apmd_cvi---*/	if @apmd_ridorit is null select @apmd_ridorit = ''
/*---apmd_cvi---*/	if @apmd_aidcedt is null select @apmd_aidcedt = ''
/*---apmd_cvi---*/	if @apmd_aidcec is null select @apmd_aidcec = ''
/*---apmd_cvi---*/	if @apmd_adtcha is null select @apmd_adtcha = ''
/*---apmd_cvi---*/	if @apmd_rmtcou is null select @apmd_rmtcou = 0
/*---apml_cvi---*/	if @apml_adtvam is null select @apml_adtvam = ''
/*---apml_cvi---*/	if @apml_aidlig is null select @apml_aidlig = ''
/*---apml_cvi---*/	if @apml_adtvamp is null select @apml_adtvamp = ''
/*---apml_cvi---*/	if @apml_adtval is null select @apml_adtval = ''
/*---apml_cvi---*/	if @apml_azidpml is null select @apml_azidpml = ''
/*---apml_cvi---*/	if @apml_azidmel is null select @apml_azidmel = ''
/*---apml_cvi---*/	if @apml_aidcevv is null select @apml_aidcevv = ''
/*---apml_cvi---*/	if @apml_ridvalv is null select @apml_ridvalv = 0
/*---apml_cvi---*/	if @apml_ridvalv_c is not null
/*---apml_cvi---*/	select @apml_ridvalv = convert(int,@apml_ridvalv_c)
/*---apml_cvi---*/	if @apml_aidcecv is null select @apml_aidcecv = ''
/*---apml_cvi---*/	if @apml_aidocrv is null select @apml_aidocrv = ''
/*---apml_cvi---*/	if @apml_ridtcuv is null select @apml_ridtcuv = 0
/*---apml_cvi---*/	if @apml_ridtcuv_c is not null
/*---apml_cvi---*/	select @apml_ridtcuv = convert(tinyint,@apml_ridtcuv_c)
/*---apml_cvi---*/	if @apml_rdtorov is null select @apml_rdtorov = ''
/*---apml_cvi---*/	if @apml_ridmexv is null select @apml_ridmexv = 0
/*---apml_cvi---*/	if @apml_ridmexv_c is not null
/*---apml_cvi---*/	select @apml_ridmexv = convert(tinyint,@apml_ridmexv_c)
/*---apml_cvi---*/	if @apml_rmtcouv is null select @apml_rmtcouv = 0
/*---apml_cvi---*/	if @apml_ridvals is null select @apml_ridvals = 0
/*---apml_cvi---*/	if @apml_ridvals_c is not null
/*---apml_cvi---*/	select @apml_ridvals = convert(int,@apml_ridvals_c)
/*---apml_cvi---*/	if @apml_ridgvls is null select @apml_ridgvls = 0
/*---apml_cvi---*/	if @apml_ridgvls_c is not null
/*---apml_cvi---*/	select @apml_ridgvls = convert(int,@apml_ridgvls_c)
/*---apml_cvi---*/	if @apml_aqtcavb is null select @apml_aqtcavb = 0
/*---apml_cvi---*/	if @apml_aqtcavb_c is not null
/*---apml_cvi---*/	select @apml_aqtcavb = convert(numeric(26,09),@apml_aqtcavb_c)
/*---apml_cvi---*/	if @apml_aqtcvvb is null select @apml_aqtcvvb = 0
/*---apml_cvi---*/	if @apml_aqtcvvb_c is not null
/*---apml_cvi---*/	select @apml_aqtcvvb = convert(numeric(26,09),@apml_aqtcvvb_c)
/*---apml_cvi---*/	if @apml_aprxar is null select @apml_aprxar = $0
/*---apml_cvi---*/	if @apml_aprxac is null select @apml_aprxac = $0
/*---apml_cvi---*/	if @apml_aprxvr is null select @apml_aprxvr = $0
/*---apml_cvi---*/	if @apml_aprxvc is null select @apml_aprxvc = $0
/*---apml_cvi---*/	if @apml_amtvbra is null select @apml_amtvbra = $0
/*---apml_cvi---*/	if @apml_amtvbrv is null select @apml_amtvbrv = $0
/*---apml_cvi---*/	if @apml_amtvbca is null select @apml_amtvbca = $0
/*---apml_cvi---*/	if @apml_amtvbcv is null select @apml_amtvbcv = $0
/*---apml_cvi---*/	if @apml_amtmaca is null select @apml_amtmaca = $0
/*---apml_cvi---*/	if @apml_amtmacv is null select @apml_amtmacv = $0
/*---apml_cvi---*/	if @apml_amtmara is null select @apml_amtmara = $0
/*---apml_cvi---*/	if @apml_amtmarv is null select @apml_amtmarv = $0
/*---apml_cvi---*/	if @apml_aidmad is null select @apml_aidmad = ''
/*---apmt_cvi---*/	if @apmt_aidtyp is null select @apmt_aidtyp = ''
/*---apmt_cvi---*/	if @apmt_aztym is null select @apmt_aztym = ''
/*---apmt_cvi---*/	if @apmt_azposm is null select @apmt_azposm = 0
/*---apmt_cvi---*/	if @apmt_azposm_c is not null
/*---apmt_cvi---*/	select @apmt_azposm = convert(tinyint,@apmt_azposm_c)
/*---apmt_cvi---*/	if @apmt_alltym is null select @apmt_alltym = ''
/*---aporm_cvi---*/	if @aporm_xidclg is null select @aporm_xidclg = ''
/*---aporm_cvi---*/	if @aporm_aidpor is null select @aporm_aidpor = ''
/*---aporm_cvi---*/	if @aporm_alspor is null select @aporm_alspor = ''
/*---aposm_cvi---*/	if @aposm_xidclg is null select @aposm_xidclg = ''
/*---aposm_cvi---*/	if @aposm_aidpos is null select @aposm_aidpos = ''
/*---aposm_cvi---*/	if @aposm_acepos is null select @aposm_acepos = ''
/*---aposm_cvi---*/	if @aposm_alcpos is null select @aposm_alcpos = ''
/*---appe_cvi---*/	if @appe_aidprt is null select @appe_aidprt = ''
/*---appe_cvi---*/	if @appe_adtges is null select @appe_adtges = ''
/*---appe_cvi---*/	if @appe_aid01pf is null select @appe_aid01pf = '1'
/*---appe_cvi---*/	if @appe_ace01pf is not null
/*---appe_cvi---*/	select @appe_aid01pf = null
/*---appe_cvi---*/	if @appe_aidcls is null select @appe_aidcls = ''
/*---appe_cvi---*/	if @appe_aidcla is null select @appe_aidcla = ''
/*---appe_cvi---*/	if @appe_acecla is not null
/*---appe_cvi---*/	select @appe_aidcla = null
/*---appe_cvi---*/	if @appe_aidnsr is null select @appe_aidnsr = ''
/*---appe_cvi---*/	if @appe_aqtsous is null select @appe_aqtsous = 0
/*---appe_cvi---*/	if @appe_aqtsous_c is not null
/*---appe_cvi---*/	select @appe_aqtsous = convert(numeric(26,09),@appe_aqtsous_c)
/*---appe_cvi---*/	if @appe_amtsnet is null select @appe_amtsnet = $0
/*---appe_cvi---*/	if @appe_aqtrac is null select @appe_aqtrac = 0
/*---appe_cvi---*/	if @appe_aqtrac_c is not null
/*---appe_cvi---*/	select @appe_aqtrac = convert(numeric(26,09),@appe_aqtrac_c)
/*---appe_cvi---*/	if @appe_amtrnet is null select @appe_amtrnet = $0
/*---appg_cvi---*/	if @appg_xcduti is null select @appg_xcduti = ''
/*---apprm_cvi---*/	if @apprm_xidclg is null select @apprm_xidclg = ''
/*---apprm_cvi---*/	if @apprm_aidppr is null select @apprm_aidppr = ''
/*---apprm_cvi---*/	if @apprm_aceppr is null select @apprm_aceppr = ''
/*---apprm_cvi---*/	if @apprm_alsppr is null select @apprm_alsppr = ''
/*---apprm_cvi---*/	if @apprm_alcppr is null select @apprm_alcppr = ''
/*---apprm_cvi---*/	if @apprm_allppr is null select @apprm_allppr = ''
/*---appr_cvi---*/	if @appr_anbpro is null select @appr_anbpro = 0
/*---appr_cvi---*/	if @appr_anbpro_c is not null
/*---appr_cvi---*/	select @appr_anbpro = convert(smallint,@appr_anbpro_c)
/*---apra_cvi---*/	if @apra_aidrat is null select @apra_aidrat = ''
/*---apra_cvi---*/	if @apra_bidpop is null select @apra_bidpop = 0
/*---apra_cvi---*/	if @apra_bidpop_c is not null
/*---apra_cvi---*/	select @apra_bidpop = convert(tinyint,@apra_bidpop_c)
/*---aprb_cvi---*/	if @aprb_aidprt is null select @aprb_aidprt = ''
/*---aprb_cvi---*/	if @aprb_azcptbq is null select @aprb_azcptbq = ''
/*---aprb_cvi---*/	if @aprb_anuwfc is null select @aprb_anuwfc = 0
/*---aprb_cvi---*/	if @aprb_anuwfc_c is not null
/*---aprb_cvi---*/	select @aprb_anuwfc = convert(tinyint,@aprb_anuwfc_c)
/*---aprd_cvi---*/	if @aprd_aidprt is null select @aprd_aidprt = ''
/*---aprd_cvi---*/	if @aprd_azcptdp is null select @aprd_azcptdp = ''
/*---aprd_cvi---*/	if @aprd_anuwfc is null select @aprd_anuwfc = 0
/*---aprd_cvi---*/	if @aprd_anuwfc_c is not null
/*---aprd_cvi---*/	select @aprd_anuwfc = convert(tinyint,@aprd_anuwfc_c)
/*---aprem_cvi---*/	if @aprem_xidclg is null select @aprem_xidclg = ''
/*---aprem_cvi---*/	if @aprem_aidpre is null select @aprem_aidpre = ''
/*---aprem_cvi---*/	if @aprem_acepre is null select @aprem_acepre = ''
/*---aprem_cvi---*/	if @aprem_alcpre is null select @aprem_alcpre = ''
/*---apri_cvi---*/	if @apri_azprto is null select @apri_azprto = ''
/*---apri_cvi---*/	if @apri_azprtc is null select @apri_azprtc = ''
/*---aprs_cvi---*/	if @aprs_aidprt is null select @aprs_aidprt = ''
/*---aprs_cvi---*/	if @aprs_adteff is null select @aprs_adteff = ''
/*---aprs_cvi---*/	if @aprs_azidprs is null select @aprs_azidprs = ''
/*---aprs_cvi---*/	if @aprs_aid01sr is null select @aprs_aid01sr = '1'
/*---aprs_cvi---*/	if @aprs_ace01sr is not null
/*---aprs_cvi---*/	select @aprs_aid01sr = null
/*---aprt_cvi---*/	if @aprt_aidgrp is null select @aprt_aidgrp = ''
/*---aprt_cvi---*/	if @aprt_acdprt is null select @aprt_acdprt = ''
/*---aprt_cvi---*/	if @aprt_allprt is null select @aprt_allprt = ''
/*---aprt_cvi---*/	if @aprt_alcprt is null select @aprt_alcprt = ''
/*---aprt_cvi---*/	if @aprt_acealia is null select @aprt_acealia = ''
/*---aprt_cvi---*/	if @aprt_aidcedp is null select @aprt_aidcedp = ''
/*---aprt_cvi---*/	if @aprt_riddevp is null select @aprt_riddevp = 0
/*---aprt_cvi---*/	if @aprt_riddevp_c is not null
/*---aprt_cvi---*/	select @aprt_riddevp = convert(smallint,@aprt_riddevp_c)
/*---aprt_cvi---*/	if @aprt_aidcevp is null select @aprt_aidcevp = ''
/*---aprt_cvi---*/	if @aprt_rcevalp is null select @aprt_rcevalp = ''
/*---aprt_cvi---*/	if @aprt_ridorip is null select @aprt_ridorip = ''
/*---aprt_cvi---*/	if @aprt_aidcecp is null select @aprt_aidcecp = ''
/*---aprt_cvi---*/	if @aprt_ridplap is null select @aprt_ridplap = 0
/*---aprt_cvi---*/	if @aprt_ridplap_c is not null
/*---aprt_cvi---*/	select @aprt_ridplap = convert(smallint,@aprt_ridplap_c)
/*---aprt_cvi---*/	if @aprt_aidtpo is null select @aprt_aidtpo = ''
/*---aprt_cvi---*/	if @aprt_aid01co is null select @aprt_aid01co = '1'
/*---aprt_cvi---*/	if @aprt_ace01co is not null
/*---aprt_cvi---*/	select @aprt_aid01co = null
/*---aprt_cvi---*/	if @aprt_aidcla is null select @aprt_aidcla = ''
/*---aprt_cvi---*/	if @aprt_acecla is not null
/*---aprt_cvi---*/	select @aprt_aidcla = null
/*---aprt_cvi---*/	if @aprt_anbpari is null select @aprt_anbpari = $0
/*---aprt_cvi---*/	if @aprt_anbdecp is null select @aprt_anbdecp = 0
/*---aprt_cvi---*/	if @aprt_anbdecp_c is not null
/*---aprt_cvi---*/	select @aprt_anbdecp = convert(tinyint,@aprt_anbdecp_c)
/*---aprt_cvi---*/	if @aprt_amtiprt is null select @aprt_amtiprt = $0
/*---aprt_cvi---*/	if @aprt_adtcprt is null select @aprt_adtcprt = ''
/*---aprt_cvi---*/	if @aprt_adtaprt is null select @aprt_adtaprt = ''
/*---aprt_cvi---*/	if @aprt_azidnco is null select @aprt_azidnco = ''
/*---aprt_cvi---*/	if @aprt_adtfdex is null select @aprt_adtfdex = ''
/*---aprt_cvi---*/	if @aprt_adtfex is null select @aprt_adtfex = ''
/*---aprt_cvi---*/	if @aprt_ridindp is null select @aprt_ridindp = 0
/*---aprt_cvi---*/	if @aprt_ridindp_c is not null
/*---aprt_cvi---*/	select @aprt_ridindp = convert(smallint,@aprt_ridindp_c)
/*---aprt_cvi---*/	if @aprt_atxmapo is null select @aprt_atxmapo = 0
/*---aprt_cvi---*/	if @aprt_azmppo is null select @aprt_azmppo = 0
/*---aprt_cvi---*/	if @aprt_adtges is null select @aprt_adtges = ''
/*---aprt_cvi---*/	if @aprt_atxsou is null select @aprt_atxsou = $0
/*---aprt_cvi---*/	if @aprt_atxrac is null select @aprt_atxrac = $0
/*---aprt_cvi---*/	if @aprt_rcevald is null select @aprt_rcevald = ''
/*---aprt_cvi---*/	if @aprt_anbparf is null select @aprt_anbparf = $0
/*---aprt_cvi---*/	if @aprt_atxsoud is null select @aprt_atxsoud = $0
/*---aprt_cvi---*/	if @aprt_atxracd is null select @aprt_atxracd = $0
/*---aprt_cvi---*/	if @aprt_aidsge is null select @aprt_aidsge = ''
/*---aprt_cvi---*/	if @aprt_aid01mc is null select @aprt_aid01mc = '1'
/*---aprt_cvi---*/	if @aprt_ace01mc is not null
/*---aprt_cvi---*/	select @aprt_aid01mc = null
/*---aprt_cvi---*/	if @aprt_aidcat is null select @aprt_aidcat = ''
/*---aprt_cvi---*/	if @aprt_ridintn is null select @aprt_ridintn = ''
/*---aprt_cvi---*/	if @aprt_ridintd is null select @aprt_ridintd = ''
/*---aprt_cvi---*/	if @aprt_ridintb is null select @aprt_ridintb = ''
/*---aprt_cvi---*/	if @aprt_aidges is null select @aprt_aidges = ''
/*---aprt_cvi---*/	if @aprt_azprtr is null select @aprt_azprtr = ''
/*---aprt_cvi---*/	if @aprt_azprta is null select @aprt_azprta = ''
/*---aprt_cvi---*/	if @aprt_azprti is null select @aprt_azprti = ''
/*---aprt_cvi---*/	if @aprt_azprtp is null select @aprt_azprtp = ''
/*---aprt_cvi---*/	if @aprt_azprtt is null select @aprt_azprtt = ''
/*---aprt_cvi---*/	if @aprt_azprtd is null select @aprt_azprtd = ''
/*---aprt_cvi---*/	if @aprt_acircpt is null select @aprt_acircpt = ''
/*---aprt_cvi---*/	if @aprt_acirtre is null select @aprt_acirtre = ''
/*---aprt_cvi---*/	if @aprt_acirdep is null select @aprt_acirdep = ''
/*---aprt_cvi---*/	if @aprt_acirrev is null select @aprt_acirrev = ''
/*---aprt_cvi---*/	if @aprt_acirost is null select @aprt_acirost = ''
/*---aprt_cvi---*/	if @aprt_adtlrm is null select @aprt_adtlrm = ''
/*---aprt_cvi---*/	if @aprt_aidcin is null select @aprt_aidcin = ''
/*---aprt_cvi---*/	if @aprt_aidgar is null select @aprt_aidgar = ''
/*---aprt_cvi---*/	if @aprt_aidbag is null select @aprt_aidbag = ''
/*---aprt_cvi---*/	if @aprt_adtefmm is null select @aprt_adtefmm = ''
/*---aprt_cvi---*/	if @aprt_azlot is null select @aprt_azlot = ''
/*---aprt_cvi---*/	if @aprt_aid01ma is null select @aprt_aid01ma = '1'
/*---aprt_cvi---*/	if @aprt_ace01ma is not null
/*---aprt_cvi---*/	select @aprt_aid01ma = null
/*---aprt_cvi---*/	if @aprt_azpad1 is null select @aprt_azpad1 = ''
/*---aprt_cvi---*/	if @aprt_azpad2 is null select @aprt_azpad2 = ''
/*---aprt_cvi---*/	if @aprt_azpad3 is null select @aprt_azpad3 = ''
/*---aprt_cvi---*/	if @aprt_azpad4 is null select @aprt_azpad4 = ''
/*---aprt_cvi---*/	if @aprt_aid01fi is null select @aprt_aid01fi = '1'
/*---aprt_cvi---*/	if @aprt_ace01fi is not null
/*---aprt_cvi---*/	select @aprt_aid01fi = null
/*---aprt_cvi---*/	if @aprt_aid01tn is null select @aprt_aid01tn = '1'
/*---aprt_cvi---*/	if @aprt_ace01tn is not null
/*---aprt_cvi---*/	select @aprt_aid01tn = null
/*---aprt_cvi---*/	if @aprt_ace01if is null select @aprt_ace01if = ''
/*---aprt_cvi---*/	if @aprt_anbdece is null select @aprt_anbdece = 0
/*---aprt_cvi---*/	if @aprt_anbdece_c is not null
/*---aprt_cvi---*/	select @aprt_anbdece = convert(tinyint,@aprt_anbdece_c)
/*---aprt_cvi---*/	if @aprt_aidgmp is null select @aprt_aidgmp = ''
/*---aprt_cvi---*/	if @aprt_aidlox is null select @aprt_aidlox = ''
/*---aprt_cvi---*/	if @aprt_aidprtr is null select @aprt_aidprtr = ''
/*---aprt_cvi---*/	if @aprt_bidpci is null select @aprt_bidpci = ''
/*---aprt_cvi---*/	if @aprt_aidvnv is null select @aprt_aidvnv = ''
/*---aprt_cvi---*/	if @aprt_aid01tm is null select @aprt_aid01tm = '1'
/*---aprt_cvi---*/	if @aprt_ace01tm is not null
/*---aprt_cvi---*/	select @aprt_aid01tm = null
/*---aprt_cvi---*/	if @aprt_aidatp is null select @aprt_aidatp = ''
/*---aprt_cvi---*/	if @aprt_anuwfc is null select @aprt_anuwfc = 0
/*---aprt_cvi---*/	if @aprt_anuwfc_c is not null
/*---aprt_cvi---*/	select @aprt_anuwfc = convert(tinyint,@aprt_anuwfc_c)
/*---aprt_cvi---*/	if @aprt_aidlott is null select @aprt_aidlott = ''
/*---aprt_cvi---*/	if @aprt_aidloc is null select @aprt_aidloc = ''
/*---aprt_cvi---*/	if @aprt_aid01rf is null select @aprt_aid01rf = '1'
/*---aprt_cvi---*/	if @aprt_ace01rf is not null
/*---aprt_cvi---*/	select @aprt_aid01rf = null
/*---aprt_cvi---*/	if @aprt_azfiptf is null select @aprt_azfiptf = ''
/*---aprt_cvi---*/	if @aprt_aidetb is null select @aprt_aidetb = ''
/*---aprt_cvi---*/	if @aprt_aid01ar is null select @aprt_aid01ar = '1'
/*---aprt_cvi---*/	if @aprt_ace01ar is not null
/*---aprt_cvi---*/	select @aprt_aid01ar = null
/*---aprt_cvi---*/	if @aprt_aidmcr is null select @aprt_aidmcr = ''
/*---aprt_cvi---*/	if @aprt_aidmcl is null select @aprt_aidmcl = ''
/*---aprt_cvi---*/	if @aprt_aidtpf is null select @aprt_aidtpf = ''
/*---aprt_cvi---*/	if @aprt_aid01dv is null select @aprt_aid01dv = '1'
/*---aprt_cvi---*/	if @aprt_ace01dv is not null
/*---aprt_cvi---*/	select @aprt_aid01dv = null
/*---aprt_cvi---*/	if @aprt_aid01ra is null select @aprt_aid01ra = '1'
/*---aprt_cvi---*/	if @aprt_ace01ra is not null
/*---aprt_cvi---*/	select @aprt_aid01ra = null
/*---aprt_cvi---*/	if @aprt_aidbmd is null select @aprt_aidbmd = ''
/*---aprv_cvi---*/	if @aprv_aidpcv is null select @aprv_aidpcv = ''
/*---apsc_cvi---*/	if @apsc_aidpsc_c is not null
/*---apsc_cvi---*/	select @apsc_aidpsc = convert(int,@apsc_aidpsc_c)
/*---apsc_cvi---*/	if @apsc_acepst is null select @apsc_acepst = ''
/*---apsc_cvi---*/	if @apsc_allpst is null select @apsc_allpst = ''
/*---apst_cvi---*/	if @apst_aidpsc is null select @apst_aidpsc = 0
/*---apst_cvi---*/	if @apst_aidpsc_c is not null
/*---apst_cvi---*/	select @apst_aidpsc = convert(int,@apst_aidpsc_c)
/*---apst_cvi---*/	if @apst_ridind is null select @apst_ridind = 0
/*---apst_cvi---*/	if @apst_ridind_c is not null
/*---apst_cvi---*/	select @apst_ridind = convert(smallint,@apst_ridind_c)
/*---apst_cvi---*/	if @apst_annfor is null select @apst_annfor = 0
/*---apst_cvi---*/	if @apst_annfor_c is not null
/*---apst_cvi---*/	select @apst_annfor = convert(smallint,@apst_annfor_c)
/*---apst_cvi---*/	if @apst_atxpst is null select @apst_atxpst = 0
/*---apsx_cvi---*/	if @apsx_aidpsc is null select @apsx_aidpsc = 0
/*---apsx_cvi---*/	if @apsx_aidpsc_c is not null
/*---apsx_cvi---*/	select @apsx_aidpsc = convert(int,@apsx_aidpsc_c)
/*---apsx_cvi---*/	if @apsx_ridgob is null select @apsx_ridgob = 0
/*---apsx_cvi---*/	if @apsx_ridgob_c is not null
/*---apsx_cvi---*/	select @apsx_ridgob = convert(int,@apsx_ridgob_c)
/*---apsx_cvi---*/	if @apsx_aid01ex is null select @apsx_aid01ex = '1'
/*---apsx_cvi---*/	if @apsx_ace01ex is not null
/*---apsx_cvi---*/	select @apsx_aid01ex = null
/*---apsx_cvi---*/	if @apsx_azlibex is null select @apsx_azlibex = ''
/*---aptf_cvi---*/	if @aptf_aicprt is null select @aptf_aicprt = ''
/*---aptf_cvi---*/	if @aptf_acdfct is null select @aptf_acdfct = ''
/*---aptf_cvi---*/	if @aptf_aicprta is null select @aptf_aicprta = ''
/*---aptf_cvi---*/	if @aptf_anufct is null select @aptf_anufct = 0
/*---aptf_cvi---*/	if @aptf_anufct_c is not null
/*---aptf_cvi---*/	select @aptf_anufct = convert(tinyint,@aptf_anufct_c)
/*---aptf_cvi---*/	if @aptf_acdcol is null select @aptf_acdcol = ''
/*---aptf_cvi---*/	if @aptf_atxptf is null select @aptf_atxptf = ''
/*---aptr_cvi---*/	if @aptr_aidtrt is null select @aptr_aidtrt = ''
/*---aptr_cvi---*/	if @aptr_anuptr is null select @aptr_anuptr = 0
/*---aptr_cvi---*/	if @aptr_anuptr_c is not null
/*---aptr_cvi---*/	select @aptr_anuptr = convert(tinyint,@aptr_anuptr_c)
/*---aptr_cvi---*/	if @aptr_aidpar is null select @aptr_aidpar = 0
/*---aptr_cvi---*/	if @aptr_aidpar_c is not null
/*---aptr_cvi---*/	select @aptr_aidpar = convert(tinyint,@aptr_aidpar_c)
/*---apvem_cvi---*/	if @apvem_xidclg is null select @apvem_xidclg = ''
/*---apvem_cvi---*/	if @apvem_aidpve is null select @apvem_aidpve = ''
/*---apvem_cvi---*/	if @apvem_alspve is null select @apvem_alspve = ''
/*---apvem_cvi---*/	if @apvem_alcpve is null select @apvem_alcpve = ''
/*---apvem_cvi---*/	if @apvem_allpve is null select @apvem_allpve = ''
/*---apwf_cvi---*/	if @apwf_aidlot is null select @apwf_aidlot = ''
/*---apwf_cvi---*/	if @apwf_anuwfc is null select @apwf_anuwfc = 0
/*---apwf_cvi---*/	if @apwf_anuwfc_c is not null
/*---apwf_cvi---*/	select @apwf_anuwfc = convert(tinyint,@apwf_anuwfc_c)
/*---apwf_cvi---*/	if @apwf_acetywf is null select @apwf_acetywf = ''
/*---apwf_cvi---*/	if @apwf_aidtrtp is null select @apwf_aidtrtp = ''
/*---apwf_cvi---*/	if @apwf_adttrt is null select @apwf_adttrt = ''
/*---apwf_cvi---*/	if @apwf_aidtrtc is null select @apwf_aidtrtc = ''
/*---apwf_cvi---*/	if @apwf_unopro is null select @apwf_unopro = 0
/*---apwf_cvi---*/	if @apwf_unopro_c is not null
/*---apwf_cvi---*/	select @apwf_unopro = convert(tinyint,@apwf_unopro_c)
/*---apwf_cvi---*/	if @apwf_aidflap is null select @apwf_aidflap = 0
/*---apwf_cvi---*/	if @apwf_aidflap_c is not null
/*---apwf_cvi---*/	select @apwf_aidflap = convert(tinyint,@apwf_aidflap_c)
/*---apwf_cvi---*/	if @apwf_aid01ac is null select @apwf_aid01ac = '1'
/*---apwf_cvi---*/	if @apwf_ace01ac is not null
/*---apwf_cvi---*/	select @apwf_aid01ac = null
/*---apwg_cvi---*/	if @apwg_aidlot is null select @apwg_aidlot = ''
/*---apwg_cvi---*/	if @apwg_anuwfc is null select @apwg_anuwfc = 0
/*---apwg_cvi---*/	if @apwg_anuwfc_c is not null
/*---apwg_cvi---*/	select @apwg_anuwfc = convert(tinyint,@apwg_anuwfc_c)
/*---apwg_cvi---*/	if @apwg_adttrt is null select @apwg_adttrt = ''
/*---apwg_cvi---*/	if @apwg_ridcad is null select @apwg_ridcad = 0
/*---apwg_cvi---*/	if @apwg_ridcad_c is not null
/*---apwg_cvi---*/	select @apwg_ridcad = convert(smallint,@apwg_ridcad_c)
/*---apwg_cvi---*/	if @apwg_aidfla is null select @apwg_aidfla = 0
/*---apwg_cvi---*/	if @apwg_aidfla_c is not null
/*---apwg_cvi---*/	select @apwg_aidfla = convert(tinyint,@apwg_aidfla_c)
/*---apwg_cvi---*/	if @apwg_aid01ac is null select @apwg_aid01ac = '1'
/*---apwg_cvi---*/	if @apwg_ace01ac is not null
/*---apwg_cvi---*/	select @apwg_aid01ac = null
/*---apwt_cvi---*/	if @apwt_aidpcv is null select @apwt_aidpcv = ''
/*---apwt_cvi---*/	if @apwt_aidlot is null select @apwt_aidlot = ''
/*---arac_cvi---*/	if @arac_aidprt is null select @arac_aidprt = ''
/*---arac_cvi---*/	if @arac_aidnfr is null select @arac_aidnfr = ''
/*---arac_cvi---*/	if @arac_ridval is null select @arac_ridval = 0
/*---arac_cvi---*/	if @arac_ridval_c is not null
/*---arac_cvi---*/	select @arac_ridval = convert(int,@arac_ridval_c)
/*---arac_cvi---*/	if @arac_aidcev is null select @arac_aidcev = ''
/*---arac_cvi---*/	if @arac_aidcec is null select @arac_aidcec = ''
/*---arac_cvi---*/	if @arac_amtfrac is null select @arac_amtfrac = $0
/*---arac_cvi---*/	if @arac_azlote is null select @arac_azlote = ''
/*---arac_cvi---*/	if @arac_azlotp is null select @arac_azlotp = ''
/*---arac_cvi---*/	if @arac_azloti is null select @arac_azloti = ''
/*---arat_cvi---*/	if @arat_aidfrt is null select @arat_aidfrt = ''
/*---arat_cvi---*/	if @arat_acdrat is null select @arat_acdrat = ''
/*---arat_cvi---*/	if @arat_atxmin is null select @arat_atxmin = 0
/*---arat_cvi---*/	if @arat_atxmax is null select @arat_atxmax = 0
/*---arat_cvi---*/	if @arat_atxalt is null select @arat_atxalt = 0
/*---arca_cvi---*/	if @arca_adtclo is null select @arca_adtclo = ''
/*---arca_cvi---*/	if @arca_aidtcn is null select @arca_aidtcn = ''
/*---arca_cvi---*/	if @arca_aidprt is null select @arca_aidprt = ''
/*---arca_cvi---*/	if @arca_anmradc is null select @arca_anmradc = 0
/*---arca_cvi---*/	if @arca_anmradc_c is not null
/*---arca_cvi---*/	select @arca_anmradc = convert(int,@arca_anmradc_c)
/*---arca_cvi---*/	if @arca_acetcn is null select @arca_acetcn = ''
/*---arca_cvi---*/	if @arca_allprt is null select @arca_allprt = ''
/*---arca_cvi---*/	if @arca_aidlot is null select @arca_aidlot = ''
/*---arca_cvi---*/	if @arca_alllot is null select @arca_alllot = ''
/*---arca_cvi---*/	if @arca_cidpla is null select @arca_cidpla = ''
/*---arca_cvi---*/	if @arca_cnocplc is null select @arca_cnocplc = ''
/*---arca_cvi---*/	if @arca_cnocplb is null select @arca_cnocplb = ''
/*---arca_cvi---*/	if @arca_cllcptb is null select @arca_cllcptb = ''
/*---arca_cvi---*/	if @arca_amtsdb is null select @arca_amtsdb = $0
/*---arca_cvi---*/	if @arca_amtsdc is null select @arca_amtsdc = $0
/*---arca_cvi---*/	if @arca_bcdatu is null select @arca_bcdatu = ''
/*---arca_cvi---*/	if @arca_bllatu is null select @arca_bllatu = ''
/*---arca_cvi---*/	if @arca_amtsadv is null select @arca_amtsadv = $0
/*---arca_cvi---*/	if @arca_amtsodv is null select @arca_amtsodv = $0
/*---arca_cvi---*/	if @arca_amtsan is null select @arca_amtsan = $0
/*---arca_cvi---*/	if @arca_amtsan1 is null select @arca_amtsan1 = $0
/*---arca_cvi---*/	if @arca_amtsar is null select @arca_amtsar = $0
/*---arca_cvi---*/	if @arca_amtsn1 is null select @arca_amtsn1 = $0
/*---arca_cvi---*/	if @arca_amtecrc is null select @arca_amtecrc = $0
/*---arca_cvi---*/	if @arca_amtecra is null select @arca_amtecra = $0
/*---arca_cvi---*/	if @arca_allcom is null select @arca_allcom = ''
/*---arcnm_cvi---*/	if @arcnm_xidclg is null select @arcnm_xidclg = ''
/*---arcnm_cvi---*/	if @arcnm_aidrcn is null select @arcnm_aidrcn = ''
/*---arcnm_cvi---*/	if @arcnm_alcrcn is null select @arcnm_alcrcn = ''
/*---arcnm_cvi---*/	if @arcnm_allrcn is null select @arcnm_allrcn = ''
/*---arcn_cvi---*/	if @arcn_acercn is null select @arcn_acercn = ''
/*---arcp_cvi---*/	if @arcp_adtclo is null select @arcp_adtclo = ''
/*---arcp_cvi---*/	if @arcp_aidtcn is null select @arcp_aidtcn = ''
/*---arcp_cvi---*/	if @arcp_aidprt is null select @arcp_aidprt = ''
/*---arcp_cvi---*/	if @arcp_ridval is null select @arcp_ridval = 0
/*---arcp_cvi---*/	if @arcp_ridval_c is not null
/*---arcp_cvi---*/	select @arcp_ridval = convert(int,@arcp_ridval_c)
/*---arcp_cvi---*/	if @arcp_anurcp is null select @arcp_anurcp = 0
/*---arcp_cvi---*/	if @arcp_anurcp_c is not null
/*---arcp_cvi---*/	select @arcp_anurcp = convert(smallint,@arcp_anurcp_c)
/*---arcp_cvi---*/	if @arcp_aidmel is null select @arcp_aidmel = ''
/*---arcp_cvi---*/	if @arcp_acetcn is null select @arcp_acetcn = ''
/*---arcp_cvi---*/	if @arcp_allprt is null select @arcp_allprt = ''
/*---arcp_cvi---*/	if @arcp_aidlot is null select @arcp_aidlot = ''
/*---arcp_cvi---*/	if @arcp_alllot is null select @arcp_alllot = ''
/*---arcp_cvi---*/	if @arcp_rcedevp is null select @arcp_rcedevp = ''
/*---arcp_cvi---*/	if @arcp_rceval is null select @arcp_rceval = ''
/*---arcp_cvi---*/	if @arcp_ridori is null select @arcp_ridori = ''
/*---arcp_cvi---*/	if @arcp_rcepla is null select @arcp_rcepla = ''
/*---arcp_cvi---*/	if @arcp_rcedev is null select @arcp_rcedev = ''
/*---arcp_cvi---*/	if @arcp_rllgvl is null select @arcp_rllgvl = ''
/*---arcp_cvi---*/	if @arcp_adtdeb is null select @arcp_adtdeb = ''
/*---arcp_cvi---*/	if @arcp_adtfin is null select @arcp_adtfin = ''
/*---arcp_cvi---*/	if @arcp_ridtvl is null select @arcp_ridtvl = ''
/*---arcp_cvi---*/	if @arcp_rlltvl is null select @arcp_rlltvl = ''
/*---arcp_cvi---*/	if @arcp_ridtob is null select @arcp_ridtob = ''
/*---arcp_cvi---*/	if @arcp_ridtch is null select @arcp_ridtch = 0
/*---arcp_cvi---*/	if @arcp_ridtch_c is not null
/*---arcp_cvi---*/	select @arcp_ridtch = convert(tinyint,@arcp_ridtch_c)
/*---arcp_cvi---*/	if @arcp_ridnix is null select @arcp_ridnix = ''
/*---arcp_cvi---*/	if @arcp_rcdtaux is null select @arcp_rcdtaux = ''
/*---arcp_cvi---*/	if @arcp_rtxnom is null select @arcp_rtxnom = 0
/*---arcp_cvi---*/	if @arcp_rdtter is null select @arcp_rdtter = ''
/*---arcp_cvi---*/	if @arcp_rdtterf is null select @arcp_rdtterf = ''
/*---arcp_cvi---*/	if @arcp_rdtpcal is null select @arcp_rdtpcal = ''
/*---arcp_cvi---*/	if @arcp_rdtecho is null select @arcp_rdtecho = ''
/*---arcp_cvi---*/	if @arcp_rmtnome is null select @arcp_rmtnome = 0
/*---arcp_cvi---*/	if @arcp_rmtnome_c is not null
/*---arcp_cvi---*/	select @arcp_rmtnome = convert(numeric(34,16),@arcp_rmtnome_c)
/*---arcp_cvi---*/	if @arcp_rcdtxf is null select @arcp_rcdtxf = 0
/*---arcp_cvi---*/	if @arcp_rcdtxf_c is not null
/*---arcp_cvi---*/	select @arcp_rcdtxf = convert(tinyint,@arcp_rcdtxf_c)
/*---arcp_cvi---*/	if @arcp_rtxvalf is null select @arcp_rtxvalf = 0
/*---arcp_cvi---*/	if @arcp_rtxvalv is null select @arcp_rtxvalv = 0
/*---arcp_cvi---*/	if @arcp_aidtcac is null select @arcp_aidtcac = ''
/*---arcp_cvi---*/	if @arcp_alltca is null select @arcp_alltca = ''
/*---arcp_cvi---*/	if @arcp_aidcmac is null select @arcp_aidcmac = ''
/*---arcp_cvi---*/	if @arcp_adtngc is null select @arcp_adtngc = ''
/*---arcp_cvi---*/	if @arcp_aidcmav is null select @arcp_aidcmav = ''
/*---arcp_cvi---*/	if @arcp_adtngv is null select @arcp_adtngv = ''
/*---arcp_cvi---*/	if @arcp_aqtaff is null select @arcp_aqtaff = 0
/*---arcp_cvi---*/	if @arcp_aqtaff_c is not null
/*---arcp_cvi---*/	select @arcp_aqtaff = convert(numeric(26,09),@arcp_aqtaff_c)
/*---arcp_cvi---*/	if @arcp_atxacp is null select @arcp_atxacp = 0
/*---arcp_cvi---*/	if @arcp_atxacpc is null select @arcp_atxacpc = 0
/*---arcp_cvi---*/	if @arcp_aprxvr is null select @arcp_aprxvr = $0
/*---arcp_cvi---*/	if @arcp_amtpmv1 is null select @arcp_amtpmv1 = $0
/*---arcp_cvi---*/	if @arcp_amtpmv2 is null select @arcp_amtpmv2 = $0
/*---arcp_cvi---*/	if @arcp_avac is null select @arcp_avac = $0
/*---arcp_cvi---*/	if @arcp_avacpr is null select @arcp_avacpr = $0
/*---arcp_cvi---*/	if @arcp_arcpc is null select @arcp_arcpc = $0
/*---arcp_cvi---*/	if @arcp_adfin is null select @arcp_adfin = $0
/*---arcp_cvi---*/	if @arcp_adfi is null select @arcp_adfi = $0
/*---arcp_cvi---*/	if @arcp_atxsei1 is null select @arcp_atxsei1 = 0
/*---arcp_cvi---*/	if @arcp_atxeca1 is null select @arcp_atxeca1 = $0
/*---arcp_cvi---*/	if @arcp_atxsed2 is null select @arcp_atxsed2 = 0
/*---arcp_cvi---*/	if @arcp_atxsef2 is null select @arcp_atxsef2 = 0
/*---arcp_cvi---*/	if @arcp_atxeca2 is null select @arcp_atxeca2 = $0
/*---arcp_cvi---*/	if @arcp_atxsei3 is null select @arcp_atxsei3 = 0
/*---arcp_cvi---*/	if @arcp_atxeca3 is null select @arcp_atxeca3 = $0
/*---arcp_cvi---*/	if @arcp_xllcom is null select @arcp_xllcom = ''
/*---arcp_cvi---*/	if @arcp_ridtin is null select @arcp_ridtin = ''
/*---arcp_cvi---*/	if @arcp_ridvalc is null select @arcp_ridvalc = 0
/*---arcp_cvi---*/	if @arcp_ridvalc_c is not null
/*---arcp_cvi---*/	select @arcp_ridvalc = convert(int,@arcp_ridvalc_c)
/*---arcp_cvi---*/	if @arcp_rcevalc is null select @arcp_rcevalc = ''
/*---arcp_cvi---*/	if @arcp_rllgvlc is null select @arcp_rllgvlc = ''
/*---arcr_cvi---*/	if @arcr_adtclo is null select @arcr_adtclo = ''
/*---arcr_cvi---*/	if @arcr_aidprt is null select @arcr_aidprt = ''
/*---arcr_cvi---*/	if @arcr_ridval is null select @arcr_ridval = 0
/*---arcr_cvi---*/	if @arcr_ridval_c is not null
/*---arcr_cvi---*/	select @arcr_ridval = convert(int,@arcr_ridval_c)
/*---arcr_cvi---*/	if @arcr_xidcev is null select @arcr_xidcev = ''
/*---arcr_cvi---*/	if @arcr_allprt is null select @arcr_allprt = ''
/*---arcr_cvi---*/	if @arcr_rceval is null select @arcr_rceval = ''
/*---arcr_cvi---*/	if @arcr_ridori is null select @arcr_ridori = ''
/*---arcr_cvi---*/	if @arcr_rcepla is null select @arcr_rcepla = ''
/*---arcr_cvi---*/	if @arcr_rllgvl is null select @arcr_rllgvl = ''
/*---arcr_cvi---*/	if @arcr_rcevall is null select @arcr_rcevall = ''
/*---arcr_cvi---*/	if @arcr_ridoril is null select @arcr_ridoril = ''
/*---arcr_cvi---*/	if @arcr_rceplal is null select @arcr_rceplal = ''
/*---arcr_cvi---*/	if @arcr_rllgvll is null select @arcr_rllgvll = ''
/*---arcr_cvi---*/	if @arcr_aidoco is null select @arcr_aidoco = ''
/*---arcr_cvi---*/	if @arcr_aceoco is not null
/*---arcr_cvi---*/	select @arcr_aidoco = null
/*---arcr_cvi---*/	if @arcr_rmtcouc is null select @arcr_rmtcouc = 0
/*---arcr_cvi---*/	if @arcr_rdtoroc is null select @arcr_rdtoroc = ''
/*---arcr_cvi---*/	if @arcr_rmtcouo is null select @arcr_rmtcouo = 0
/*---arcr_cvi---*/	if @arcr_rdtoroo is null select @arcr_rdtoroo = ''
/*---arcr_cvi---*/	if @arcr_ridtcu is null select @arcr_ridtcu = 0
/*---arcr_cvi---*/	if @arcr_ridtcu_c is not null
/*---arcr_cvi---*/	select @arcr_ridtcu = convert(tinyint,@arcr_ridtcu_c)
/*---arcr_cvi---*/	if @arcr_ridmexv is null select @arcr_ridmexv = 0
/*---arcr_cvi---*/	if @arcr_ridmexv_c is not null
/*---arcr_cvi---*/	select @arcr_ridmexv = convert(tinyint,@arcr_ridmexv_c)
/*---arcr_cvi---*/	if @arcr_rlcmex is null select @arcr_rlcmex = ''
/*---arcr_cvi---*/	if @arcr_xllcom is null select @arcr_xllcom = ''
/*---arcr_cvi---*/	if @arcr_rlctin is null select @arcr_rlctin = ''
/*---arcr_cvi---*/	if @arcr_aidlot is null select @arcr_aidlot = ''
/*---arecm_cvi---*/	if @arecm_xidclg is null select @arecm_xidclg = ''
/*---arecm_cvi---*/	if @arecm_aidrec is null select @arecm_aidrec = ''
/*---arecm_cvi---*/	if @arecm_acerec is null select @arecm_acerec = ''
/*---arecm_cvi---*/	if @arecm_alcrec is null select @arecm_alcrec = ''
/*---areg_cvi---*/	if @areg_aidtcn is null select @areg_aidtcn = ''
/*---areg_cvi---*/	if @areg_acdreg is null select @areg_acdreg = ''
/*---areg_cvi---*/	if @areg_aid01rg is null select @areg_aid01rg = '1'
/*---areg_cvi---*/	if @areg_ace01rg is not null
/*---areg_cvi---*/	select @areg_aid01rg = null
/*---areg_cvi---*/	if @areg_alcctym is null select @areg_alcctym = ''
/*---areg_cvi---*/	if @areg_allctym is null select @areg_allctym = ''
/*---areg_cvi---*/	if @areg_aid01av is null select @areg_aid01av = '1'
/*---areg_cvi---*/	if @areg_ace01av is not null
/*---areg_cvi---*/	select @areg_aid01av = null
/*---areg_cvi---*/	if @areg_aid01pa is null select @areg_aid01pa = '1'
/*---areg_cvi---*/	if @areg_ace01pa is not null
/*---areg_cvi---*/	select @areg_aid01pa = null
/*---arer_cvi---*/	if @arer_aidrpr is null select @arer_aidrpr = ''
/*---arer_cvi---*/	if @arer_aidrup is null select @arer_aidrup = ''
/*---ares_cvi---*/	if @ares_xiduti is null select @ares_xiduti = ''
/*---ares_cvi---*/	if @ares_aidtrs is null select @ares_aidtrs = ''
/*---ares_cvi---*/	if @ares_azch is null select @ares_azch = ''
/*---ares_cvi---*/	if @ares_aidclup is null select @ares_aidclup = ''
/*---ares_cvi---*/	if @ares_acores is null select @ares_acores = ''
/*---argum_cvi---*/	if @argum_xidclg is null select @argum_xidclg = ''
/*---argum_cvi---*/	if @argum_aidrgu is null select @argum_aidrgu = ''
/*---argum_cvi---*/	if @argum_allrgu is null select @argum_allrgu = ''
/*---arms_cvi---*/	if @arms_bidreg is null select @arms_bidreg = ''
/*---arms_cvi---*/	if @arms_aidtrg is null select @arms_aidtrg = ''
/*---arms_cvi---*/	if @arms_amtreg is null select @arms_amtreg = $0
/*---arnc_cvi---*/	if @arnc_aidprt is null select @arnc_aidprt = ''
/*---arnc_cvi---*/	if @arnc_aidcla is null select @arnc_aidcla = ''
/*---arnc_cvi---*/	if @arnc_acecla is not null
/*---arnc_cvi---*/	select @arnc_aidcla = null
/*---arnc_cvi---*/	if @arnc_aidnfr is null select @arnc_aidnfr = ''
/*---arnc_cvi---*/	if @arnc_aidcls is null select @arnc_aidcls = ''
/*---arnc_cvi---*/	if @arnc_atxfpcl is null select @arnc_atxfpcl = $0
/*---arnp_cvi---*/	if @arnp_aidprt is null select @arnp_aidprt = ''
/*---arnp_cvi---*/	if @arnp_adtvl is null select @arnp_adtvl = ''
/*---arnp_cvi---*/	if @arnp_alicom is null select @arnp_alicom = ''
/*---arnp_cvi---*/	if @arnp_anbparn is null select @arnp_anbparn = $0
/*---arnp_cvi---*/	if @arnp_anbpard is null select @arnp_anbpard = $0
/*---arpr_cvi---*/	if @arpr_aidcta is null select @arpr_aidcta = ''
/*---arpr_cvi---*/	if @arpr_aidtap is null select @arpr_aidtap = ''
/*---arpr_cvi---*/	if @arpr_acetap is not null
/*---arpr_cvi---*/	select @arpr_aidtap = null
/*---arpr_cvi---*/	if @arpr_aidcla is null select @arpr_aidcla = ''
/*---arpr_cvi---*/	if @arpr_acecla is not null
/*---arpr_cvi---*/	select @arpr_aidcla = null
/*---arpr_cvi---*/	if @arpr_acdrpr is null select @arpr_acdrpr = ''
/*---arpr_cvi---*/	if @arpr_allrpr is null select @arpr_allrpr = ''
/*---arpr_cvi---*/	if @arpr_bidreg is null select @arpr_bidreg = ''
/*---arpr_cvi---*/	if @arpr_aidtrc is null select @arpr_aidtrc = ''
/*---arpr_cvi---*/	if @arpr_anoprio is null select @arpr_anoprio = 0
/*---arpr_cvi---*/	if @arpr_anoprio_c is not null
/*---arpr_cvi---*/	select @arpr_anoprio = convert(tinyint,@arpr_anoprio_c)
/*---arpr_cvi---*/	if @arpr_atxcp is null select @arpr_atxcp = 0
/*---arpr_cvi---*/	if @arpr_aidarr is null select @arpr_aidarr = ''
/*---arpr_cvi---*/	if @arpr_aidtrg is null select @arpr_aidtrg = ''
/*---arpr_cvi---*/	if @arpr_aid01df is null select @arpr_aid01df = '1'
/*---arpr_cvi---*/	if @arpr_ace01df is not null
/*---arpr_cvi---*/	select @arpr_aid01df = null
/*---arrb_cvi---*/	if @arrb_aidsrb is null select @arrb_aidsrb = ''
/*---arrb_cvi---*/	if @arrb_anorej is null select @arrb_anorej = 0
/*---arrb_cvi---*/	if @arrb_anorej_c is not null
/*---arrb_cvi---*/	select @arrb_anorej = convert(smallint,@arrb_anorej_c)
/*---arrb_cvi---*/	if @arrb_acirej is null select @arrb_acirej = ''
/*---arrb_cvi---*/	if @arrb_adtvalz is null select @arrb_adtvalz = ''
/*---arrb_cvi---*/	if @arrb_amtrb is null select @arrb_amtrb = $0
/*---arrb_cvi---*/	if @arrb_azopint is null select @arrb_azopint = ''
/*---arrb_cvi---*/	if @arrb_azllint is null select @arrb_azllint = ''
/*---arrb_cvi---*/	if @arrb_aznochq is null select @arrb_aznochq = ''
/*---arrd_cvi---*/	if @arrd_aidrre is null select @arrd_aidrre = ''
/*---arrd_cvi---*/	if @arrd_anorrd is null select @arrd_anorrd = 0
/*---arrd_cvi---*/	if @arrd_anorrd_c is not null
/*---arrd_cvi---*/	select @arrd_anorrd = convert(smallint,@arrd_anorrd_c)
/*---arrd_cvi---*/	if @arrd_acirej is null select @arrd_acirej = ''
/*---arrd_cvi---*/	if @arrd_aciper is null select @arrd_aciper = ''
/*---arrd_cvi---*/	if @arrd_azrrb is null select @arrd_azrrb = ''
/*---arrd_cvi---*/	if @arrd_azmtn is null select @arrd_azmtn = ''
/*---arre_cvi---*/	if @arre_aidpcb is null select @arre_aidpcb = ''
/*---arre_cvi---*/	if @arre_adtrap is null select @arre_adtrap = ''
/*---arre_cvi---*/	if @arre_adtsdeb is null select @arre_adtsdeb = ''
/*---arre_cvi---*/	if @arre_adtsfin is null select @arre_adtsfin = ''
/*---arre_cvi---*/	if @arre_amtrcsd is null select @arre_amtrcsd = $0
/*---arre_cvi---*/	if @arre_amtrcsf is null select @arre_amtrcsf = $0
/*---arre_cvi---*/	if @arre_amtrbsd is null select @arre_amtrbsd = $0
/*---arre_cvi---*/	if @arre_amtrbsf is null select @arre_amtrbsf = $0
/*---arre_cvi---*/	if @arre_amtrcsn is null select @arre_amtrcsn = $0
/*---arre_cvi---*/	if @arre_amtrcsr is null select @arre_amtrcsr = $0
/*---arre_cvi---*/	if @arre_amtrcmn is null select @arre_amtrcmn = $0
/*---arre_cvi---*/	if @arre_amtrcmr is null select @arre_amtrcmr = $0
/*---arre_cvi---*/	if @arre_amtrbsn is null select @arre_amtrbsn = $0
/*---arre_cvi---*/	if @arre_amtrbsr is null select @arre_amtrbsr = $0
/*---arre_cvi---*/	if @arre_amtrbmn is null select @arre_amtrbmn = $0
/*---arre_cvi---*/	if @arre_amtrbmr is null select @arre_amtrbmr = $0
/*---arre_cvi---*/	if @arre_amtrcsa is null select @arre_amtrcsa = $0
/*---arrt_cvi---*/	if @arrt_aidpcd is null select @arrt_aidpcd = ''
/*---arrt_cvi---*/	if @arrt_adtrap is null select @arrt_adtrap = ''
/*---arrt_cvi---*/	if @arrt_anorrt is null select @arrt_anorrt = 0
/*---arrt_cvi---*/	if @arrt_anorrt_c is not null
/*---arrt_cvi---*/	select @arrt_anorrt = convert(smallint,@arrt_anorrt_c)
/*---arrt_cvi---*/	if @arrt_acirej is null select @arrt_acirej = ''
/*---arrt_cvi---*/	if @arrt_ridval is null select @arrt_ridval = 0
/*---arrt_cvi---*/	if @arrt_ridval_c is not null
/*---arrt_cvi---*/	select @arrt_ridval = convert(int,@arrt_ridval_c)
/*---arrt_cvi---*/	if @arrt_aqtcdep is null select @arrt_aqtcdep = 0
/*---arrt_cvi---*/	if @arrt_aqtcdep_c is not null
/*---arrt_cvi---*/	select @arrt_aqtcdep = convert(numeric(26,09),@arrt_aqtcdep_c)
/*---arrt_cvi---*/	if @arrt_ridgvl is null select @arrt_ridgvl = 0
/*---arrt_cvi---*/	if @arrt_ridgvl_c is not null
/*---arrt_cvi---*/	select @arrt_ridgvl = convert(int,@arrt_ridgvl_c)
/*---arrt_cvi---*/	if @arrt_aqtcar is null select @arrt_aqtcar = 0
/*---arrt_cvi---*/	if @arrt_aqtcar_c is not null
/*---arrt_cvi---*/	select @arrt_aqtcar = convert(numeric(26,09),@arrt_aqtcar_c)
/*---arrt_cvi---*/	if @arrt_amtvbar is null select @arrt_amtvbar = $0
/*---arrt_cvi---*/	if @arrt_aqtcdpa is null select @arrt_aqtcdpa = 0
/*---arrt_cvi---*/	if @arrt_aqtcdpa_c is not null
/*---arrt_cvi---*/	select @arrt_aqtcdpa = convert(numeric(26,09),@arrt_aqtcdpa_c)
/*---arsd_cvi---*/	if @arsd_aidflc is null select @arsd_aidflc = ''
/*---arsd_cvi---*/	if @arsd_anursd is null select @arsd_anursd = 0
/*---arsd_cvi---*/	if @arsd_anursd_c is not null
/*---arsd_cvi---*/	select @arsd_anursd = convert(tinyint,@arsd_anursd_c)
/*---arsd_cvi---*/	if @arsd_iidlan is null select @arsd_iidlan = 0
/*---arsd_cvi---*/	if @arsd_iidlan_c is not null
/*---arsd_cvi---*/	select @arsd_iidlan = convert(int,@arsd_iidlan_c)
/*---arsd_cvi---*/	if @arsd_aidglr is null select @arsd_aidglr = ''
/*---arsd_cvi---*/	if @arsd_allglr is null select @arsd_allglr = ''
/*---arsf_cvi---*/	if @arsf_adtclo is null select @arsf_adtclo = ''
/*---arsf_cvi---*/	if @arsf_aidtcn is null select @arsf_aidtcn = ''
/*---arsf_cvi---*/	if @arsf_rceval is null select @arsf_rceval = ''
/*---arsf_cvi---*/	if @arsf_aidprtf is null select @arsf_aidprtf = ''
/*---arsf_cvi---*/	if @arsf_aidprts is null select @arsf_aidprts = ''
/*---arsf_cvi---*/	if @arsf_allprts is null select @arsf_allprts = ''
/*---arsf_cvi---*/	if @arsf_allprtf is null select @arsf_allprtf = ''
/*---arsf_cvi---*/	if @arsf_aidlot is null select @arsf_aidlot = ''
/*---arsf_cvi---*/	if @arsf_alllot is null select @arsf_alllot = ''
/*---arsf_cvi---*/	if @arsf_ridori is null select @arsf_ridori = ''
/*---arsf_cvi---*/	if @arsf_rcepla is null select @arsf_rcepla = ''
/*---arsf_cvi---*/	if @arsf_rcedevc is null select @arsf_rcedevc = ''
/*---arsf_cvi---*/	if @arsf_rllgvl is null select @arsf_rllgvl = ''
/*---arsf_cvi---*/	if @arsf_aqtsocs is null select @arsf_aqtsocs = 0
/*---arsf_cvi---*/	if @arsf_aqtsocs_c is not null
/*---arsf_cvi---*/	select @arsf_aqtsocs = convert(numeric(26,09),@arsf_aqtsocs_c)
/*---arsf_cvi---*/	if @arsf_aqtsoc is null select @arsf_aqtsoc = 0
/*---arsf_cvi---*/	if @arsf_aqtsoc_c is not null
/*---arsf_cvi---*/	select @arsf_aqtsoc = convert(numeric(26,09),@arsf_aqtsoc_c)
/*---arsf_cvi---*/	if @arsf_aqtfis is null select @arsf_aqtfis = 0
/*---arsf_cvi---*/	if @arsf_aqtfis_c is not null
/*---arsf_cvi---*/	select @arsf_aqtfis = convert(numeric(26,09),@arsf_aqtfis_c)
/*---arsf_cvi---*/	if @arsf_ridtin is null select @arsf_ridtin = ''
/*---arsf_cvi---*/	if @arsf_rlltin is null select @arsf_rlltin = ''
/*---arsf_cvi---*/	if @arsf_acetcn is null select @arsf_acetcn = ''
/*---arsf_cvi---*/	if @arsf_allcom is null select @arsf_allcom = ''
/*---artp_cvi---*/	if @artp_aidtpo is null select @artp_aidtpo = ''
/*---artp_cvi---*/	if @artp_aidrat is null select @artp_aidrat = ''
/*---arup_cvi---*/	if @arup_aidcta is null select @arup_aidcta = ''
/*---arup_cvi---*/	if @arup_acdrup is null select @arup_acdrup = ''
/*---arup_cvi---*/	if @arup_allrup is null select @arup_allrup = ''
/*---arvb_cvi---*/	if @arvb_aidprt is null select @arvb_aidprt = ''
/*---arvb_cvi---*/	if @arvb_adtrap is null select @arvb_adtrap = ''
/*---arvb_cvi---*/	if @arvb_acirej is null select @arvb_acirej = ''
/*---arvb_cvi---*/	if @arvb_amtvb is null select @arvb_amtvb = $0
/*---arvb_cvi---*/	if @arvb_amtvbar is null select @arvb_amtvbar = $0
/*---arvb_cvi---*/	if @arvb_atxpcta is null select @arvb_atxpcta = 0
/*---arvb_cvi---*/	if @arvb_atxpctc is null select @arvb_atxpctc = 0
/*---arvb_cvi---*/	if @arvb_amtvbac is null select @arvb_amtvbac = $0
/*---arvb_cvi---*/	if @arvb_xidutio is null select @arvb_xidutio = ''
/*---arvd_cvi---*/	if @arvd_aidrvb is null select @arvd_aidrvb = ''
/*---arvd_cvi---*/	if @arvd_anorvd is null select @arvd_anorvd = 0
/*---arvd_cvi---*/	if @arvd_anorvd_c is not null
/*---arvd_cvi---*/	select @arvd_anorvd = convert(smallint,@arvd_anorvd_c)
/*---arvd_cvi---*/	if @arvd_acirej is null select @arvd_acirej = ''
/*---arvd_cvi---*/	if @arvd_aidpcd is null select @arvd_aidpcd = ''
/*---arvd_cvi---*/	if @arvd_ridval is null select @arvd_ridval = 0
/*---arvd_cvi---*/	if @arvd_ridval_c is not null
/*---arvd_cvi---*/	select @arvd_ridval = convert(int,@arvd_ridval_c)
/*---arvd_cvi---*/	if @arvd_ridgvl is null select @arvd_ridgvl = 0
/*---arvd_cvi---*/	if @arvd_ridgvl_c is not null
/*---arvd_cvi---*/	select @arvd_ridgvl = convert(int,@arvd_ridgvl_c)
/*---arvd_cvi---*/	if @arvd_aqtc is null select @arvd_aqtc = 0
/*---arvd_cvi---*/	if @arvd_aqtc_c is not null
/*---arvd_cvi---*/	select @arvd_aqtc = convert(numeric(26,09),@arvd_aqtc_c)
/*---arvd_cvi---*/	if @arvd_aqtcar is null select @arvd_aqtcar = 0
/*---arvd_cvi---*/	if @arvd_aqtcar_c is not null
/*---arvd_cvi---*/	select @arvd_aqtcar = convert(numeric(26,09),@arvd_aqtcar_c)
/*---arvd_cvi---*/	if @arvd_amtvb is null select @arvd_amtvb = $0
/*---arvd_cvi---*/	if @arvd_amtvbar is null select @arvd_amtvbar = $0
/*---arvd_cvi---*/	if @arvd_amtcou is null select @arvd_amtcou = 0
/*---arvd_cvi---*/	if @arvd_amtcor is null select @arvd_amtcor = 0
/*---arvd_cvi---*/	if @arvd_amtvbdu is null select @arvd_amtvbdu = $0
/*---arvd_cvi---*/	if @arvd_aqtda is null select @arvd_aqtda = 0
/*---arvd_cvi---*/	if @arvd_aqtda_c is not null
/*---arvd_cvi---*/	select @arvd_aqtda = convert(numeric(26,09),@arvd_aqtda_c)
/*---arvd_cvi---*/	if @arvd_amtvbac is null select @arvd_amtvbac = $0
/*---asafm_cvi---*/	if @asafm_xidclg is null select @asafm_xidclg = ''
/*---asafm_cvi---*/	if @asafm_aidsaf is null select @asafm_aidsaf = ''
/*---asafm_cvi---*/	if @asafm_alcsaf is null select @asafm_alcsaf = ''
/*---ascb_cvi---*/	if @ascb_aidprt is null select @ascb_aidprt = ''
/*---ascb_cvi---*/	if @ascb_riddevz is null select @ascb_riddevz = 0
/*---ascb_cvi---*/	if @ascb_riddevz_c is not null
/*---ascb_cvi---*/	select @ascb_riddevz = convert(smallint,@ascb_riddevz_c)
/*---ascb_cvi---*/	if @ascb_ridintz is null select @ascb_ridintz = ''
/*---ascb_cvi---*/	if @ascb_azcptbq is null select @ascb_azcptbq = ''
/*---ascb_cvi---*/	if @ascb_acdetp is null select @ascb_acdetp = ''
/*---ascb_cvi---*/	if @ascb_acdstt is null select @ascb_acdstt = ''
/*---ascb_cvi---*/	if @ascb_amsgsta is null select @ascb_amsgsta = ''
/*---asde_cvi---*/	if @asde_adtclo is null select @asde_adtclo = ''
/*---asde_cvi---*/	if @asde_aidtcn is null select @asde_aidtcn = ''
/*---asde_cvi---*/	if @asde_aidprt is null select @asde_aidprt = ''
/*---asde_cvi---*/	if @asde_ridval is null select @asde_ridval = 0
/*---asde_cvi---*/	if @asde_ridval_c is not null
/*---asde_cvi---*/	select @asde_ridval = convert(int,@asde_ridval_c)
/*---asde_cvi---*/	if @asde_anusde is null select @asde_anusde = 0
/*---asde_cvi---*/	if @asde_anusde_c is not null
/*---asde_cvi---*/	select @asde_anusde = convert(smallint,@asde_anusde_c)
/*---asde_cvi---*/	if @asde_acetcn is null select @asde_acetcn = ''
/*---asde_cvi---*/	if @asde_acecon is null select @asde_acecon = ''
/*---asde_cvi---*/	if @asde_allprt is null select @asde_allprt = ''
/*---asde_cvi---*/	if @asde_rceval is null select @asde_rceval = ''
/*---asde_cvi---*/	if @asde_ridori is null select @asde_ridori = ''
/*---asde_cvi---*/	if @asde_rcepla is null select @asde_rcepla = ''
/*---asde_cvi---*/	if @asde_rcedevc is null select @asde_rcedevc = ''
/*---asde_cvi---*/	if @asde_rllgvl is null select @asde_rllgvl = ''
/*---asde_cvi---*/	if @asde_aidmel is null select @asde_aidmel = ''
/*---asde_cvi---*/	if @asde_adtarr is null select @asde_adtarr = ''
/*---asde_cvi---*/	if @asde_adtcal is null select @asde_adtcal = ''
/*---asde_cvi---*/	if @asde_adtchgo is null select @asde_adtchgo = ''
/*---asde_cvi---*/	if @asde_rdtremb is null select @asde_rdtremb = ''
/*---asde_cvi---*/	if @asde_rdtter is null select @asde_rdtter = ''
/*---asde_cvi---*/	if @asde_aidcma is null select @asde_aidcma = ''
/*---asde_cvi---*/	if @asde_acecma is not null
/*---asde_cvi---*/	select @asde_aidcma = null
/*---asde_cvi---*/	if @asde_adtng is null select @asde_adtng = ''
/*---asde_cvi---*/	if @asde_aqtres is null select @asde_aqtres = 0
/*---asde_cvi---*/	if @asde_aqtres_c is not null
/*---asde_cvi---*/	select @asde_aqtres = convert(numeric(26,09),@asde_aqtres_c)
/*---asde_cvi---*/	if @asde_apresso is null select @asde_apresso = $0
/*---asde_cvi---*/	if @asde_apracto is null select @asde_apracto = $0
/*---asde_cvi---*/	if @asde_avareso is null select @asde_avareso = $0
/*---asde_cvi---*/	if @asde_avaresc is null select @asde_avaresc = $0
/*---asde_cvi---*/	if @asde_rmtremo is null select @asde_rmtremo = $0
/*---asde_cvi---*/	if @asde_ridtin is null select @asde_ridtin = ''
/*---asde_cvi---*/	if @asde_rlltin is null select @asde_rlltin = ''
/*---asde_cvi---*/	if @asde_ridtvl is null select @asde_ridtvl = ''
/*---asde_cvi---*/	if @asde_rlltvl is null select @asde_rlltvl = ''
/*---asde_cvi---*/	if @asde_ridtob is null select @asde_ridtob = ''
/*---asde_cvi---*/	if @asde_ridtch is null select @asde_ridtch = 0
/*---asde_cvi---*/	if @asde_ridtch_c is not null
/*---asde_cvi---*/	select @asde_ridtch = convert(tinyint,@asde_ridtch_c)
/*---asde_cvi---*/	if @asde_ridnix is null select @asde_ridnix = ''
/*---asde_cvi---*/	if @asde_ridttx is null select @asde_ridttx = ''
/*---asde_cvi---*/	if @asde_rtxnom is null select @asde_rtxnom = 0
/*---asde_cvi---*/	if @asde_rcdtaux is null select @asde_rcdtaux = ''
/*---asde_cvi---*/	if @asde_rtxfix is null select @asde_rtxfix = 0
/*---asde_cvi---*/	if @asde_rtxvar is null select @asde_rtxvar = 0
/*---asde_cvi---*/	if @asde_rdtech is null select @asde_rdtech = ''
/*---asde_cvi---*/	if @asde_rdtcall is null select @asde_rdtcall = ''
/*---asde_cvi---*/	if @asde_rdtfprd is null select @asde_rdtfprd = ''
/*---asde_cvi---*/	if @asde_aidtca is null select @asde_aidtca = ''
/*---asde_cvi---*/	if @asde_aidtcac is null select @asde_aidtcac = ''
/*---asde_cvi---*/	if @asde_alltca is null select @asde_alltca = ''
/*---asde_cvi---*/	if @asde_asdcini is null select @asde_asdcini = $0
/*---asde_cvi---*/	if @asde_asdcino is null select @asde_asdcino = $0
/*---asde_cvi---*/	if @asde_atxbsd is null select @asde_atxbsd = 0
/*---asde_cvi---*/	if @asde_atxbsdc is null select @asde_atxbsdc = 0
/*---asde_cvi---*/	if @asde_seutaux is null select @asde_seutaux = 0
/*---asde_cvi---*/	if @asde_ecataux is null select @asde_ecataux = 0
/*---asde_cvi---*/	if @asde_xllcom is null select @asde_xllcom = ''
/*---asde_cvi---*/	if @asde_asnires is null select @asde_asnires = $0
/*---asde_cvi---*/	if @asde_adnires is null select @asde_adnires = $0
/*---asde_cvi---*/	if @asde_asnirec is null select @asde_asnirec = $0
/*---asde_cvi---*/	if @asde_adnirec is null select @asde_adnirec = $0
/*---asde_cvi---*/	if @asde_seuils1 is null select @asde_seuils1 = 0
/*---asde_cvi---*/	if @asde_ecarts1 is null select @asde_ecarts1 = 0
/*---asde_cvi---*/	if @asde_seuils2 is null select @asde_seuils2 = 0
/*---asde_cvi---*/	if @asde_ecarts2 is null select @asde_ecarts2 = 0
/*---asde_cvi---*/	if @asde_rcevalc is null select @asde_rcevalc = ''
/*---asde_cvi---*/	if @asde_rllgvlc is null select @asde_rllgvlc = ''
/*---asde_cvi---*/	if @asde_aidlot is null select @asde_aidlot = ''
/*---asdt_cvi---*/	if @asdt_aidpcv is null select @asdt_aidpcv = ''
/*---asdt_cvi---*/	if @asdt_aidprt is null select @asdt_aidprt = ''
/*---asdt_cvi---*/	if @asdt_atxsdt is null select @asdt_atxsdt = 0
/*---asdt_cvi---*/	if @asdt_atxsdt_c is not null
/*---asdt_cvi---*/	select @asdt_atxsdt = convert(numeric(34,16),@asdt_atxsdt_c)
/*---asdt_cvi---*/	if @asdt_amtsdt is null select @asdt_amtsdt = $0
/*---asfl_cvi---*/	if @asfl_aidprt is null select @asfl_aidprt = ''
/*---asfl_cvi---*/	if @asfl_azarpbc is null select @asfl_azarpbc = 0
/*---asfl_cvi---*/	if @asfl_azarpbc_c is not null
/*---asfl_cvi---*/	select @asfl_azarpbc = convert(int,@asfl_azarpbc_c)
/*---asfl_cvi---*/	if @asfl_azarpbf is null select @asfl_azarpbf = ''
/*---asfl_cvi---*/	if @asfl_azarpdc is null select @asfl_azarpdc = 0
/*---asfl_cvi---*/	if @asfl_azarpdc_c is not null
/*---asfl_cvi---*/	select @asfl_azarpdc = convert(int,@asfl_azarpdc_c)
/*---asfl_cvi---*/	if @asfl_azarpdf is null select @asfl_azarpdf = ''
/*---asfl_cvi---*/	if @asfl_azarvbc is null select @asfl_azarvbc = 0
/*---asfl_cvi---*/	if @asfl_azarvbc_c is not null
/*---asfl_cvi---*/	select @asfl_azarvbc = convert(int,@asfl_azarvbc_c)
/*---asfl_cvi---*/	if @asfl_azarvbf is null select @asfl_azarvbf = ''
/*---asfl_cvi---*/	if @asfl_azaccvc is null select @asfl_azaccvc = 0
/*---asfl_cvi---*/	if @asfl_azaccvc_c is not null
/*---asfl_cvi---*/	select @asfl_azaccvc = convert(int,@asfl_azaccvc_c)
/*---asfl_cvi---*/	if @asfl_azaccvf is null select @asfl_azaccvf = ''
/*---asfl_cvi---*/	if @asfl_azaestc is null select @asfl_azaestc = 0
/*---asfl_cvi---*/	if @asfl_azaestc_c is not null
/*---asfl_cvi---*/	select @asfl_azaestc = convert(int,@asfl_azaestc_c)
/*---asfl_cvi---*/	if @asfl_azaestf is null select @asfl_azaestf = ''
/*---asfrm_cvi---*/	if @asfrm_xidclg is null select @asfrm_xidclg = ''
/*---asfrm_cvi---*/	if @asfrm_aidsfr is null select @asfrm_aidsfr = ''
/*---asfrm_cvi---*/	if @asfrm_alcsfr is null select @asfrm_alcsfr = ''
/*---asfrm_cvi---*/	if @asfrm_allsfr is null select @asfrm_allsfr = ''
/*---asge_cvi---*/	if @asge_alcsge is null select @asge_alcsge = ''
/*---asge_cvi---*/	if @asge_allsge is null select @asge_allsge = ''
/*---asge_cvi---*/	if @asge_acdcca is null select @asge_acdcca = ''
/*---asge_cvi---*/	if @asge_aidcees is null select @asge_aidcees = ''
/*---asge_cvi---*/	if @asge_ridgsos is null select @asge_ridgsos = 0
/*---asge_cvi---*/	if @asge_ridgsos_c is not null
/*---asge_cvi---*/	select @asge_ridgsos = convert(int,@asge_ridgsos_c)
/*---asge_cvi---*/	if @asge_anosge is null select @asge_anosge = 0
/*---asge_cvi---*/	if @asge_anosge_c is not null
/*---asge_cvi---*/	select @asge_anosge = convert(smallint,@asge_anosge_c)
/*---asge_cvi---*/	if @asge_allden is null select @asge_allden = ''
/*---asge_cvi---*/	if @asge_anosir is null select @asge_anosir = ''
/*---asge_cvi---*/	if @asge_anodss is null select @asge_anodss = ''
/*---asge_cvi---*/	if @asge_aidnac is null select @asge_aidnac = ''
/*---asge_cvi---*/	if @asge_aidfju is null select @asge_aidfju = ''
/*---asge_cvi---*/	if @asge_anornm is null select @asge_anornm = ''
/*---asli_cvi---*/	if @asli_aidlig is null select @asli_aidlig = ''
/*---asli_cvi---*/	if @asli_anopr is null select @asli_anopr = ''
/*---asli_cvi---*/	if @asli_adtchro is null select @asli_adtchro = ''
/*---asli_cvi---*/	if @asli_anochro is null select @asli_anochro = 0
/*---asli_cvi---*/	if @asli_anochro_c is not null
/*---asli_cvi---*/	select @asli_anochro = convert(smallint,@asli_anochro_c)
/*---asli_cvi---*/	if @asli_adtchrd is null select @asli_adtchrd = ''
/*---asli_cvi---*/	if @asli_anochrd is null select @asli_anochrd = 0
/*---asli_cvi---*/	if @asli_anochrd_c is not null
/*---asli_cvi---*/	select @asli_anochrd = convert(smallint,@asli_anochrd_c)
/*---asli_cvi---*/	if @asli_anbdpr is null select @asli_anbdpr = 0
/*---asli_cvi---*/	if @asli_anbdpr_c is not null
/*---asli_cvi---*/	select @asli_anbdpr = convert(tinyint,@asli_anbdpr_c)
/*---asli_cvi---*/	if @asli_anbdqt is null select @asli_anbdqt = 0
/*---asli_cvi---*/	if @asli_anbdqt_c is not null
/*---asli_cvi---*/	select @asli_anbdqt = convert(tinyint,@asli_anbdqt_c)
/*---asli_cvi---*/	if @asli_anbdpre is null select @asli_anbdpre = 0
/*---asli_cvi---*/	if @asli_anbdpre_c is not null
/*---asli_cvi---*/	select @asli_anbdpre = convert(tinyint,@asli_anbdpre_c)
/*---asli_cvi---*/	if @asli_acipmti is null select @asli_acipmti = ''
/*---asli_cvi---*/	if @asli_acitaf is null select @asli_acitaf = ''
/*---asli_cvi---*/	if @asli_azves is null select @asli_azves = ''
/*---asli_cvi---*/	if @asli_azved is null select @asli_azved = ''
/*---asli_cvi---*/	if @asli_aid01db is null select @asli_aid01db = '1'
/*---asli_cvi---*/	if @asli_ace01db is not null
/*---asli_cvi---*/	select @asli_aid01db = null
/*---asli_cvi---*/	if @asli_acieng is null select @asli_acieng = ''
/*---asli_cvi---*/	if @asli_aciven is null select @asli_aciven = ''
/*---asli_cvi---*/	if @asli_acibr is null select @asli_acibr = ''
/*---asli_cvi---*/	if @asli_acigsd is null select @asli_acigsd = ''
/*---asli_cvi---*/	if @asli_acitcsd is null select @asli_acitcsd = ''
/*---asli_cvi---*/	if @asli_aciopde is null select @asli_aciopde = ''
/*---asli_cvi---*/	if @asli_acidcsd is null select @asli_acidcsd = ''
/*---asli_cvi---*/	if @asli_acifzsu is null select @asli_acifzsu = ''
/*---asli_cvi---*/	if @asli_acipcou is null select @asli_acipcou = ''
/*---asli_cvi---*/	if @asli_aqtcb92 is null select @asli_aqtcb92 = 0
/*---asli_cvi---*/	if @asli_aqtcb92_c is not null
/*---asli_cvi---*/	select @asli_aqtcb92 = convert(numeric(26,09),@asli_aqtcb92_c)
/*---asli_cvi---*/	if @asli_acccb92 is null select @asli_acccb92 = $0
/*---asli_cvi---*/	if @asli_acimmsd is null select @asli_acimmsd = ''
/*---asli_cvi---*/	if @asli_acigrc is null select @asli_acigrc = ''
/*---asli_cvi---*/	if @asli_acitcrc is null select @asli_acitcrc = ''
/*---asli_cvi---*/	if @asli_acifzch is null select @asli_acifzch = ''
/*---asli_cvi---*/	if @asli_acibsd is null select @asli_acibsd = ''
/*---asli_cvi---*/	if @asli_aidaci is null select @asli_aidaci = ''
/*---asmo_cvi---*/	if @asmo_aidmcr is null select @asmo_aidmcr = ''
/*---asmo_cvi---*/	if @asmo_aidlct is null select @asmo_aidlct = ''
/*---asmo_cvi---*/	if @asmo_ridtin is null select @asmo_ridtin = ''
/*---asmo_cvi---*/	if @asmo_aid01ac is null select @asmo_aid01ac = '1'
/*---asmo_cvi---*/	if @asmo_ace01ac is not null
/*---asmo_cvi---*/	select @asmo_aid01ac = null
/*---asmo_cvi---*/	if @asmo_acdseva is null select @asmo_acdseva = ''
/*---asmo_cvi---*/	if @asmo_atxsem is null select @asmo_atxsem = 0
/*---asmo_cvi---*/	if @asmo_atxsei is null select @asmo_atxsei = 0
/*---asmo_cvi---*/	if @asmo_amntmin is null select @asmo_amntmin = $0
/*---asmo_cvi---*/	if @asmo_amntmax is null select @asmo_amntmax = $0
/*---asmo_cvi---*/	if @asmo_atxvar is null select @asmo_atxvar = 0
/*---asmo_cvi---*/	if @asmo_atxvar_c is not null
/*---asmo_cvi---*/	select @asmo_atxvar = convert(smallint,@asmo_atxvar_c)
/*---aspf_cvi---*/	if @aspf_aicprt is null select @aspf_aicprt = ''
/*---aspf_cvi---*/	if @aspf_acdetp is null select @aspf_acdetp = ''
/*---aspf_cvi---*/	if @aspf_aicprta is null select @aspf_aicprta = ''
/*---aspf_cvi---*/	if @aspf_acdstt is null select @aspf_acdstt = ''
/*---aspf_cvi---*/	if @aspf_amsgsta is null select @aspf_amsgsta = ''
/*---aspf_cvi---*/	if @aspf_acdstf is null select @aspf_acdstf = ''
/*---aspr_cvi---*/	if @aspr_aidprt is null select @aspr_aidprt = ''
/*---aspr_cvi---*/	if @aspr_acdspr is null select @aspr_acdspr = ''
/*---aspr_cvi---*/	if @aspr_alcspr is null select @aspr_alcspr = ''
/*---aspt_cvi---*/	if @aspt_adtsup is null select @aspt_adtsup = ''
/*---asqp_cvi---*/	if @asqp_aidprt is null select @asqp_aidprt = ''
/*---asqp_cvi---*/	if @asqp_aidtqp is null select @asqp_aidtqp = ''
/*---asqp_cvi---*/	if @asqp_adtsqp is null select @asqp_adtsqp = ''
/*---asqp_cvi---*/	if @asqp_anbsqp is null select @asqp_anbsqp = 0
/*---asqp_cvi---*/	if @asqp_anbsqp_c is not null
/*---asqp_cvi---*/	select @asqp_anbsqp = convert(numeric(15,04),@asqp_anbsqp_c)
/*---asram_cvi---*/	if @asram_xidclg is null select @asram_xidclg = ''
/*---asram_cvi---*/	if @asram_aidsra is null select @asram_aidsra = ''
/*---asram_cvi---*/	if @asram_acdsra is null select @asram_acdsra = ''
/*---asram_cvi---*/	if @asram_alcsra is null select @asram_alcsra = ''
/*---asram_cvi---*/	if @asram_allsra is null select @asram_allsra = ''
/*---asrb_cvi---*/	if @asrb_aidpcb is null select @asrb_aidpcb = ''
/*---asrb_cvi---*/	if @asrb_adtrap is null select @asrb_adtrap = ''
/*---asrb_cvi---*/	if @asrb_adtsdeb is null select @asrb_adtsdeb = ''
/*---asrb_cvi---*/	if @asrb_adtsfin is null select @asrb_adtsfin = ''
/*---asrb_cvi---*/	if @asrb_amtsdeb is null select @asrb_amtsdeb = $0
/*---asrb_cvi---*/	if @asrb_amtsfin is null select @asrb_amtsfin = $0
/*---asrb_cvi---*/	if @asrb_amtfrap is null select @asrb_amtfrap = $0
/*---asrb_cvi---*/	if @asrb_amtfrej is null select @asrb_amtfrej = $0
/*---asrdm_cvi---*/	if @asrdm_xidclg is null select @asrdm_xidclg = ''
/*---asrdm_cvi---*/	if @asrdm_aidsrd is null select @asrdm_aidsrd = ''
/*---asrdm_cvi---*/	if @asrdm_alcsrd is null select @asrdm_alcsrd = ''
/*---asrdm_cvi---*/	if @asrdm_allsrd is null select @asrdm_allsrd = ''
/*---asrt_cvi---*/	if @asrt_aidwfc is null select @asrt_aidwfc = ''
/*---asrt_cvi---*/	if @asrt_anupar is null select @asrt_anupar = 0
/*---asrt_cvi---*/	if @asrt_anupar_c is not null
/*---asrt_cvi---*/	select @asrt_anupar = convert(tinyint,@asrt_anupar_c)
/*---asrt_cvi---*/	if @asrt_aidpar is null select @asrt_aidpar = 0
/*---asrt_cvi---*/	if @asrt_aidpar_c is not null
/*---asrt_cvi---*/	select @asrt_aidpar = convert(tinyint,@asrt_aidpar_c)
/*---astam_cvi---*/	if @astam_xidclg is null select @astam_xidclg = ''
/*---astam_cvi---*/	if @astam_aidsta is null select @astam_aidsta = ''
/*---astam_cvi---*/	if @astam_acesta is null select @astam_acesta = ''
/*---astam_cvi---*/	if @astam_alcsta is null select @astam_alcsta = ''
/*---asta_cvi---*/	if @asta_acictr is null select @asta_acictr = ''
/*---asutm_cvi---*/	if @asutm_xidclg is null select @asutm_xidclg = ''
/*---asutm_cvi---*/	if @asutm_aidsut is null select @asutm_aidsut = ''
/*---asutm_cvi---*/	if @asutm_alcsut is null select @asutm_alcsut = ''
/*---asutm_cvi---*/	if @asutm_allsut is null select @asutm_allsut = ''
/*---asutm_cvi---*/	if @asutm_algsut is null select @asutm_algsut = ''
/*---atafm_cvi---*/	if @atafm_xidclg is null select @atafm_xidclg = ''
/*---atafm_cvi---*/	if @atafm_aidtaf is null select @atafm_aidtaf = ''
/*---atafm_cvi---*/	if @atafm_alctaf is null select @atafm_alctaf = ''
/*---atapm_cvi---*/	if @atapm_xidclg is null select @atapm_xidclg = ''
/*---atapm_cvi---*/	if @atapm_aidtap is null select @atapm_aidtap = ''
/*---atapm_cvi---*/	if @atapm_acetap is null select @atapm_acetap = ''
/*---atapm_cvi---*/	if @atapm_alctap is null select @atapm_alctap = ''
/*---atbdm_cvi---*/	if @atbdm_xidclg is null select @atbdm_xidclg = ''
/*---atbdm_cvi---*/	if @atbdm_aidtbd is null select @atbdm_aidtbd = ''
/*---atbdm_cvi---*/	if @atbdm_alctbd is null select @atbdm_alctbd = ''
/*---atbi_cvi---*/	if @atbi_xidetb is null select @atbi_xidetb = ''
/*---atbi_cvi---*/	if @atbi_adteff is null select @atbi_adteff = ''
/*---atbi_cvi---*/	if @atbi_atxpbe is null select @atbi_atxpbe = 0
/*---atbi_cvi---*/	if @atbi_atxisg is null select @atbi_atxisg = 0
/*---atbi_cvi---*/	if @atbi_amtpbe is null select @atbi_amtpbe = $0
/*---atbi_cvi---*/	if @atbi_amtcisg is null select @atbi_amtcisg = $0
/*---atcam_cvi---*/	if @atcam_xidclg is null select @atcam_xidclg = ''
/*---atcam_cvi---*/	if @atcam_aidtca is null select @atcam_aidtca = ''
/*---atcam_cvi---*/	if @atcam_alctca is null select @atcam_alctca = ''
/*---atcam_cvi---*/	if @atcam_alltca is null select @atcam_alltca = ''
/*---atca_cvi---*/	if @atca_aidtgp is null select @atca_aidtgp = ''
/*---atca_cvi---*/	if @atca_acdtca is null select @atca_acdtca = ''
/*---atcgm_cvi---*/	if @atcgm_xidclg is null select @atcgm_xidclg = ''
/*---atcgm_cvi---*/	if @atcgm_aidtcg is null select @atcgm_aidtcg = ''
/*---atcgm_cvi---*/	if @atcgm_alctcg is null select @atcgm_alctcg = ''
/*---atcgm_cvi---*/	if @atcgm_alltcg is null select @atcgm_alltcg = ''
/*---atcim_cvi---*/	if @atcim_xidclg is null select @atcim_xidclg = ''
/*---atcim_cvi---*/	if @atcim_aidtci is null select @atcim_aidtci = ''
/*---atcim_cvi---*/	if @atcim_alctci is null select @atcim_alctci = ''
/*---atcim_cvi---*/	if @atcim_alltci is null select @atcim_alltci = ''
/*---atcnm_cvi---*/	if @atcnm_xidclg is null select @atcnm_xidclg = ''
/*---atcnm_cvi---*/	if @atcnm_aidtcn is null select @atcnm_aidtcn = ''
/*---atcnm_cvi---*/	if @atcnm_alctcn is null select @atcnm_alctcn = ''
/*---atcnm_cvi---*/	if @atcnm_alltcn is null select @atcnm_alltcn = ''
/*---atcn_cvi---*/	if @atcn_acetcn is null select @atcn_acetcn = ''
/*---atcpm_cvi---*/	if @atcpm_xidclg is null select @atcpm_xidclg = ''
/*---atcpm_cvi---*/	if @atcpm_aidtcp is null select @atcpm_aidtcp = ''
/*---atcpm_cvi---*/	if @atcpm_alctcp is null select @atcpm_alctcp = ''
/*---atcrm_cvi---*/	if @atcrm_xidclg is null select @atcrm_xidclg = ''
/*---atcrm_cvi---*/	if @atcrm_aidtcr is null select @atcrm_aidtcr = ''
/*---atcrm_cvi---*/	if @atcrm_alctcr is null select @atcrm_alctcr = ''
/*---atcrm_cvi---*/	if @atcrm_alltcr is null select @atcrm_alltcr = ''
/*---atcr_cvi---*/	if @atcr_aidtgp is null select @atcr_aidtgp = ''
/*---atcr_cvi---*/	if @atcr_acdtcr is null select @atcr_acdtcr = ''
/*---atcum_cvi---*/	if @atcum_xidclg is null select @atcum_xidclg = ''
/*---atcum_cvi---*/	if @atcum_aidtcu is null select @atcum_aidtcu = 0
/*---atcum_cvi---*/	if @atcum_aidtcu_c is not null
/*---atcum_cvi---*/	select @atcum_aidtcu = convert(smallint,@atcum_aidtcu_c)
/*---atcum_cvi---*/	if @atcum_alctcu is null select @atcum_alctcu = ''
/*---atcum_cvi---*/	if @atcum_alltcu is null select @atcum_alltcu = ''
/*---atcu_cvi---*/	if @atcu_aidtcu_c is not null
/*---atcu_cvi---*/	select @atcu_aidtcu = convert(smallint,@atcu_aidtcu_c)
/*---atepm_cvi---*/	if @atepm_xidclg is null select @atepm_xidclg = ''
/*---atepm_cvi---*/	if @atepm_aidtep is null select @atepm_aidtep = ''
/*---atepm_cvi---*/	if @atepm_alctep is null select @atepm_alctep = ''
/*---atepm_cvi---*/	if @atepm_algtep is null select @atepm_algtep = ''
/*---atev_cvi---*/	if @atev_alctev is null select @atev_alctev = ''
/*---atfgm_cvi---*/	if @atfgm_xidclg is null select @atfgm_xidclg = ''
/*---atfgm_cvi---*/	if @atfgm_aidtfg is null select @atfgm_aidtfg = ''
/*---atfgm_cvi---*/	if @atfgm_alctfg is null select @atfgm_alctfg = ''
/*---atfvm_cvi---*/	if @atfvm_xidclg is null select @atfvm_xidclg = ''
/*---atfvm_cvi---*/	if @atfvm_aidtfv is null select @atfvm_aidtfv = ''
/*---atfvm_cvi---*/	if @atfvm_alctfv is null select @atfvm_alctfv = ''
/*---atfvm_cvi---*/	if @atfvm_alltfv is null select @atfvm_alltfv = ''
/*---atgpm_cvi---*/	if @atgpm_xidclg is null select @atgpm_xidclg = ''
/*---atgpm_cvi---*/	if @atgpm_aidtgp is null select @atgpm_aidtgp = ''
/*---atgpm_cvi---*/	if @atgpm_alctgp is null select @atgpm_alctgp = ''
/*---atpam_cvi---*/	if @atpam_xidclg is null select @atpam_xidclg = ''
/*---atpam_cvi---*/	if @atpam_aidtpa is null select @atpam_aidtpa = ''
/*---atpam_cvi---*/	if @atpam_alctpa is null select @atpam_alctpa = ''
/*---atpam_cvi---*/	if @atpam_alltpa is null select @atpam_alltpa = ''
/*---atpam_cvi---*/	if @atpam_algtpa is null select @atpam_algtpa = ''
/*---atpcm_cvi---*/	if @atpcm_xidclg is null select @atpcm_xidclg = ''
/*---atpcm_cvi---*/	if @atpcm_aidtpc is null select @atpcm_aidtpc = ''
/*---atpcm_cvi---*/	if @atpcm_alctpc is null select @atpcm_alctpc = ''
/*---atpfm_cvi---*/	if @atpfm_xidclg is null select @atpfm_xidclg = ''
/*---atpfm_cvi---*/	if @atpfm_aidtpf is null select @atpfm_aidtpf = ''
/*---atpfm_cvi---*/	if @atpfm_alstpf is null select @atpfm_alstpf = ''
/*---atpfm_cvi---*/	if @atpfm_alctpf is null select @atpfm_alctpf = ''
/*---atpfm_cvi---*/	if @atpfm_alltpf is null select @atpfm_alltpf = ''
/*---atpom_cvi---*/	if @atpom_xidclg is null select @atpom_xidclg = ''
/*---atpom_cvi---*/	if @atpom_aidtpo is null select @atpom_aidtpo = ''
/*---atpom_cvi---*/	if @atpom_alltpo is null select @atpom_alltpo = ''
/*---atpom_cvi---*/	if @atpom_alstpo is null select @atpom_alstpo = ''
/*---atpo_cvi---*/	if @atpo_aidtgp is null select @atpo_aidtgp = ''
/*---atpo_cvi---*/	if @atpo_acdtpo is null select @atpo_acdtpo = ''
/*---atpo_cvi---*/	if @atpo_acitrt is null select @atpo_acitrt = ''
/*---atprm_cvi---*/	if @atprm_xidclg is null select @atprm_xidclg = ''
/*---atprm_cvi---*/	if @atprm_aidtpr is null select @atprm_aidtpr = ''
/*---atprm_cvi---*/	if @atprm_alctpr is null select @atprm_alctpr = ''
/*---atqpm_cvi---*/	if @atqpm_xidclg is null select @atqpm_xidclg = ''
/*---atqpm_cvi---*/	if @atqpm_aidtqp is null select @atqpm_aidtqp = ''
/*---atrcm_cvi---*/	if @atrcm_xidclg is null select @atrcm_xidclg = ''
/*---atrcm_cvi---*/	if @atrcm_aidtrc is null select @atrcm_aidtrc = ''
/*---atrcm_cvi---*/	if @atrcm_alctrc is null select @atrcm_alctrc = ''
/*---atrem_cvi---*/	if @atrem_xidclg is null select @atrem_xidclg = ''
/*---atrem_cvi---*/	if @atrem_aidtre is null select @atrem_aidtre = ''
/*---atrem_cvi---*/	if @atrem_alctre is null select @atrem_alctre = ''
/*---atrgm_cvi---*/	if @atrgm_xidclg is null select @atrgm_xidclg = ''
/*---atrgm_cvi---*/	if @atrgm_aidtrg is null select @atrgm_aidtrg = ''
/*---atrgm_cvi---*/	if @atrgm_alctrg is null select @atrgm_alctrg = ''
/*---atrgm_cvi---*/	if @atrgm_alltrg is null select @atrgm_alltrg = ''
/*---atrg_cvi---*/	if @atrg_acitrg is null select @atrg_acitrg = ''
/*---atri_cvi---*/	if @atri_adtclo is null select @atri_adtclo = ''
/*---atri_cvi---*/	if @atri_aidtcn is null select @atri_aidtcn = ''
/*---atri_cvi---*/	if @atri_aidprt is null select @atri_aidprt = ''
/*---atri_cvi---*/	if @atri_ridval is null select @atri_ridval = 0
/*---atri_cvi---*/	if @atri_ridval_c is not null
/*---atri_cvi---*/	select @atri_ridval = convert(int,@atri_ridval_c)
/*---atri_cvi---*/	if @atri_anultri is null select @atri_anultri = 0
/*---atri_cvi---*/	if @atri_anultri_c is not null
/*---atri_cvi---*/	select @atri_anultri = convert(smallint,@atri_anultri_c)
/*---atri_cvi---*/	if @atri_acetcn is null select @atri_acetcn = ''
/*---atri_cvi---*/	if @atri_allprt is null select @atri_allprt = ''
/*---atri_cvi---*/	if @atri_aidlot is null select @atri_aidlot = ''
/*---atri_cvi---*/	if @atri_alllot is null select @atri_alllot = ''
/*---atri_cvi---*/	if @atri_xidcev is null select @atri_xidcev = ''
/*---atri_cvi---*/	if @atri_rceval is null select @atri_rceval = ''
/*---atri_cvi---*/	if @atri_rllgvl is null select @atri_rllgvl = ''
/*---atri_cvi---*/	if @atri_ridori is null select @atri_ridori = ''
/*---atri_cvi---*/	if @atri_rcepla is null select @atri_rcepla = ''
/*---atri_cvi---*/	if @atri_ridtin is null select @atri_ridtin = ''
/*---atri_cvi---*/	if @atri_rlctin is null select @atri_rlctin = ''
/*---atri_cvi---*/	if @atri_adtng is null select @atri_adtng = ''
/*---atri_cvi---*/	if @atri_aidcma is null select @atri_aidcma = ''
/*---atri_cvi---*/	if @atri_acecma is not null
/*---atri_cvi---*/	select @atri_aidcma = null
/*---atri_cvi---*/	if @atri_aqtc is null select @atri_aqtc = 0
/*---atri_cvi---*/	if @atri_aqtc_c is not null
/*---atri_cvi---*/	select @atri_aqtc = convert(numeric(26,09),@atri_aqtc_c)
/*---atri_cvi---*/	if @atri_acc is null select @atri_acc = $0
/*---atri_cvi---*/	if @atri_asu is null select @atri_asu = $0
/*---atri_cvi---*/	if @atri_adfin is null select @atri_adfin = $0
/*---atri_cvi---*/	if @atri_asucr is null select @atri_asucr = $0
/*---atri_cvi---*/	if @atri_ade is null select @atri_ade = $0
/*---atri_cvi---*/	if @atri_adfi is null select @atri_adfi = $0
/*---atri_cvi---*/	if @atri_adecr is null select @atri_adecr = $0
/*---atri_cvi---*/	if @atri_acach is null select @atri_acach = $0
/*---atri_cvi---*/	if @atri_acven is null select @atri_acven = $0
/*---atri_cvi---*/	if @atri_acper is null select @atri_acper = $0
/*---atri_cvi---*/	if @atri_amtied is null select @atri_amtied = $0
/*---atri_cvi---*/	if @atri_asuce is null select @atri_asuce = $0
/*---atri_cvi---*/	if @atri_asucecr is null select @atri_asucecr = $0
/*---atri_cvi---*/	if @atri_adece is null select @atri_adece = $0
/*---atri_cvi---*/	if @atri_adececr is null select @atri_adececr = $0
/*---atri_cvi---*/	if @atri_bcecmo is null select @atri_bcecmo = ''
/*---atri_cvi---*/	if @atri_blctcr is null select @atri_blctcr = ''
/*---atri_cvi---*/	if @atri_amtswip is null select @atri_amtswip = $0
/*---atri_cvi---*/	if @atri_amtswir is null select @atri_amtswir = $0
/*---atri_cvi---*/	if @atri_amtswas is null select @atri_amtswas = $0
/*---atri_cvi---*/	if @atri_amtswre is null select @atri_amtswre = $0
/*---atri_cvi---*/	if @atri_amtswrd is null select @atri_amtswrd = $0
/*---atri_cvi---*/	if @atri_amtswcp is null select @atri_amtswcp = $0
/*---atri_cvi---*/	if @atri_accn1 is null select @atri_accn1 = $0
/*---atri_cvi---*/	if @atri_asun1 is null select @atri_asun1 = $0
/*---atri_cvi---*/	if @atri_adfinn1 is null select @atri_adfinn1 = $0
/*---atri_cvi---*/	if @atri_asucrn1 is null select @atri_asucrn1 = $0
/*---atri_cvi---*/	if @atri_aden1 is null select @atri_aden1 = $0
/*---atri_cvi---*/	if @atri_adfin1 is null select @atri_adfin1 = $0
/*---atri_cvi---*/	if @atri_adecrn1 is null select @atri_adecrn1 = $0
/*---atri_cvi---*/	if @atri_amtidn1 is null select @atri_amtidn1 = $0
/*---atri_cvi---*/	if @atri_amtipn1 is null select @atri_amtipn1 = $0
/*---atri_cvi---*/	if @atri_amtirn1 is null select @atri_amtirn1 = $0
/*---atri_cvi---*/	if @atri_amtasn1 is null select @atri_amtasn1 = $0
/*---atri_cvi---*/	if @atri_amtcpn1 is null select @atri_amtcpn1 = $0
/*---atri_cvi---*/	if @atri_amtres is null select @atri_amtres = $0
/*---atri_cvi---*/	if @atri_aprxact is null select @atri_aprxact = $0
/*---atri_cvi---*/	if @atri_atxtrc is null select @atri_atxtrc = 0
/*---atri_cvi---*/	if @atri_atxtri is null select @atri_atxtri = 0
/*---atri_cvi---*/	if @atri_btxvarv is null select @atri_btxvarv = 0
/*---atri_cvi---*/	if @atri_btxsw is null select @atri_btxsw = 0
/*---atri_cvi---*/	if @atri_atxsem is null select @atri_atxsem = 0
/*---atri_cvi---*/	if @atri_atxsei is null select @atri_atxsei = 0
/*---atri_cvi---*/	if @atri_atxecar is null select @atri_atxecar = 0
/*---atri_cvi---*/	if @atri_xllcom is null select @atri_xllcom = ''
/*---atri_cvi---*/	if @atri_rcdtaux is null select @atri_rcdtaux = ''
/*---atri_cvi---*/	if @atri_btxvar is null select @atri_btxvar = 0
/*---atri_cvi---*/	if @atri_adtfic is null select @atri_adtfic = ''
/*---atri_cvi---*/	if @atri_aprxr is null select @atri_aprxr = $0
/*---atri_cvi---*/	if @atri_aznpmad is null select @atri_aznpmad = ''
/*---atri_cvi---*/	if @atri_aidmel is null select @atri_aidmel = ''
/*---atrpm_cvi---*/	if @atrpm_xidclg is null select @atrpm_xidclg = ''
/*---atrpm_cvi---*/	if @atrpm_aidtrp is null select @atrpm_aidtrp = ''
/*---atrpm_cvi---*/	if @atrpm_acetrp is null select @atrpm_acetrp = ''
/*---atrpm_cvi---*/	if @atrpm_alctrp is null select @atrpm_alctrp = ''
/*---atrsm_cvi---*/	if @atrsm_xidclg is null select @atrsm_xidclg = ''
/*---atrsm_cvi---*/	if @atrsm_aidtrs is null select @atrsm_aidtrs = ''
/*---atrsm_cvi---*/	if @atrsm_alltrs is null select @atrsm_alltrs = ''
/*---atrs_cvi---*/	if @atrs_azlgch is null select @atrs_azlgch = 0
/*---atrs_cvi---*/	if @atrs_azlgch_c is not null
/*---atrs_cvi---*/	select @atrs_azlgch = convert(smallint,@atrs_azlgch_c)
/*---atrtm_cvi---*/	if @atrtm_xidclg is null select @atrtm_xidclg = ''
/*---atrtm_cvi---*/	if @atrtm_aidtrt is null select @atrtm_aidtrt = ''
/*---atrtm_cvi---*/	if @atrtm_alctrt is null select @atrtm_alctrt = ''
/*---atrtm_cvi---*/	if @atrtm_alltrt is null select @atrtm_alltrt = ''
/*---atrt_cvi---*/	if @atrt_azpara is null select @atrt_azpara = ''
/*---atrt_cvi---*/	if @atrt_aid01ct is null select @atrt_aid01ct = '1'
/*---atrt_cvi---*/	if @atrt_ace01ct is not null
/*---atrt_cvi---*/	select @atrt_aid01ct = null
/*---atsrm_cvi---*/	if @atsrm_xidclg is null select @atsrm_xidclg = ''
/*---atsrm_cvi---*/	if @atsrm_aidtsr is null select @atsrm_aidtsr = ''
/*---atsrm_cvi---*/	if @atsrm_alctsr is null select @atsrm_alctsr = ''
/*---atstm_cvi---*/	if @atstm_xidclg is null select @atstm_xidclg = ''
/*---atstm_cvi---*/	if @atstm_aidtst is null select @atstm_aidtst = ''
/*---atstm_cvi---*/	if @atstm_alctst is null select @atstm_alctst = ''
/*---atstm_cvi---*/	if @atstm_alltst is null select @atstm_alltst = ''
/*---atta_cvi---*/	if @atta_aidctm is null select @atta_aidctm = ''
/*---atta_cvi---*/	if @atta_bidcam is null select @atta_bidcam = ''
/*---attxm_cvi---*/	if @attxm_xidclg is null select @attxm_xidclg = ''
/*---attxm_cvi---*/	if @attxm_aidttx is null select @attxm_aidttx = ''
/*---attxm_cvi---*/	if @attxm_acettx is null select @attxm_acettx = ''
/*---attxm_cvi---*/	if @attxm_alcttx is null select @attxm_alcttx = ''
/*---atwf_cvi---*/	if @atwf_aidtwf_c is not null
/*---atwf_cvi---*/	select @atwf_aidtwf = convert(int,@atwf_aidtwf_c)
/*---atwf_cvi---*/	if @atwf_alltwf is null select @atwf_alltwf = ''
/*---atyp_cvi---*/	if @atyp_alltyp is null select @atyp_alltyp = ''
/*---aunc_cvi---*/	if @aunc_adtclo is null select @aunc_adtclo = ''
/*---aunc_cvi---*/	if @aunc_aidprt is null select @aunc_aidprt = ''
/*---aunc_cvi---*/	if @aunc_ridval is null select @aunc_ridval = 0
/*---aunc_cvi---*/	if @aunc_ridval_c is not null
/*---aunc_cvi---*/	select @aunc_ridval = convert(int,@aunc_ridval_c)
/*---aunc_cvi---*/	if @aunc_allprt is null select @aunc_allprt = ''
/*---aunc_cvi---*/	if @aunc_rceval is null select @aunc_rceval = ''
/*---aunc_cvi---*/	if @aunc_ridori is null select @aunc_ridori = ''
/*---aunc_cvi---*/	if @aunc_rcepla is null select @aunc_rcepla = ''
/*---aunc_cvi---*/	if @aunc_rllgvl is null select @aunc_rllgvl = ''
/*---aunc_cvi---*/	if @aunc_rcevall is null select @aunc_rcevall = ''
/*---aunc_cvi---*/	if @aunc_ridoril is null select @aunc_ridoril = ''
/*---aunc_cvi---*/	if @aunc_rceplal is null select @aunc_rceplal = ''
/*---aunc_cvi---*/	if @aunc_rcedev is null select @aunc_rcedev = ''
/*---aunc_cvi---*/	if @aunc_rdtorov is null select @aunc_rdtorov = ''
/*---aunc_cvi---*/	if @aunc_aidoco is null select @aunc_aidoco = ''
/*---aunc_cvi---*/	if @aunc_aceoco is not null
/*---aunc_cvi---*/	select @aunc_aidoco = null
/*---aunc_cvi---*/	if @aunc_rmtcouv is null select @aunc_rmtcouv = 0
/*---aunc_cvi---*/	if @aunc_ridtcu is null select @aunc_ridtcu = 0
/*---aunc_cvi---*/	if @aunc_ridtcu_c is not null
/*---aunc_cvi---*/	select @aunc_ridtcu = convert(tinyint,@aunc_ridtcu_c)
/*---aunc_cvi---*/	if @aunc_rlltcu is null select @aunc_rlltcu = ''
/*---aunc_cvi---*/	if @aunc_ridmexv is null select @aunc_ridmexv = 0
/*---aunc_cvi---*/	if @aunc_ridmexv_c is not null
/*---aunc_cvi---*/	select @aunc_ridmexv = convert(tinyint,@aunc_ridmexv_c)
/*---aunc_cvi---*/	if @aunc_rllmex is null select @aunc_rllmex = ''
/*---aunc_cvi---*/	if @aunc_xllcom is null select @aunc_xllcom = ''
/*---aunc_cvi---*/	if @aunc_rlltin is null select @aunc_rlltin = ''
/*---aunc_cvi---*/	if @aunc_aidlot is null select @aunc_aidlot = ''
/*---aupl_cvi---*/	if @aupl_adtclo is null select @aupl_adtclo = ''
/*---aupl_cvi---*/	if @aupl_aidprt is null select @aupl_aidprt = ''
/*---aupl_cvi---*/	if @aupl_ridval is null select @aupl_ridval = 0
/*---aupl_cvi---*/	if @aupl_ridval_c is not null
/*---aupl_cvi---*/	select @aupl_ridval = convert(int,@aupl_ridval_c)
/*---aupl_cvi---*/	if @aupl_allprt is null select @aupl_allprt = ''
/*---aupl_cvi---*/	if @aupl_rceval is null select @aupl_rceval = ''
/*---aupl_cvi---*/	if @aupl_ridori is null select @aupl_ridori = ''
/*---aupl_cvi---*/	if @aupl_rcepla is null select @aupl_rcepla = ''
/*---aupl_cvi---*/	if @aupl_rllgvl is null select @aupl_rllgvl = ''
/*---aupl_cvi---*/	if @aupl_rcevall is null select @aupl_rcevall = ''
/*---aupl_cvi---*/	if @aupl_ridoril is null select @aupl_ridoril = ''
/*---aupl_cvi---*/	if @aupl_rceplal is null select @aupl_rceplal = ''
/*---aupl_cvi---*/	if @aupl_rcedev is null select @aupl_rcedev = ''
/*---aupl_cvi---*/	if @aupl_xllcom is null select @aupl_xllcom = ''
/*---aupl_cvi---*/	if @aupl_rlltin is null select @aupl_rlltin = ''
/*---aupl_cvi---*/	if @aupl_aidlot is null select @aupl_aidlot = ''
/*---ava1m_cvi---*/	if @ava1m_xidclg is null select @ava1m_xidclg = ''
/*---ava1m_cvi---*/	if @ava1m_aidva1 is null select @ava1m_aidva1 = ''
/*---ava1m_cvi---*/	if @ava1m_alcva1 is null select @ava1m_alcva1 = ''
/*---ava1m_cvi---*/	if @ava1m_allva1 is null select @ava1m_allva1 = ''
/*---ava1m_cvi---*/	if @ava1m_algva1 is null select @ava1m_algva1 = ''
/*---ava2m_cvi---*/	if @ava2m_xidclg is null select @ava2m_xidclg = ''
/*---ava2m_cvi---*/	if @ava2m_aidva2 is null select @ava2m_aidva2 = ''
/*---ava2m_cvi---*/	if @ava2m_alcva2 is null select @ava2m_alcva2 = ''
/*---ava2m_cvi---*/	if @ava2m_allva2 is null select @ava2m_allva2 = ''
/*---ava2m_cvi---*/	if @ava2m_algva2 is null select @ava2m_algva2 = ''
/*---ava3m_cvi---*/	if @ava3m_xidclg is null select @ava3m_xidclg = ''
/*---ava3m_cvi---*/	if @ava3m_aidva3 is null select @ava3m_aidva3 = ''
/*---ava3m_cvi---*/	if @ava3m_alcva3 is null select @ava3m_alcva3 = ''
/*---ava3m_cvi---*/	if @ava3m_allva3 is null select @ava3m_allva3 = ''
/*---ava3m_cvi---*/	if @ava3m_algva3 is null select @ava3m_algva3 = ''
/*---avar_cvi---*/	if @avar_aidpcv is null select @avar_aidpcv = ''
/*---avar_cvi---*/	if @avar_ridtin is null select @avar_ridtin = ''
/*---avar_cvi---*/	if @avar_ridtvl is null select @avar_ridtvl = ''
/*---avar_cvi---*/	if @avar_ridpay is null select @avar_ridpay = 0
/*---avar_cvi---*/	if @avar_ridpay_c is not null
/*---avar_cvi---*/	select @avar_ridpay = convert(smallint,@avar_ridpay_c)
/*---avar_cvi---*/	if @avar_btxpct is null select @avar_btxpct = 0
/*---avar_cvi---*/	if @avar_anbjrs is null select @avar_anbjrs = 0
/*---avar_cvi---*/	if @avar_anbjrs_c is not null
/*---avar_cvi---*/	select @avar_anbjrs = convert(smallint,@avar_anbjrs_c)
/*---avar_cvi---*/	if @avar_btxpmv is null select @avar_btxpmv = 0
/*---avar_cvi---*/	if @avar_bmaxvb is null select @avar_bmaxvb = 0
/*---avar_cvi---*/	if @avar_bcitvl is null select @avar_bcitvl = ''
/*---avar_cvi---*/	if @avar_bcipay is null select @avar_bcipay = ''
/*---avnvm_cvi---*/	if @avnvm_xidclg is null select @avnvm_xidclg = ''
/*---avnvm_cvi---*/	if @avnvm_aidvnv is null select @avnvm_aidvnv = ''
/*---avnvm_cvi---*/	if @avnvm_alsvnv is null select @avnvm_alsvnv = ''
/*---avnvm_cvi---*/	if @avnvm_alcvnv is null select @avnvm_alcvnv = ''
/*---avnvm_cvi---*/	if @avnvm_allvnv is null select @avnvm_allvnv = ''
/*---avot_cvi---*/	if @avot_aidlig is null select @avot_aidlig = ''
/*---avot_cvi---*/	if @avot_adteff is null select @avot_adteff = ''
/*---avot_cvi---*/	if @avot_aqtc is null select @avot_aqtc = 0
/*---avot_cvi---*/	if @avot_aqtc_c is not null
/*---avot_cvi---*/	select @avot_aqtc = convert(numeric(26,09),@avot_aqtc_c)
/*---avot_cvi---*/	if @avot_rnbvota is null select @avot_rnbvota = 0
/*---avot_cvi---*/	if @avot_rnbvota_c is not null
/*---avot_cvi---*/	select @avot_rnbvota = convert(numeric(18,00),@avot_rnbvota_c)
/*---avot_cvi---*/	if @avot_azromad is null select @avot_azromad = ''
/*---avrd_cvi---*/	if @avrd_aidprt is null select @avrd_aidprt = ''
/*---avrd_cvi---*/	if @avrd_adtvlo is null select @avrd_adtvlo = ''
/*---avrd_cvi---*/	if @avrd_riddev1 is null select @avrd_riddev1 = 0
/*---avrd_cvi---*/	if @avrd_riddev1_c is not null
/*---avrd_cvi---*/	select @avrd_riddev1 = convert(smallint,@avrd_riddev1_c)
/*---avrd_cvi---*/	if @avrd_riddev2 is null select @avrd_riddev2 = 0
/*---avrd_cvi---*/	if @avrd_riddev2_c is not null
/*---avrd_cvi---*/	select @avrd_riddev2 = convert(smallint,@avrd_riddev2_c)
/*---avrd_cvi---*/	if @avrd_ridplat is null select @avrd_ridplat = 0
/*---avrd_cvi---*/	if @avrd_ridplat_c is not null
/*---avrd_cvi---*/	select @avrd_ridplat = convert(smallint,@avrd_ridplat_c)
/*---avrd_cvi---*/	if @avrd_ridtcu is null select @avrd_ridtcu = 0
/*---avrd_cvi---*/	if @avrd_ridtcu_c is not null
/*---avrd_cvi---*/	select @avrd_ridtcu = convert(tinyint,@avrd_ridtcu_c)
/*---avrd_cvi---*/	if @avrd_ridorit is null select @avrd_ridorit = ''
/*---avrd_cvi---*/	if @avrd_aidcedt is null select @avrd_aidcedt = ''
/*---avrd_cvi---*/	if @avrd_aidcec is null select @avrd_aidcec = ''
/*---avrd_cvi---*/	if @avrd_adtcha is null select @avrd_adtcha = ''
/*---avrd_cvi---*/	if @avrd_rmtcou is null select @avrd_rmtcou = 0
/*---avrl_cvi---*/	if @avrl_adtvlo is null select @avrl_adtvlo = ''
/*---avrl_cvi---*/	if @avrl_aidlig is null select @avrl_aidlig = ''
/*---avrl_cvi---*/	if @avrl_ridgvl is null select @avrl_ridgvl = 0
/*---avrl_cvi---*/	if @avrl_ridgvl_c is not null
/*---avrl_cvi---*/	select @avrl_ridgvl = convert(int,@avrl_ridgvl_c)
/*---avrl_cvi---*/	if @avrl_azidvrl is null select @avrl_azidvrl = ''
/*---avrl_cvi---*/	if @avrl_azidmel is null select @avrl_azidmel = ''
/*---avrl_cvi---*/	if @avrl_aidcevv is null select @avrl_aidcevv = ''
/*---avrl_cvi---*/	if @avrl_ridvalv is null select @avrl_ridvalv = 0
/*---avrl_cvi---*/	if @avrl_ridvalv_c is not null
/*---avrl_cvi---*/	select @avrl_ridvalv = convert(int,@avrl_ridvalv_c)
/*---avrl_cvi---*/	if @avrl_aidcecv is null select @avrl_aidcecv = ''
/*---avrl_cvi---*/	if @avrl_aidocrv is null select @avrl_aidocrv = ''
/*---avrl_cvi---*/	if @avrl_ridgvlv is null select @avrl_ridgvlv = 0
/*---avrl_cvi---*/	if @avrl_ridgvlv_c is not null
/*---avrl_cvi---*/	select @avrl_ridgvlv = convert(int,@avrl_ridgvlv_c)
/*---avrl_cvi---*/	if @avrl_ridtcuv is null select @avrl_ridtcuv = 0
/*---avrl_cvi---*/	if @avrl_ridtcuv_c is not null
/*---avrl_cvi---*/	select @avrl_ridtcuv = convert(tinyint,@avrl_ridtcuv_c)
/*---avrl_cvi---*/	if @avrl_atxmacv is null select @avrl_atxmacv = 0
/*---avrl_cvi---*/	if @avrl_azmpcv is null select @avrl_azmpcv = 0
/*---avrl_cvi---*/	if @avrl_rdtorov is null select @avrl_rdtorov = ''
/*---avrl_cvi---*/	if @avrl_ridflu is null select @avrl_ridflu = 0
/*---avrl_cvi---*/	if @avrl_ridflu_c is not null
/*---avrl_cvi---*/	select @avrl_ridflu = convert(smallint,@avrl_ridflu_c)
/*---avrl_cvi---*/	if @avrl_ridgso is null select @avrl_ridgso = 0
/*---avrl_cvi---*/	if @avrl_ridgso_c is not null
/*---avrl_cvi---*/	select @avrl_ridgso = convert(int,@avrl_ridgso_c)
/*---avrl_cvi---*/	if @avrl_ridmexv is null select @avrl_ridmexv = 0
/*---avrl_cvi---*/	if @avrl_ridmexv_c is not null
/*---avrl_cvi---*/	select @avrl_ridmexv = convert(tinyint,@avrl_ridmexv_c)
/*---avrl_cvi---*/	if @avrl_rmtcouv is null select @avrl_rmtcouv = 0
/*---avrl_cvi---*/	if @avrl_rtxccnv is null select @avrl_rtxccnv = 0
/*---avrl_cvi---*/	if @avrl_rtxicnv is null select @avrl_rtxicnv = 0
/*---avrl_cvi---*/	if @avrl_aidocp is null select @avrl_aidocp = ''
/*---avrl_cvi---*/	if @avrl_aceocp is not null
/*---avrl_cvi---*/	select @avrl_aidocp = null
/*---avrl_cvi---*/	if @avrl_adtvald is null select @avrl_adtvald = ''
/*---avrl_cvi---*/	if @avrl_rmtcoud is null select @avrl_rmtcoud = 0
/*---avrl_cvi---*/	if @avrl_aqtcvvd is null select @avrl_aqtcvvd = 0
/*---avrl_cvi---*/	if @avrl_aqtcvvd_c is not null
/*---avrl_cvi---*/	select @avrl_aqtcvvd = convert(numeric(26,09),@avrl_aqtcvvd_c)
/*---avrl_cvi---*/	if @avrl_aqtcavd is null select @avrl_aqtcavd = 0
/*---avrl_cvi---*/	if @avrl_aqtcavd_c is not null
/*---avrl_cvi---*/	select @avrl_aqtcavd = convert(numeric(26,09),@avrl_aqtcavd_c)
/*---avrl_cvi---*/	if @avrl_amtvcvd is null select @avrl_amtvcvd = $0
/*---avrl_cvi---*/	if @avrl_amtvcad is null select @avrl_amtvcad = $0
/*---avrl_cvi---*/	if @avrl_aprxar is null select @avrl_aprxar = $0
/*---avrl_cvi---*/	if @avrl_aprxac is null select @avrl_aprxac = $0
/*---avrl_cvi---*/	if @avrl_aprxvr is null select @avrl_aprxvr = $0
/*---avrl_cvi---*/	if @avrl_aprxvc is null select @avrl_aprxvc = $0
/*---avrl_cvi---*/	if @avrl_aqtcavb is null select @avrl_aqtcavb = 0
/*---avrl_cvi---*/	if @avrl_aqtcavb_c is not null
/*---avrl_cvi---*/	select @avrl_aqtcavb = convert(numeric(26,09),@avrl_aqtcavb_c)
/*---avrl_cvi---*/	if @avrl_aqtcvvb is null select @avrl_aqtcvvb = 0
/*---avrl_cvi---*/	if @avrl_aqtcvvb_c is not null
/*---avrl_cvi---*/	select @avrl_aqtcvvb = convert(numeric(26,09),@avrl_aqtcvvb_c)
/*---avrl_cvi---*/	if @avrl_amtvbra is null select @avrl_amtvbra = $0
/*---avrl_cvi---*/	if @avrl_acpvbra is null select @avrl_acpvbra = $0
/*---avrl_cvi---*/	if @avrl_amtpmra is null select @avrl_amtpmra = $0
/*---avrl_cvi---*/	if @avrl_amtvbrv is null select @avrl_amtvbrv = $0
/*---avrl_cvi---*/	if @avrl_acpvbrv is null select @avrl_acpvbrv = $0
/*---avrl_cvi---*/	if @avrl_amtvbca is null select @avrl_amtvbca = $0
/*---avrl_cvi---*/	if @avrl_acpvbca is null select @avrl_acpvbca = $0
/*---avrl_cvi---*/	if @avrl_amtpmca is null select @avrl_amtpmca = $0
/*---avrl_cvi---*/	if @avrl_amtvbcv is null select @avrl_amtvbcv = $0
/*---avrl_cvi---*/	if @avrl_acpvbcv is null select @avrl_acpvbcv = $0
/*---avrl_cvi---*/	if @avrl_ridvals is null select @avrl_ridvals = 0
/*---avrl_cvi---*/	if @avrl_ridvals_c is not null
/*---avrl_cvi---*/	select @avrl_ridvals = convert(int,@avrl_ridvals_c)
/*---avrl_cvi---*/	if @avrl_ridgvls is null select @avrl_ridgvls = 0
/*---avrl_cvi---*/	if @avrl_ridgvls_c is not null
/*---avrl_cvi---*/	select @avrl_ridgvls = convert(int,@avrl_ridgvls_c)
/*---avrl_cvi---*/	if @avrl_aidocrs is null select @avrl_aidocrs = ''
/*---avrl_cvi---*/	if @avrl_ridmexs is null select @avrl_ridmexs = 0
/*---avrl_cvi---*/	if @avrl_ridmexs_c is not null
/*---avrl_cvi---*/	select @avrl_ridmexs = convert(tinyint,@avrl_ridmexs_c)
/*---avrl_cvi---*/	if @avrl_rmtcous is null select @avrl_rmtcous = 0
/*---avrl_cvi---*/	if @avrl_rdtoros is null select @avrl_rdtoros = ''
/*---avrl_cvi---*/	if @avrl_ridtcus is null select @avrl_ridtcus = 0
/*---avrl_cvi---*/	if @avrl_ridtcus_c is not null
/*---avrl_cvi---*/	select @avrl_ridtcus = convert(tinyint,@avrl_ridtcus_c)
/*---avrl_cvi---*/	if @avrl_amteccv is null select @avrl_amteccv = $0
/*---avrl_cvi---*/	if @avrl_amtecrv is null select @avrl_amtecrv = $0
/*---avrl_cvi---*/	if @avrl_abrresr is null select @avrl_abrresr = $0
/*---avrl_cvi---*/	if @avrl_abrresc is null select @avrl_abrresc = $0
/*---avrl_cvi---*/	if @avrl_aqtfa is null select @avrl_aqtfa = 0
/*---avrl_cvi---*/	if @avrl_aqtfa_c is not null
/*---avrl_cvi---*/	select @avrl_aqtfa = convert(numeric(26,09),@avrl_aqtfa_c)
/*---avrl_cvi---*/	if @avrl_aqtfv is null select @avrl_aqtfv = 0
/*---avrl_cvi---*/	if @avrl_aqtfv_c is not null
/*---avrl_cvi---*/	select @avrl_aqtfv = convert(numeric(26,09),@avrl_aqtfv_c)
/*---avrl_cvi---*/	if @avrl_aprfca is null select @avrl_aprfca = $0
/*---avrl_cvi---*/	if @avrl_aprfra is null select @avrl_aprfra = $0
/*---avrl_cvi---*/	if @avrl_aprfcv is null select @avrl_aprfcv = $0
/*---avrl_cvi---*/	if @avrl_aprfrv is null select @avrl_aprfrv = $0
/*---avrl_cvi---*/	if @avrl_amtincc is null select @avrl_amtincc = $0
/*---avrl_cvi---*/	if @avrl_amtincr is null select @avrl_amtincr = $0
/*---avrl_cvi---*/	if @avrl_acpproc is null select @avrl_acpproc = $0
/*---avrl_cvi---*/	if @avrl_acppror is null select @avrl_acppror = $0
/*---avrl_cvi---*/	if @avrl_amtvber is null select @avrl_amtvber = $0
/*---avrl_cvi---*/	if @avrl_amtvbec is null select @avrl_amtvbec = $0
/*---avrl_cvi---*/	if @avrl_amtdeca is null select @avrl_amtdeca = $0
/*---avrl_cvi---*/	if @avrl_amtdera is null select @avrl_amtdera = $0
/*---avrl_cvi---*/	if @avrl_amtdecv is null select @avrl_amtdecv = $0
/*---avrl_cvi---*/	if @avrl_amtderv is null select @avrl_amtderv = $0
/*---avsd_cvi---*/	if @avsd_acitvlo is null select @avsd_acitvlo = ''
/*---avsd_cvi---*/	if @avsd_aidprt is null select @avsd_aidprt = ''
/*---avsd_cvi---*/	if @avsd_adtvlo is null select @avsd_adtvlo = ''
/*---avsd_cvi---*/	if @avsd_riddev1 is null select @avsd_riddev1 = 0
/*---avsd_cvi---*/	if @avsd_riddev1_c is not null
/*---avsd_cvi---*/	select @avsd_riddev1 = convert(smallint,@avsd_riddev1_c)
/*---avsd_cvi---*/	if @avsd_riddev2 is null select @avsd_riddev2 = 0
/*---avsd_cvi---*/	if @avsd_riddev2_c is not null
/*---avsd_cvi---*/	select @avsd_riddev2 = convert(smallint,@avsd_riddev2_c)
/*---avsd_cvi---*/	if @avsd_ridplat is null select @avsd_ridplat = 0
/*---avsd_cvi---*/	if @avsd_ridplat_c is not null
/*---avsd_cvi---*/	select @avsd_ridplat = convert(smallint,@avsd_ridplat_c)
/*---avsd_cvi---*/	if @avsd_ridtcu is null select @avsd_ridtcu = 0
/*---avsd_cvi---*/	if @avsd_ridtcu_c is not null
/*---avsd_cvi---*/	select @avsd_ridtcu = convert(tinyint,@avsd_ridtcu_c)
/*---avsd_cvi---*/	if @avsd_ridorit is null select @avsd_ridorit = ''
/*---avsd_cvi---*/	if @avsd_aidcedt is null select @avsd_aidcedt = ''
/*---avsd_cvi---*/	if @avsd_aidcec is null select @avsd_aidcec = ''
/*---avsd_cvi---*/	if @avsd_adtcha is null select @avsd_adtcha = ''
/*---avsd_cvi---*/	if @avsd_rmtcou is null select @avsd_rmtcou = 0
/*---avsl_cvi---*/	if @avsl_acitvlo is null select @avsl_acitvlo = ''
/*---avsl_cvi---*/	if @avsl_adtvlo is null select @avsl_adtvlo = ''
/*---avsl_cvi---*/	if @avsl_aidlig is null select @avsl_aidlig = ''
/*---avsl_cvi---*/	if @avsl_aidcedt is null select @avsl_aidcedt = ''
/*---avsl_cvi---*/	if @avsl_riddevv is null select @avsl_riddevv = 0
/*---avsl_cvi---*/	if @avsl_riddevv_c is not null
/*---avsl_cvi---*/	select @avsl_riddevv = convert(smallint,@avsl_riddevv_c)
/*---avsl_cvi---*/	if @avsl_azidmel is null select @avsl_azidmel = ''
/*---avsl_cvi---*/	if @avsl_aidcevv is null select @avsl_aidcevv = ''
/*---avsl_cvi---*/	if @avsl_ridvalv is null select @avsl_ridvalv = 0
/*---avsl_cvi---*/	if @avsl_ridvalv_c is not null
/*---avsl_cvi---*/	select @avsl_ridvalv = convert(int,@avsl_ridvalv_c)
/*---avsl_cvi---*/	if @avsl_aidcecv is null select @avsl_aidcecv = ''
/*---avsl_cvi---*/	if @avsl_aidocrv is null select @avsl_aidocrv = ''
/*---avsl_cvi---*/	if @avsl_ridtcuv is null select @avsl_ridtcuv = 0
/*---avsl_cvi---*/	if @avsl_ridtcuv_c is not null
/*---avsl_cvi---*/	select @avsl_ridtcuv = convert(tinyint,@avsl_ridtcuv_c)
/*---avsl_cvi---*/	if @avsl_atxmacv is null select @avsl_atxmacv = 0
/*---avsl_cvi---*/	if @avsl_azmpcv is null select @avsl_azmpcv = 0
/*---avsl_cvi---*/	if @avsl_rdtorov is null select @avsl_rdtorov = ''
/*---avsl_cvi---*/	if @avsl_ridmexv is null select @avsl_ridmexv = 0
/*---avsl_cvi---*/	if @avsl_ridmexv_c is not null
/*---avsl_cvi---*/	select @avsl_ridmexv = convert(tinyint,@avsl_ridmexv_c)
/*---avsl_cvi---*/	if @avsl_rmtcouv is null select @avsl_rmtcouv = 0
/*---avsl_cvi---*/	if @avsl_rtxccnv is null select @avsl_rtxccnv = 0
/*---avsl_cvi---*/	if @avsl_rtxicnv is null select @avsl_rtxicnv = 0
/*---avsl_cvi---*/	if @avsl_aidocp is null select @avsl_aidocp = ''
/*---avsl_cvi---*/	if @avsl_aceocp is not null
/*---avsl_cvi---*/	select @avsl_aidocp = null
/*---avsl_cvi---*/	if @avsl_adtvald is null select @avsl_adtvald = ''
/*---avsl_cvi---*/	if @avsl_rmtcoud is null select @avsl_rmtcoud = 0
/*---avsl_cvi---*/	if @avsl_aqtcvvd is null select @avsl_aqtcvvd = 0
/*---avsl_cvi---*/	if @avsl_aqtcvvd_c is not null
/*---avsl_cvi---*/	select @avsl_aqtcvvd = convert(numeric(26,09),@avsl_aqtcvvd_c)
/*---avsl_cvi---*/	if @avsl_aqtcavd is null select @avsl_aqtcavd = 0
/*---avsl_cvi---*/	if @avsl_aqtcavd_c is not null
/*---avsl_cvi---*/	select @avsl_aqtcavd = convert(numeric(26,09),@avsl_aqtcavd_c)
/*---avsl_cvi---*/	if @avsl_amtvcvd is null select @avsl_amtvcvd = $0
/*---avsl_cvi---*/	if @avsl_amtvcad is null select @avsl_amtvcad = $0
/*---avsl_cvi---*/	if @avsl_aprxar is null select @avsl_aprxar = $0
/*---avsl_cvi---*/	if @avsl_aprxac is null select @avsl_aprxac = $0
/*---avsl_cvi---*/	if @avsl_aprxvr is null select @avsl_aprxvr = $0
/*---avsl_cvi---*/	if @avsl_aprxvc is null select @avsl_aprxvc = $0
/*---avsl_cvi---*/	if @avsl_aqtcavb is null select @avsl_aqtcavb = 0
/*---avsl_cvi---*/	if @avsl_aqtcavb_c is not null
/*---avsl_cvi---*/	select @avsl_aqtcavb = convert(numeric(26,09),@avsl_aqtcavb_c)
/*---avsl_cvi---*/	if @avsl_aqtcvvb is null select @avsl_aqtcvvb = 0
/*---avsl_cvi---*/	if @avsl_aqtcvvb_c is not null
/*---avsl_cvi---*/	select @avsl_aqtcvvb = convert(numeric(26,09),@avsl_aqtcvvb_c)
/*---avsl_cvi---*/	if @avsl_amtvbra is null select @avsl_amtvbra = $0
/*---avsl_cvi---*/	if @avsl_acpvbra is null select @avsl_acpvbra = $0
/*---avsl_cvi---*/	if @avsl_amtpmra is null select @avsl_amtpmra = $0
/*---avsl_cvi---*/	if @avsl_amtvbrv is null select @avsl_amtvbrv = $0
/*---avsl_cvi---*/	if @avsl_acpvbrv is null select @avsl_acpvbrv = $0
/*---avsl_cvi---*/	if @avsl_amtvbca is null select @avsl_amtvbca = $0
/*---avsl_cvi---*/	if @avsl_acpvbca is null select @avsl_acpvbca = $0
/*---avsl_cvi---*/	if @avsl_amtpmca is null select @avsl_amtpmca = $0
/*---avsl_cvi---*/	if @avsl_amtvbcv is null select @avsl_amtvbcv = $0
/*---avsl_cvi---*/	if @avsl_acpvbcv is null select @avsl_acpvbcv = $0
/*---avsl_cvi---*/	if @avsl_ridvals is null select @avsl_ridvals = 0
/*---avsl_cvi---*/	if @avsl_ridvals_c is not null
/*---avsl_cvi---*/	select @avsl_ridvals = convert(int,@avsl_ridvals_c)
/*---avsl_cvi---*/	if @avsl_ridgvls is null select @avsl_ridgvls = 0
/*---avsl_cvi---*/	if @avsl_ridgvls_c is not null
/*---avsl_cvi---*/	select @avsl_ridgvls = convert(int,@avsl_ridgvls_c)
/*---avsl_cvi---*/	if @avsl_aidocrs is null select @avsl_aidocrs = ''
/*---avsl_cvi---*/	if @avsl_ridmexs is null select @avsl_ridmexs = 0
/*---avsl_cvi---*/	if @avsl_ridmexs_c is not null
/*---avsl_cvi---*/	select @avsl_ridmexs = convert(tinyint,@avsl_ridmexs_c)
/*---avsl_cvi---*/	if @avsl_rmtcous is null select @avsl_rmtcous = 0
/*---avsl_cvi---*/	if @avsl_rdtoros is null select @avsl_rdtoros = ''
/*---avsl_cvi---*/	if @avsl_ridtcus is null select @avsl_ridtcus = 0
/*---avsl_cvi---*/	if @avsl_ridtcus_c is not null
/*---avsl_cvi---*/	select @avsl_ridtcus = convert(tinyint,@avsl_ridtcus_c)
/*---avsl_cvi---*/	if @avsl_amteccv is null select @avsl_amteccv = $0
/*---avsl_cvi---*/	if @avsl_amtecrv is null select @avsl_amtecrv = $0
/*---avsl_cvi---*/	if @avsl_abrresr is null select @avsl_abrresr = $0
/*---avsl_cvi---*/	if @avsl_abrresc is null select @avsl_abrresc = $0
/*---avsl_cvi---*/	if @avsl_aqtfa is null select @avsl_aqtfa = 0
/*---avsl_cvi---*/	if @avsl_aqtfa_c is not null
/*---avsl_cvi---*/	select @avsl_aqtfa = convert(numeric(26,09),@avsl_aqtfa_c)
/*---avsl_cvi---*/	if @avsl_aqtfv is null select @avsl_aqtfv = 0
/*---avsl_cvi---*/	if @avsl_aqtfv_c is not null
/*---avsl_cvi---*/	select @avsl_aqtfv = convert(numeric(26,09),@avsl_aqtfv_c)
/*---avsl_cvi---*/	if @avsl_aprfca is null select @avsl_aprfca = $0
/*---avsl_cvi---*/	if @avsl_aprfra is null select @avsl_aprfra = $0
/*---avsl_cvi---*/	if @avsl_aprfcv is null select @avsl_aprfcv = $0
/*---avsl_cvi---*/	if @avsl_aprfrv is null select @avsl_aprfrv = $0
/*---avsl_cvi---*/	if @avsl_amtincc is null select @avsl_amtincc = $0
/*---avsl_cvi---*/	if @avsl_amtincr is null select @avsl_amtincr = $0
/*---avsl_cvi---*/	if @avsl_amtdeca is null select @avsl_amtdeca = $0
/*---avsl_cvi---*/	if @avsl_amtdera is null select @avsl_amtdera = $0
/*---avsl_cvi---*/	if @avsl_amtdecv is null select @avsl_amtdecv = $0
/*---avsl_cvi---*/	if @avsl_amtderv is null select @avsl_amtderv = $0
/*---avvlm_cvi---*/	if @avvlm_xidclg is null select @avvlm_xidclg = ''
/*---avvlm_cvi---*/	if @avvlm_aidvvl is null select @avvlm_aidvvl = ''
/*---avvlm_cvi---*/	if @avvlm_acevvl is null select @avvlm_acevvl = ''
/*---avvlm_cvi---*/	if @avvlm_alsvvl is null select @avvlm_alsvvl = ''
/*---avvlm_cvi---*/	if @avvlm_alcvvl is null select @avvlm_alcvvl = ''
/*---avvlm_cvi---*/	if @avvlm_allvvl is null select @avvlm_allvvl = ''
/*---awa2_cvi---*/	if @awa2_aidlig is null select @awa2_aidlig = ''
/*---awa2_cvi---*/	if @awa2_azidmel is null select @awa2_azidmel = ''
/*---awa2_cvi---*/	if @awa2_aidtrp is null select @awa2_aidtrp = ''
/*---awa2_cvi---*/	if @awa2_acetrp is not null
/*---awa2_cvi---*/	select @awa2_aidtrp = null
/*---awa2_cvi---*/	if @awa2_ridgvl is null select @awa2_ridgvl = 0
/*---awa2_cvi---*/	if @awa2_ridgvl_c is not null
/*---awa2_cvi---*/	select @awa2_ridgvl = convert(int,@awa2_ridgvl_c)
/*---awa2_cvi---*/	if @awa2_ridval is null select @awa2_ridval = 0
/*---awa2_cvi---*/	if @awa2_ridval_c is not null
/*---awa2_cvi---*/	select @awa2_ridval = convert(int,@awa2_ridval_c)
/*---awa2_cvi---*/	if @awa2_ridvall is null select @awa2_ridvall = 0
/*---awa2_cvi---*/	if @awa2_ridvall_c is not null
/*---awa2_cvi---*/	select @awa2_ridvall = convert(int,@awa2_ridvall_c)
/*---awa2_cvi---*/	if @awa2_ridgvll is null select @awa2_ridgvll = 0
/*---awa2_cvi---*/	if @awa2_ridgvll_c is not null
/*---awa2_cvi---*/	select @awa2_ridgvll = convert(int,@awa2_ridgvll_c)
/*---awa2_cvi---*/	if @awa2_aidcecv is null select @awa2_aidcecv = ''
/*---awa2_cvi---*/	if @awa2_aidcevv is null select @awa2_aidcevv = ''
/*---awa2_cvi---*/	if @awa2_aidocrv is null select @awa2_aidocrv = ''
/*---awa2_cvi---*/	if @awa2_ridtcuv is null select @awa2_ridtcuv = 0
/*---awa2_cvi---*/	if @awa2_ridtcuv_c is not null
/*---awa2_cvi---*/	select @awa2_ridtcuv = convert(tinyint,@awa2_ridtcuv_c)
/*---awa2_cvi---*/	if @awa2_rdtorov is null select @awa2_rdtorov = ''
/*---awa2_cvi---*/	if @awa2_adtech is null select @awa2_adtech = ''
/*---awa2_cvi---*/	if @awa2_ridmexv is null select @awa2_ridmexv = 0
/*---awa2_cvi---*/	if @awa2_ridmexv_c is not null
/*---awa2_cvi---*/	select @awa2_ridmexv = convert(tinyint,@awa2_ridmexv_c)
/*---awa2_cvi---*/	if @awa2_rmtcouv is null select @awa2_rmtcouv = 0
/*---awa2_cvi---*/	if @awa2_riddevc is null select @awa2_riddevc = 0
/*---awa2_cvi---*/	if @awa2_riddevc_c is not null
/*---awa2_cvi---*/	select @awa2_riddevc = convert(smallint,@awa2_riddevc_c)
/*---awa2_cvi---*/	if @awa2_riddevz is null select @awa2_riddevz = 0
/*---awa2_cvi---*/	if @awa2_riddevz_c is not null
/*---awa2_cvi---*/	select @awa2_riddevz = convert(smallint,@awa2_riddevz_c)
/*---awa2_cvi---*/	if @awa2_rnbdic is null select @awa2_rnbdic = 0
/*---awa2_cvi---*/	if @awa2_rnbdic_c is not null
/*---awa2_cvi---*/	select @awa2_rnbdic = convert(tinyint,@awa2_rnbdic_c)
/*---awa2_cvi---*/	if @awa2_rnbdin is null select @awa2_rnbdin = 0
/*---awa2_cvi---*/	if @awa2_rnbdin_c is not null
/*---awa2_cvi---*/	select @awa2_rnbdin = convert(tinyint,@awa2_rnbdin_c)
/*---awa2_cvi---*/	if @awa2_rmtnom is null select @awa2_rmtnom = 0
/*---awa2_cvi---*/	if @awa2_rmtnom_c is not null
/*---awa2_cvi---*/	select @awa2_rmtnom = convert(numeric(34,16),@awa2_rmtnom_c)
/*---awa2_cvi---*/	if @awa2_rnbcfm is null select @awa2_rnbcfm = 0
/*---awa2_cvi---*/	if @awa2_ridvals is null select @awa2_ridvals = 0
/*---awa2_cvi---*/	if @awa2_ridvals_c is not null
/*---awa2_cvi---*/	select @awa2_ridvals = convert(int,@awa2_ridvals_c)
/*---awa2_cvi---*/	if @awa2_ridgvls is null select @awa2_ridgvls = 0
/*---awa2_cvi---*/	if @awa2_ridgvls_c is not null
/*---awa2_cvi---*/	select @awa2_ridgvls = convert(int,@awa2_ridgvls_c)
/*---awa2_cvi---*/	if @awa2_ridtins is null select @awa2_ridtins = ''
/*---awa2_cvi---*/	if @awa2_aqtcavb is null select @awa2_aqtcavb = 0
/*---awa2_cvi---*/	if @awa2_aqtcavb_c is not null
/*---awa2_cvi---*/	select @awa2_aqtcavb = convert(numeric(26,09),@awa2_aqtcavb_c)
/*---awa2_cvi---*/	if @awa2_aqtcvvb is null select @awa2_aqtcvvb = 0
/*---awa2_cvi---*/	if @awa2_aqtcvvb_c is not null
/*---awa2_cvi---*/	select @awa2_aqtcvvb = convert(numeric(26,09),@awa2_aqtcvvb_c)
/*---awa2_cvi---*/	if @awa2_aprxar is null select @awa2_aprxar = $0
/*---awa2_cvi---*/	if @awa2_aprxvr is null select @awa2_aprxvr = $0
/*---awa2_cvi---*/	if @awa2_aprxac is null select @awa2_aprxac = $0
/*---awa2_cvi---*/	if @awa2_aprxvc is null select @awa2_aprxvc = $0
/*---awa2_cvi---*/	if @awa2_amtvbra is null select @awa2_amtvbra = $0
/*---awa2_cvi---*/	if @awa2_amtvbrv is null select @awa2_amtvbrv = $0
/*---awa2_cvi---*/	if @awa2_amtvbca is null select @awa2_amtvbca = $0
/*---awa2_cvi---*/	if @awa2_amtvbcv is null select @awa2_amtvbcv = $0
/*---awa2_cvi---*/	if @awa2_amtmaca is null select @awa2_amtmaca = $0
/*---awa2_cvi---*/	if @awa2_amtmacv is null select @awa2_amtmacv = $0
/*---awa2_cvi---*/	if @awa2_amtmara is null select @awa2_amtmara = $0
/*---awa2_cvi---*/	if @awa2_amtmarv is null select @awa2_amtmarv = $0
/*---awcr_cvi---*/	if @awcr_aidmad is null select @awcr_aidmad = ''
/*---awcr_cvi---*/	if @awcr_aidmado is null select @awcr_aidmado = ''
/*---awcr_cvi---*/	if @awcr_aidsli1 is null select @awcr_aidsli1 = ''
/*---awcr_cvi---*/	if @awcr_aqtca is null select @awcr_aqtca = 0
/*---awcr_cvi---*/	if @awcr_aqtca_c is not null
/*---awcr_cvi---*/	select @awcr_aqtca = convert(numeric(26,09),@awcr_aqtca_c)
/*---awcr_cvi---*/	if @awcr_aqtcv is null select @awcr_aqtcv = 0
/*---awcr_cvi---*/	if @awcr_aqtcv_c is not null
/*---awcr_cvi---*/	select @awcr_aqtcv = convert(numeric(26,09),@awcr_aqtcv_c)
/*---awcr_cvi---*/	if @awcr_aprc is null select @awcr_aprc = $0
/*---awcr_cvi---*/	if @awcr_apvcc is null select @awcr_apvcc = $0
/*---awcr_cvi---*/	if @awcr_apvcl is null select @awcr_apvcl = $0
/*---awcr_cvi---*/	if @awcr_amvcc is null select @awcr_amvcc = $0
/*---awcr_cvi---*/	if @awcr_amvcl is null select @awcr_amvcl = $0
/*---awcr_cvi---*/	if @awcr_apvccti is null select @awcr_apvccti = $0
/*---awcr_cvi---*/	if @awcr_apvclti is null select @awcr_apvclti = $0
/*---awcr_cvi---*/	if @awcr_amvccti is null select @awcr_amvccti = $0
/*---awcr_cvi---*/	if @awcr_amvclti is null select @awcr_amvclti = $0
/*---awcr_cvi---*/	if @awcr_aprxa is null select @awcr_aprxa = $0
/*---awcr_cvi---*/	if @awcr_aprxv is null select @awcr_aprxv = $0
/*---awcr_cvi---*/	if @awcr_aqtcves is null select @awcr_aqtcves = ''
/*---awcr_cvi---*/	if @awcr_aqtcved is null select @awcr_aqtcved = ''
/*---awcr_cvi---*/	if @awcr_aqtcven is null select @awcr_aqtcven = ''
/*---awcr_cvi---*/	if @awcr_aprxvp is null select @awcr_aprxvp = ''
/*---awcr_cvi---*/	if @awcr_apreca is null select @awcr_apreca = $0
/*---awcr_cvi---*/	if @awcr_aprecv is null select @awcr_aprecv = $0
/*---awcr_cvi---*/	if @awcr_asuc is null select @awcr_asuc = $0
/*---awcr_cvi---*/	if @awcr_adec is null select @awcr_adec = $0
/*---awcr_cvi---*/	if @awcr_accc92 is null select @awcr_accc92 = $0
/*---awcr_cvi---*/	if @awcr_arcdotc is null select @awcr_arcdotc = $0
/*---awcr_cvi---*/	if @awcr_arcprec is null select @awcr_arcprec = $0
/*---awcr_cvi---*/	if @awcr_adfic is null select @awcr_adfic = $0
/*---awcr_cvi---*/	if @awcr_adfinc is null select @awcr_adfinc = $0
/*---awcr_cvi---*/	if @awcr_apvccla is null select @awcr_apvccla = $0
/*---awcr_cvi---*/	if @awcr_apvclla is null select @awcr_apvclla = $0
/*---awcr_cvi---*/	if @awcr_amvccla is null select @awcr_amvccla = $0
/*---awcr_cvi---*/	if @awcr_amvclla is null select @awcr_amvclla = $0
/*---awcr_cvi---*/	if @awcr_apvcla is null select @awcr_apvcla = $0
/*---awcr_cvi---*/	if @awcr_amvcla is null select @awcr_amvcla = $0
/*---awcr_cvi---*/	if @awcr_amvcrsv is null select @awcr_amvcrsv = $0
/*---awcr_cvi---*/	if @awcr_apvcrsv is null select @awcr_apvcrsv = $0
/*---awcr_cvi---*/	if @awcr_apvcprv is null select @awcr_apvcprv = $0
/*---awcr_cvi---*/	if @awcr_amvcprv is null select @awcr_amvcprv = $0
/*---awcr_cvi---*/	if @awcr_apvcpr1 is null select @awcr_apvcpr1 = $0
/*---awcr_cvi---*/	if @awcr_amvcpr1 is null select @awcr_amvcpr1 = $0
/*---awcr_cvi---*/	if @awcr_apvcpr2 is null select @awcr_apvcpr2 = $0
/*---awcr_cvi---*/	if @awcr_amvcpr2 is null select @awcr_amvcpr2 = $0
/*---awcr_cvi---*/	if @awcr_apvcpr3 is null select @awcr_apvcpr3 = $0
/*---awcr_cvi---*/	if @awcr_amvcpr3 is null select @awcr_amvcpr3 = $0
/*---awcr_cvi---*/	if @awcr_apifc is null select @awcr_apifc = $0
/*---awcr_cvi---*/	if @awcr_apexvcc is null select @awcr_apexvcc = $0
/*---awcr_cvi---*/	if @awcr_apexvcl is null select @awcr_apexvcl = $0
/*---awcr_cvi---*/	if @awcr_anexvcc is null select @awcr_anexvcc = $0
/*---awcr_cvi---*/	if @awcr_anexvcl is null select @awcr_anexvcl = $0
/*---awcr_cvi---*/	if @awcr_apexacc is null select @awcr_apexacc = $0
/*---awcr_cvi---*/	if @awcr_apexacl is null select @awcr_apexacl = $0
/*---awcr_cvi---*/	if @awcr_anexacc is null select @awcr_anexacc = $0
/*---awcr_cvi---*/	if @awcr_anexacl is null select @awcr_anexacl = $0
/*---awcr_cvi---*/	if @awcr_apeoc is null select @awcr_apeoc = $0
/*---awcr_cvi---*/	if @awcr_aneoc is null select @awcr_aneoc = $0
/*---awcr_cvi---*/	if @awcr_aqtcal is null select @awcr_aqtcal = 0
/*---awcr_cvi---*/	if @awcr_aqtcal_c is not null
/*---awcr_cvi---*/	select @awcr_aqtcal = convert(numeric(26,09),@awcr_aqtcal_c)
/*---awcr_cvi---*/	if @awcr_aqtcvl is null select @awcr_aqtcvl = 0
/*---awcr_cvi---*/	if @awcr_aqtcvl_c is not null
/*---awcr_cvi---*/	select @awcr_aqtcvl = convert(numeric(26,09),@awcr_aqtcvl_c)
/*---awcr_cvi---*/	if @awcr_aprcl is null select @awcr_aprcl = $0
/*---awcr_cvi---*/	if @awcr_aprxal is null select @awcr_aprxal = $0
/*---awcr_cvi---*/	if @awcr_aprxvl is null select @awcr_aprxvl = $0
/*---awdi_cvi---*/	if @awdi_riddevz is null select @awdi_riddevz = 0
/*---awdi_cvi---*/	if @awdi_riddevz_c is not null
/*---awdi_cvi---*/	select @awdi_riddevz = convert(smallint,@awdi_riddevz_c)
/*---awdi_cvi---*/	if @awdi_ridintz is null select @awdi_ridintz = ''
/*---awds_cvi---*/	if @awds_riddevy is null select @awds_riddevy = 0
/*---awds_cvi---*/	if @awds_riddevy_c is not null
/*---awds_cvi---*/	select @awds_riddevy = convert(smallint,@awds_riddevy_c)
/*---awds_cvi---*/	if @awds_adtvaly is null select @awds_adtvaly = ''
/*---awfcm_cvi---*/	if @awfcm_xidclg is null select @awfcm_xidclg = ''
/*---awfcm_cvi---*/	if @awfcm_aidwfc is null select @awfcm_aidwfc = ''
/*---awfcm_cvi---*/	if @awfcm_allwfc is null select @awfcm_allwfc = ''
/*---awfc_cvi---*/	if @awfc_anuwfc is null select @awfc_anuwfc = 0
/*---awfc_cvi---*/	if @awfc_anuwfc_c is not null
/*---awfc_cvi---*/	select @awfc_anuwfc = convert(tinyint,@awfc_anuwfc_c)
/*---awfc_cvi---*/	if @awfc_acetywf is null select @awfc_acetywf = ''
/*---awfc_cvi---*/	if @awfc_aidtrtp is null select @awfc_aidtrtp = ''
/*---awfc_cvi---*/	if @awfc_adttrt is null select @awfc_adttrt = ''
/*---awfc_cvi---*/	if @awfc_aidtrtc is null select @awfc_aidtrtc = ''
/*---awfc_cvi---*/	if @awfc_unopro is null select @awfc_unopro = 0
/*---awfc_cvi---*/	if @awfc_unopro_c is not null
/*---awfc_cvi---*/	select @awfc_unopro = convert(tinyint,@awfc_unopro_c)
/*---awfc_cvi---*/	if @awfc_aidflap is null select @awfc_aidflap = 0
/*---awfc_cvi---*/	if @awfc_aidflap_c is not null
/*---awfc_cvi---*/	select @awfc_aidflap = convert(tinyint,@awfc_aidflap_c)
/*---awfc_cvi---*/	if @awfc_aid01ac is null select @awfc_aid01ac = '1'
/*---awfc_cvi---*/	if @awfc_ace01ac is not null
/*---awfc_cvi---*/	select @awfc_aid01ac = null
/*---awma_cvi---*/	if @awma_anoprtc is null select @awma_anoprtc = 0
/*---awma_cvi---*/	if @awma_anoprtc_c is not null
/*---awma_cvi---*/	select @awma_anoprtc = convert(smallint,@awma_anoprtc_c)
/*---awma_cvi---*/	if @awma_aidmad is null select @awma_aidmad = ''
/*---awma_cvi---*/	if @awma_aidmadw is null select @awma_aidmadw = ''
/*---awma_cvi---*/	if @awma_azflagr is null select @awma_azflagr = 0
/*---awma_cvi---*/	if @awma_azflagr_c is not null
/*---awma_cvi---*/	select @awma_azflagr = convert(tinyint,@awma_azflagr_c)
/*---awme_cvi---*/	if @awme_aidwme_c is not null
/*---awme_cvi---*/	select @awme_aidwme = convert(int,@awme_aidwme_c)
/*---awme_cvi---*/	if @awme_aidsli1 is null select @awme_aidsli1 = ''
/*---awme_cvi---*/	if @awme_azdurct is null select @awme_azdurct = 0
/*---awme_cvi---*/	if @awme_azdurct_c is not null
/*---awme_cvi---*/	select @awme_azdurct = convert(smallint,@awme_azdurct_c)
/*---awme_cvi---*/	if @awme_aidtpr is null select @awme_aidtpr = ''
/*---awme_cvi---*/	if @awme_aidmad is null select @awme_aidmad = ''
/*---awme_cvi---*/	if @awme_aidmado is null select @awme_aidmado = ''
/*---awme_cvi---*/	if @awme_aidcma is null select @awme_aidcma = ''
/*---awme_cvi---*/	if @awme_acecma is not null
/*---awme_cvi---*/	select @awme_aidcma = null
/*---awme_cvi---*/	if @awme_adtng is null select @awme_adtng = ''
/*---awme_cvi---*/	if @awme_anong is null select @awme_anong = 0
/*---awme_cvi---*/	if @awme_anong_c is not null
/*---awme_cvi---*/	select @awme_anong = convert(smallint,@awme_anong_c)
/*---awme_cvi---*/	if @awme_aidtaf is null select @awme_aidtaf = ''
/*---awme_cvi---*/	if @awme_aqti1 is null select @awme_aqti1 = 0
/*---awme_cvi---*/	if @awme_aqti1_c is not null
/*---awme_cvi---*/	select @awme_aqti1 = convert(numeric(26,09),@awme_aqti1_c)
/*---awme_cvi---*/	if @awme_apri is null select @awme_apri = $0
/*---awme_cvi---*/	if @awme_acr1 is null select @awme_acr1 = 0
/*---awme_cvi---*/	if @awme_amtu1 is null select @awme_amtu1 = $0
/*---awme_cvi---*/	if @awme_aqtu1 is null select @awme_aqtu1 = 0
/*---awme_cvi---*/	if @awme_aqtu1_c is not null
/*---awme_cvi---*/	select @awme_aqtu1 = convert(numeric(26,09),@awme_aqtu1_c)
/*---awme_cvi---*/	if @awme_anoves is null select @awme_anoves = 0
/*---awme_cvi---*/	if @awme_anoves_c is not null
/*---awme_cvi---*/	select @awme_anoves = convert(tinyint,@awme_anoves_c)
/*---awme_cvi---*/	if @awme_anoved is null select @awme_anoved = 0
/*---awme_cvi---*/	if @awme_anoved_c is not null
/*---awme_cvi---*/	select @awme_anoved = convert(tinyint,@awme_anoved_c)
/*---awme_cvi---*/	if @awme_aprh is null select @awme_aprh = $0
/*---awme_cvi---*/	if @awme_abr is null select @awme_abr = $0
/*---awme_cvi---*/	if @awme_aid01bi is null select @awme_aid01bi = '1'
/*---awme_cvi---*/	if @awme_ace01bi is not null
/*---awme_cvi---*/	select @awme_aid01bi = null
/*---awme_cvi---*/	if @awme_acimsd is null select @awme_acimsd = ''
/*---awme_cvi---*/	if @awme_acisme is null select @awme_acisme = ''
/*---awme_cvi---*/	if @awme_aidsaf is null select @awme_aidsaf = ''
/*---awme_cvi---*/	if @awme_acitqti is null select @awme_acitqti = ''
/*---awme_cvi---*/	if @awme_acitpri is null select @awme_acitpri = ''
/*---awme_cvi---*/	if @awme_aidcme1 is null select @awme_aidcme1 = ''
/*---awme_cvi---*/	if @awme_acirpo is null select @awme_acirpo = ''
/*---awme_cvi---*/	if @awme_apre is null select @awme_apre = $0
/*---awme_cvi---*/	if @awme_aqtve is null select @awme_aqtve = 0
/*---awme_cvi---*/	if @awme_aqtve_c is not null
/*---awme_cvi---*/	select @awme_aqtve = convert(numeric(26,09),@awme_aqtve_c)
/*---awme_cvi---*/	if @awme_acivsd is null select @awme_acivsd = ''
/*---awme_cvi---*/	if @awme_anove1 is null select @awme_anove1 = 0
/*---awme_cvi---*/	if @awme_anove1_c is not null
/*---awme_cvi---*/	select @awme_anove1 = convert(tinyint,@awme_anove1_c)
/*---awme_cvi---*/	if @awme_anove2 is null select @awme_anove2 = 0
/*---awme_cvi---*/	if @awme_anove2_c is not null
/*---awme_cvi---*/	select @awme_anove2 = convert(tinyint,@awme_anove2_c)
/*---awme_cvi---*/	if @awme_atxsbsd is null select @awme_atxsbsd = $0
/*---awme_cvi---*/	if @awme_atxsbrc is null select @awme_atxsbrc = $0
/*---awme_cvi---*/	if @awme_acicsdm is null select @awme_acicsdm = ''
/*---awme_cvi---*/	if @awme_adtcpn is null select @awme_adtcpn = ''
/*---awme_cvi---*/	if @awme_acc is null select @awme_acc = $0
/*---awme_cvi---*/	if @awme_acicrcm is null select @awme_acicrcm = ''
/*---awme_cvi---*/	if @awme_adtngp is null select @awme_adtngp = ''
/*---awme_cvi---*/	if @awme_aidsli2 is null select @awme_aidsli2 = ''
/*---awme_cvi---*/	if @awme_amtsl1 is null select @awme_amtsl1 = $0
/*---awme_cvi---*/	if @awme_amtsl2 is null select @awme_amtsl2 = $0
/*---awme_cvi---*/	if @awme_acr2 is null select @awme_acr2 = 0
/*---awme_cvi---*/	if @awme_anbpar1 is null select @awme_anbpar1 = 0
/*---awme_cvi---*/	if @awme_anbpar1_c is not null
/*---awme_cvi---*/	select @awme_anbpar1 = convert(int,@awme_anbpar1_c)
/*---awme_cvi---*/	if @awme_anbpar2 is null select @awme_anbpar2 = 0
/*---awme_cvi---*/	if @awme_anbpar2_c is not null
/*---awme_cvi---*/	select @awme_anbpar2 = convert(int,@awme_anbpar2_c)
/*---awme_cvi---*/	if @awme_aqti2 is null select @awme_aqti2 = 0
/*---awme_cvi---*/	if @awme_aqti2_c is not null
/*---awme_cvi---*/	select @awme_aqti2 = convert(numeric(26,09),@awme_aqti2_c)
/*---awme_cvi---*/	if @awme_amtu2 is null select @awme_amtu2 = $0
/*---awme_cvi---*/	if @awme_anoves2 is null select @awme_anoves2 = 0
/*---awme_cvi---*/	if @awme_anoves2_c is not null
/*---awme_cvi---*/	select @awme_anoves2 = convert(tinyint,@awme_anoves2_c)
/*---awme_cvi---*/	if @awme_anoved2 is null select @awme_anoved2 = 0
/*---awme_cvi---*/	if @awme_anoved2_c is not null
/*---awme_cvi---*/	select @awme_anoved2 = convert(tinyint,@awme_anoved2_c)
/*---awme_cvi---*/	if @awme_aidcme2 is null select @awme_aidcme2 = ''
/*---awme_cvi---*/	if @awme_aidtpr2 is null select @awme_aidtpr2 = ''
/*---awme_cvi---*/	if @awme_azdurc2 is null select @awme_azdurc2 = 0
/*---awme_cvi---*/	if @awme_azdurc2_c is not null
/*---awme_cvi---*/	select @awme_azdurc2 = convert(smallint,@awme_azdurc2_c)
/*---awme_cvi---*/	if @awme_aidtaf2 is null select @awme_aidtaf2 = ''
/*---awme_cvi---*/	if @awme_acisme2 is null select @awme_acisme2 = ''
/*---awme_cvi---*/	if @awme_aidsaf2 is null select @awme_aidsaf2 = ''
/*---awme_cvi---*/	if @awme_acirpo2 is null select @awme_acirpo2 = ''
/*---awme_cvi---*/	if @awme_aprho2 is null select @awme_aprho2 = $0
/*---awme_cvi---*/	if @awme_apre2 is null select @awme_apre2 = $0
/*---awme_cvi---*/	if @awme_apri2 is null select @awme_apri2 = $0
/*---awme_cvi---*/	if @awme_apri2f is null select @awme_apri2f = $0
/*---awme_cvi---*/	if @awme_abr2 is null select @awme_abr2 = $0
/*---awme_cvi---*/	if @awme_anovent is null select @awme_anovent = 0
/*---awme_cvi---*/	if @awme_anovent_c is not null
/*---awme_cvi---*/	select @awme_anovent = convert(tinyint,@awme_anovent_c)
/*---awme_cvi---*/	if @awme_asu is null select @awme_asu = $0
/*---awme_cvi---*/	if @awme_ade is null select @awme_ade = $0
/*---awme_cvi---*/	if @awme_aidtpo is null select @awme_aidtpo = ''
/*---awme_cvi---*/	if @awme_bidtcr is null select @awme_bidtcr = ''
/*---awme_cvi---*/	if @awme_acdmop is null select @awme_acdmop = ''
/*---awme_cvi---*/	if @awme_apif is null select @awme_apif = $0
/*---awme_cvi---*/	if @awme_amtpsn is null select @awme_amtpsn = $0
/*---awme_cvi---*/	if @awme_amtprn is null select @awme_amtprn = $0
/*---awme_cvi---*/	if @awme_aeprv is null select @awme_aeprv = $0
/*---awme_cvi---*/	if @awme_aepra is null select @awme_aepra = $0
/*---awme_cvi---*/	if @awme_aepo is null select @awme_aepo = $0
/*---awme_cvi---*/	if @awme_aidmeli is null select @awme_aidmeli = ''
/*---awme_cvi---*/	if @awme_aqtres is null select @awme_aqtres = 0
/*---awme_cvi---*/	if @awme_aqtres_c is not null
/*---awme_cvi---*/	select @awme_aqtres = convert(numeric(26,09),@awme_aqtres_c)
/*---awme_cvi---*/	if @awme_aqtaf is null select @awme_aqtaf = 0
/*---awme_cvi---*/	if @awme_aqtaf_c is not null
/*---awme_cvi---*/	select @awme_aqtaf = convert(numeric(26,09),@awme_aqtaf_c)
/*---awms_cvi---*/	if @awms_aidmsr is null select @awms_aidmsr = ''
/*---awms_cvi---*/	if @awms_aidmsrw is null select @awms_aidmsrw = ''
/*---awqr_cvi---*/	if @awqr_acisme is null select @awqr_acisme = ''
/*---awqr_cvi---*/	if @awqr_aqtres is null select @awqr_aqtres = 0
/*---awqr_cvi---*/	if @awqr_aqtres_c is not null
/*---awqr_cvi---*/	select @awqr_aqtres = convert(numeric(26,09),@awqr_aqtres_c)
/*---awqr_cvi---*/	if @awqr_aprres is null select @awqr_aprres = $0
/*---awqr_cvi---*/	if @awqr_aprhres is null select @awqr_aprhres = $0
/*---awqr_cvi---*/	if @awqr_abrres is null select @awqr_abrres = $0
/*---awqr_cvi---*/	if @awqr_apreres is null select @awqr_apreres = $0
/*---awqr_cvi---*/	if @awqr_aqtresp is null select @awqr_aqtresp = 0
/*---awqr_cvi---*/	if @awqr_aqtresp_c is not null
/*---awqr_cvi---*/	select @awqr_aqtresp = convert(numeric(26,09),@awqr_aqtresp_c)
/*---awqr_cvi---*/	if @awqr_aprfipr is null select @awqr_aprfipr = $0
/*---awqt_cvi---*/	if @awqt_azidwqt is null select @awqt_azidwqt = ''
/*---awqt_cvi---*/	if @awqt_aqtres is null select @awqt_aqtres = 0
/*---awqt_cvi---*/	if @awqt_aqtres_c is not null
/*---awqt_cvi---*/	select @awqt_aqtres = convert(numeric(26,09),@awqt_aqtres_c)
/*---awqt_cvi---*/	if @awqt_aqtaf is null select @awqt_aqtaf = 0
/*---awqt_cvi---*/	if @awqt_aqtaf_c is not null
/*---awqt_cvi---*/	select @awqt_aqtaf = convert(numeric(26,09),@awqt_aqtaf_c)
/*---awsd_cvi---*/	if @awsd_aqtres is null select @awsd_aqtres = 0
/*---awsd_cvi---*/	if @awsd_aqtres_c is not null
/*---awsd_cvi---*/	select @awsd_aqtres = convert(numeric(26,09),@awsd_aqtres_c)
/*---awsd_cvi---*/	if @awsd_adtng is null select @awsd_adtng = ''
/*---awsd_cvi---*/	if @awsd_atxsbsd is null select @awsd_atxsbsd = $0
/*---awsd_cvi---*/	if @awsd_aprres is null select @awsd_aprres = $0
/*---awsd_cvi---*/	if @awsd_aprhres is null select @awsd_aprhres = $0
/*---awsd_cvi---*/	if @awsd_accres is null select @awsd_accres = $0
/*---awsd_cvi---*/	if @awsd_acccres is null select @awsd_acccres = $0
/*---awsd_cvi---*/	if @awsd_avares is null select @awsd_avares = $0
/*---awsd_cvi---*/	if @awsd_asdcres is null select @awsd_asdcres = $0
/*---awsd_cvi---*/	if @awsd_arbres is null select @awsd_arbres = $0
/*---awsd_cvi---*/	if @awsd_aqtresp is null select @awsd_aqtresp = 0
/*---awsd_cvi---*/	if @awsd_aqtresp_c is not null
/*---awsd_cvi---*/	select @awsd_aqtresp = convert(numeric(26,09),@awsd_aqtresp_c)
/*---awsd_cvi---*/	if @awsd_adfires is null select @awsd_adfires = $0
/*---awsd_cvi---*/	if @awsd_asdires is null select @awsd_asdires = $0
/*---awsd_cvi---*/	if @awsd_aprfipr is null select @awsd_aprfipr = $0
/*---awsl_cvi---*/	if @awsl_adtchro is null select @awsl_adtchro = ''
/*---awsl_cvi---*/	if @awsl_anochro is null select @awsl_anochro = 0
/*---awsl_cvi---*/	if @awsl_anochro_c is not null
/*---awsl_cvi---*/	select @awsl_anochro = convert(smallint,@awsl_anochro_c)
/*---awsl_cvi---*/	if @awsl_adtchrd is null select @awsl_adtchrd = ''
/*---awsl_cvi---*/	if @awsl_anochrd is null select @awsl_anochrd = 0
/*---awsl_cvi---*/	if @awsl_anochrd_c is not null
/*---awsl_cvi---*/	select @awsl_anochrd = convert(smallint,@awsl_anochrd_c)
/*---awsl_cvi---*/	if @awsl_anbdpr is null select @awsl_anbdpr = 0
/*---awsl_cvi---*/	if @awsl_anbdpr_c is not null
/*---awsl_cvi---*/	select @awsl_anbdpr = convert(tinyint,@awsl_anbdpr_c)
/*---awsl_cvi---*/	if @awsl_anbdqt is null select @awsl_anbdqt = 0
/*---awsl_cvi---*/	if @awsl_anbdqt_c is not null
/*---awsl_cvi---*/	select @awsl_anbdqt = convert(tinyint,@awsl_anbdqt_c)
/*---awsl_cvi---*/	if @awsl_anbdpre is null select @awsl_anbdpre = 0
/*---awsl_cvi---*/	if @awsl_anbdpre_c is not null
/*---awsl_cvi---*/	select @awsl_anbdpre = convert(tinyint,@awsl_anbdpre_c)
/*---awsl_cvi---*/	if @awsl_acipmti is null select @awsl_acipmti = ''
/*---awsl_cvi---*/	if @awsl_acitaf is null select @awsl_acitaf = ''
/*---awsl_cvi---*/	if @awsl_azves is null select @awsl_azves = ''
/*---awsl_cvi---*/	if @awsl_azved is null select @awsl_azved = ''
/*---awsl_cvi---*/	if @awsl_aid01db is null select @awsl_aid01db = '1'
/*---awsl_cvi---*/	if @awsl_ace01db is not null
/*---awsl_cvi---*/	select @awsl_aid01db = null
/*---awsl_cvi---*/	if @awsl_acieng is null select @awsl_acieng = ''
/*---awsl_cvi---*/	if @awsl_aciven is null select @awsl_aciven = ''
/*---awsl_cvi---*/	if @awsl_acibr is null select @awsl_acibr = ''
/*---awsl_cvi---*/	if @awsl_acigsd is null select @awsl_acigsd = ''
/*---awsl_cvi---*/	if @awsl_acitcsd is null select @awsl_acitcsd = ''
/*---awsl_cvi---*/	if @awsl_aciopde is null select @awsl_aciopde = ''
/*---awsl_cvi---*/	if @awsl_acidcsd is null select @awsl_acidcsd = ''
/*---awsl_cvi---*/	if @awsl_acifzsu is null select @awsl_acifzsu = ''
/*---awsl_cvi---*/	if @awsl_acipcou is null select @awsl_acipcou = ''
/*---awsl_cvi---*/	if @awsl_aqtcb92 is null select @awsl_aqtcb92 = 0
/*---awsl_cvi---*/	if @awsl_aqtcb92_c is not null
/*---awsl_cvi---*/	select @awsl_aqtcb92 = convert(numeric(26,09),@awsl_aqtcb92_c)
/*---awsl_cvi---*/	if @awsl_acccb92 is null select @awsl_acccb92 = $0
/*---awsl_cvi---*/	if @awsl_acimmsd is null select @awsl_acimmsd = ''
/*---awsl_cvi---*/	if @awsl_acigrc is null select @awsl_acigrc = ''
/*---awsl_cvi---*/	if @awsl_acitcrc is null select @awsl_acitcrc = ''
/*---awsl_cvi---*/	if @awsl_acifzch is null select @awsl_acifzch = ''
/*---awsl_cvi---*/	if @awsl_aqtca is null select @awsl_aqtca = 0
/*---awsl_cvi---*/	if @awsl_aqtca_c is not null
/*---awsl_cvi---*/	select @awsl_aqtca = convert(numeric(26,09),@awsl_aqtca_c)
/*---awsl_cvi---*/	if @awsl_aqtcv is null select @awsl_aqtcv = 0
/*---awsl_cvi---*/	if @awsl_aqtcv_c is not null
/*---awsl_cvi---*/	select @awsl_aqtcv = convert(numeric(26,09),@awsl_aqtcv_c)
/*---awsl_cvi---*/	if @awsl_aprc is null select @awsl_aprc = $0
/*---awsl_cvi---*/	if @awsl_apvcc is null select @awsl_apvcc = $0
/*---awsl_cvi---*/	if @awsl_apvcl is null select @awsl_apvcl = $0
/*---awsl_cvi---*/	if @awsl_amvcc is null select @awsl_amvcc = $0
/*---awsl_cvi---*/	if @awsl_amvcl is null select @awsl_amvcl = $0
/*---awsl_cvi---*/	if @awsl_apvccti is null select @awsl_apvccti = $0
/*---awsl_cvi---*/	if @awsl_apvclti is null select @awsl_apvclti = $0
/*---awsl_cvi---*/	if @awsl_amvccti is null select @awsl_amvccti = $0
/*---awsl_cvi---*/	if @awsl_amvclti is null select @awsl_amvclti = $0
/*---awsl_cvi---*/	if @awsl_aprxa is null select @awsl_aprxa = $0
/*---awsl_cvi---*/	if @awsl_aprxv is null select @awsl_aprxv = $0
/*---awsl_cvi---*/	if @awsl_aqtcves is null select @awsl_aqtcves = ''
/*---awsl_cvi---*/	if @awsl_aqtcved is null select @awsl_aqtcved = ''
/*---awsl_cvi---*/	if @awsl_aqtcven is null select @awsl_aqtcven = ''
/*---awsl_cvi---*/	if @awsl_aprxvp is null select @awsl_aprxvp = ''
/*---awsl_cvi---*/	if @awsl_apreca is null select @awsl_apreca = $0
/*---awsl_cvi---*/	if @awsl_aprecv is null select @awsl_aprecv = $0
/*---awsl_cvi---*/	if @awsl_asuc is null select @awsl_asuc = $0
/*---awsl_cvi---*/	if @awsl_adec is null select @awsl_adec = $0
/*---awsl_cvi---*/	if @awsl_accc92 is null select @awsl_accc92 = $0
/*---awsl_cvi---*/	if @awsl_arcdotc is null select @awsl_arcdotc = $0
/*---awsl_cvi---*/	if @awsl_arcprec is null select @awsl_arcprec = $0
/*---awsl_cvi---*/	if @awsl_acibsd is null select @awsl_acibsd = ''
/*---awsl_cvi---*/	if @awsl_adfic is null select @awsl_adfic = $0
/*---awsl_cvi---*/	if @awsl_adfinc is null select @awsl_adfinc = $0
/*---awsl_cvi---*/	if @awsl_apvccla is null select @awsl_apvccla = $0
/*---awsl_cvi---*/	if @awsl_apvclla is null select @awsl_apvclla = $0
/*---awsl_cvi---*/	if @awsl_amvccla is null select @awsl_amvccla = $0
/*---awsl_cvi---*/	if @awsl_amvclla is null select @awsl_amvclla = $0
/*---awsl_cvi---*/	if @awsl_apmc1la is null select @awsl_apmc1la = $0
/*---awsl_cvi---*/	if @awsl_apmc1lv is null select @awsl_apmc1lv = $0
/*---awsl_cvi---*/	if @awsl_apvcla is null select @awsl_apvcla = $0
/*---awsl_cvi---*/	if @awsl_amvcla is null select @awsl_amvcla = $0
/*---awsl_cvi---*/	if @awsl_apmc1oa is null select @awsl_apmc1oa = $0
/*---awsl_cvi---*/	if @awsl_apmc1ov is null select @awsl_apmc1ov = $0
/*---awsl_cvi---*/	if @awsl_amvcrsv is null select @awsl_amvcrsv = $0
/*---awsl_cvi---*/	if @awsl_apvcrsv is null select @awsl_apvcrsv = $0
/*---awsl_cvi---*/	if @awsl_apvcprv is null select @awsl_apvcprv = $0
/*---awsl_cvi---*/	if @awsl_amvcprv is null select @awsl_amvcprv = $0
/*---awsl_cvi---*/	if @awsl_apvcpr1 is null select @awsl_apvcpr1 = $0
/*---awsl_cvi---*/	if @awsl_amvcpr1 is null select @awsl_amvcpr1 = $0
/*---awsl_cvi---*/	if @awsl_apvcpr2 is null select @awsl_apvcpr2 = $0
/*---awsl_cvi---*/	if @awsl_amvcpr2 is null select @awsl_amvcpr2 = $0
/*---awsl_cvi---*/	if @awsl_apvcpr3 is null select @awsl_apvcpr3 = $0
/*---awsl_cvi---*/	if @awsl_amvcpr3 is null select @awsl_amvcpr3 = $0
/*---awsl_cvi---*/	if @awsl_bidtcr is null select @awsl_bidtcr = ''
/*---awsl_cvi---*/	if @awsl_acdmop is null select @awsl_acdmop = ''
/*---awsl_cvi---*/	if @awsl_apifc is null select @awsl_apifc = $0
/*---awsl_cvi---*/	if @awsl_aidaci is null select @awsl_aidaci = ''
/*---awsl_cvi---*/	if @awsl_apexvcc is null select @awsl_apexvcc = $0
/*---awsl_cvi---*/	if @awsl_apexvcl is null select @awsl_apexvcl = $0
/*---awsl_cvi---*/	if @awsl_anexvcc is null select @awsl_anexvcc = $0
/*---awsl_cvi---*/	if @awsl_anexvcl is null select @awsl_anexvcl = $0
/*---awsl_cvi---*/	if @awsl_apexacc is null select @awsl_apexacc = $0
/*---awsl_cvi---*/	if @awsl_apexacl is null select @awsl_apexacl = $0
/*---awsl_cvi---*/	if @awsl_anexacc is null select @awsl_anexacc = $0
/*---awsl_cvi---*/	if @awsl_anexacl is null select @awsl_anexacl = $0
/*---awsl_cvi---*/	if @awsl_apeoc is null select @awsl_apeoc = $0
/*---awsl_cvi---*/	if @awsl_aneoc is null select @awsl_aneoc = $0
/*---awsl_cvi---*/	if @awsl_aqtcal is null select @awsl_aqtcal = 0
/*---awsl_cvi---*/	if @awsl_aqtcal_c is not null
/*---awsl_cvi---*/	select @awsl_aqtcal = convert(numeric(26,09),@awsl_aqtcal_c)
/*---awsl_cvi---*/	if @awsl_aqtcvl is null select @awsl_aqtcvl = 0
/*---awsl_cvi---*/	if @awsl_aqtcvl_c is not null
/*---awsl_cvi---*/	select @awsl_aqtcvl = convert(numeric(26,09),@awsl_aqtcvl_c)
/*---awsl_cvi---*/	if @awsl_aprcl is null select @awsl_aprcl = $0
/*---awsl_cvi---*/	if @awsl_aprxal is null select @awsl_aprxal = $0
/*---awsl_cvi---*/	if @awsl_aprxvl is null select @awsl_aprxvl = $0
/*---awv1_cvi---*/	if @awv1_aidprt is null select @awv1_aidprt = ''
/*---awv1_cvi---*/	if @awv1_acealia is null select @awv1_acealia = ''
/*---awv1_cvi---*/	if @awv1_allprt is null select @awv1_allprt = ''
/*---awv1_cvi---*/	if @awv1_aidtgp is null select @awv1_aidtgp = ''
/*---awv1_cvi---*/	if @awv1_aidcedp is null select @awv1_aidcedp = ''
/*---awv1_cvi---*/	if @awv1_riddevp is null select @awv1_riddevp = 0
/*---awv1_cvi---*/	if @awv1_riddevp_c is not null
/*---awv1_cvi---*/	select @awv1_riddevp = convert(smallint,@awv1_riddevp_c)
/*---awv1_cvi---*/	if @awv1_azidnco is null select @awv1_azidnco = ''
/*---awv1_cvi---*/	if @awv1_aidcecp is null select @awv1_aidcecp = ''
/*---awv1_cvi---*/	if @awv1_ridplap is null select @awv1_ridplap = 0
/*---awv1_cvi---*/	if @awv1_ridplap_c is not null
/*---awv1_cvi---*/	select @awv1_ridplap = convert(smallint,@awv1_ridplap_c)
/*---awv1_cvi---*/	if @awv1_adtdval is null select @awv1_adtdval = ''
/*---awv1_cvi---*/	if @awv1_adtges is null select @awv1_adtges = ''
/*---awv1_cvi---*/	if @awv1_aidcla is null select @awv1_aidcla = ''
/*---awv1_cvi---*/	if @awv1_acecla is not null
/*---awv1_cvi---*/	select @awv1_aidcla = null
/*---awv1_cvi---*/	if @awv1_anbpara is null select @awv1_anbpara = $0
/*---awv1_cvi---*/	if @awv1_anbpare is null select @awv1_anbpare = $0
/*---awv1_cvi---*/	if @awv1_amtvbp is null select @awv1_amtvbp = $0
/*---awv1_cvi---*/	if @awv1_anbdecp is null select @awv1_anbdecp = 0
/*---awv1_cvi---*/	if @awv1_anbdecp_c is not null
/*---awv1_cvi---*/	select @awv1_anbdecp = convert(tinyint,@awv1_anbdecp_c)
/*---awv1_cvi---*/	if @awv1_atxsou is null select @awv1_atxsou = $0
/*---awv1_cvi---*/	if @awv1_atxrac is null select @awv1_atxrac = $0
/*---awv1_cvi---*/	if @awv1_atxsoud is null select @awv1_atxsoud = $0
/*---awv1_cvi---*/	if @awv1_atxracd is null select @awv1_atxracd = $0
/*---awv2_cvi---*/	if @awv2_aidlig is null select @awv2_aidlig = ''
/*---awv2_cvi---*/	if @awv2_azidmel is null select @awv2_azidmel = ''
/*---awv2_cvi---*/	if @awv2_ridgvl is null select @awv2_ridgvl = 0
/*---awv2_cvi---*/	if @awv2_ridgvl_c is not null
/*---awv2_cvi---*/	select @awv2_ridgvl = convert(int,@awv2_ridgvl_c)
/*---awv2_cvi---*/	if @awv2_ridval is null select @awv2_ridval = 0
/*---awv2_cvi---*/	if @awv2_ridval_c is not null
/*---awv2_cvi---*/	select @awv2_ridval = convert(int,@awv2_ridval_c)
/*---awv2_cvi---*/	if @awv2_aidtrp is null select @awv2_aidtrp = ''
/*---awv2_cvi---*/	if @awv2_acetrp is not null
/*---awv2_cvi---*/	select @awv2_aidtrp = null
/*---awv2_cvi---*/	if @awv2_adtvald is null select @awv2_adtvald = ''
/*---awv2_cvi---*/	if @awv2_rmtcoud is null select @awv2_rmtcoud = 0
/*---awv2_cvi---*/	if @awv2_aqtcvvd is null select @awv2_aqtcvvd = 0
/*---awv2_cvi---*/	if @awv2_aqtcvvd_c is not null
/*---awv2_cvi---*/	select @awv2_aqtcvvd = convert(numeric(26,09),@awv2_aqtcvvd_c)
/*---awv2_cvi---*/	if @awv2_aqtcavd is null select @awv2_aqtcavd = 0
/*---awv2_cvi---*/	if @awv2_aqtcavd_c is not null
/*---awv2_cvi---*/	select @awv2_aqtcavd = convert(numeric(26,09),@awv2_aqtcavd_c)
/*---awv2_cvi---*/	if @awv2_amtvcvd is null select @awv2_amtvcvd = $0
/*---awv2_cvi---*/	if @awv2_amtvcad is null select @awv2_amtvcad = $0
/*---awv2_cvi---*/	if @awv2_ridvall is null select @awv2_ridvall = 0
/*---awv2_cvi---*/	if @awv2_ridvall_c is not null
/*---awv2_cvi---*/	select @awv2_ridvall = convert(int,@awv2_ridvall_c)
/*---awv2_cvi---*/	if @awv2_ridgvll is null select @awv2_ridgvll = 0
/*---awv2_cvi---*/	if @awv2_ridgvll_c is not null
/*---awv2_cvi---*/	select @awv2_ridgvll = convert(int,@awv2_ridgvll_c)
/*---awv2_cvi---*/	if @awv2_ridvaln is null select @awv2_ridvaln = 0
/*---awv2_cvi---*/	if @awv2_ridvaln_c is not null
/*---awv2_cvi---*/	select @awv2_ridvaln = convert(int,@awv2_ridvaln_c)
/*---awv2_cvi---*/	if @awv2_ridgvln is null select @awv2_ridgvln = 0
/*---awv2_cvi---*/	if @awv2_ridgvln_c is not null
/*---awv2_cvi---*/	select @awv2_ridgvln = convert(int,@awv2_ridgvln_c)
/*---awv2_cvi---*/	if @awv2_aidcecv is null select @awv2_aidcecv = ''
/*---awv2_cvi---*/	if @awv2_aidcevv is null select @awv2_aidcevv = ''
/*---awv2_cvi---*/	if @awv2_aidocrv is null select @awv2_aidocrv = ''
/*---awv2_cvi---*/	if @awv2_acdopcp is null select @awv2_acdopcp = ''
/*---awv2_cvi---*/	if @awv2_aidnat is null select @awv2_aidnat = ''
/*---awv2_cvi---*/	if @awv2_aidalg is null select @awv2_aidalg = ''
/*---awv2_cvi---*/	if @awv2_bidgri is null select @awv2_bidgri = ''
/*---awv2_cvi---*/	if @awv2_ridtcuv is null select @awv2_ridtcuv = 0
/*---awv2_cvi---*/	if @awv2_ridtcuv_c is not null
/*---awv2_cvi---*/	select @awv2_ridtcuv = convert(tinyint,@awv2_ridtcuv_c)
/*---awv2_cvi---*/	if @awv2_atxmacv is null select @awv2_atxmacv = 0
/*---awv2_cvi---*/	if @awv2_azmpcv is null select @awv2_azmpcv = 0
/*---awv2_cvi---*/	if @awv2_rdtorov is null select @awv2_rdtorov = ''
/*---awv2_cvi---*/	if @awv2_anbjant is null select @awv2_anbjant = 0
/*---awv2_cvi---*/	if @awv2_anbjant_c is not null
/*---awv2_cvi---*/	select @awv2_anbjant = convert(tinyint,@awv2_anbjant_c)
/*---awv2_cvi---*/	if @awv2_adtech is null select @awv2_adtech = ''
/*---awv2_cvi---*/	if @awv2_aid01db is null select @awv2_aid01db = '1'
/*---awv2_cvi---*/	if @awv2_ace01db is not null
/*---awv2_cvi---*/	select @awv2_aid01db = null
/*---awv2_cvi---*/	if @awv2_adtech1 is null select @awv2_adtech1 = ''
/*---awv2_cvi---*/	if @awv2_adtech2 is null select @awv2_adtech2 = ''
/*---awv2_cvi---*/	if @awv2_ridmexv is null select @awv2_ridmexv = 0
/*---awv2_cvi---*/	if @awv2_ridmexv_c is not null
/*---awv2_cvi---*/	select @awv2_ridmexv = convert(tinyint,@awv2_ridmexv_c)
/*---awv2_cvi---*/	if @awv2_rmtcouv is null select @awv2_rmtcouv = 0
/*---awv2_cvi---*/	if @awv2_rtxccnv is null select @awv2_rtxccnv = 0
/*---awv2_cvi---*/	if @awv2_rtxicnv is null select @awv2_rtxicnv = 0
/*---awv2_cvi---*/	if @awv2_aidocp is null select @awv2_aidocp = ''
/*---awv2_cvi---*/	if @awv2_aceocp is not null
/*---awv2_cvi---*/	select @awv2_aidocp = null
/*---awv2_cvi---*/	if @awv2_bidtcr is null select @awv2_bidtcr = ''
/*---awv2_cvi---*/	if @awv2_bnobra is null select @awv2_bnobra = ''
/*---awv2_cvi---*/	if @awv2_rnbbca is null select @awv2_rnbbca = $0
/*---awv2_cvi---*/	if @awv2_bid011b is null select @awv2_bid011b = '1'
/*---awv2_cvi---*/	if @awv2_bce011b is not null
/*---awv2_cvi---*/	select @awv2_bid011b = null
/*---awv2_cvi---*/	if @awv2_bid01db is null select @awv2_bid01db = '1'
/*---awv2_cvi---*/	if @awv2_bce01db is not null
/*---awv2_cvi---*/	select @awv2_bid01db = null
/*---awv2_cvi---*/	if @awv2_ridmca is null select @awv2_ridmca = 0
/*---awv2_cvi---*/	if @awv2_ridmca_c is not null
/*---awv2_cvi---*/	select @awv2_ridmca = convert(tinyint,@awv2_ridmca_c)
/*---awv2_cvi---*/	if @awv2_ridcnv is null select @awv2_ridcnv = 0
/*---awv2_cvi---*/	if @awv2_ridcnv_c is not null
/*---awv2_cvi---*/	select @awv2_ridcnv = convert(tinyint,@awv2_ridcnv_c)
/*---awv2_cvi---*/	if @awv2_bdt1tmb is null select @awv2_bdt1tmb = ''
/*---awv2_cvi---*/	if @awv2_bcecmo is null select @awv2_bcecmo = ''
/*---awv2_cvi---*/	if @awv2_rid01ia is null select @awv2_rid01ia = '1'
/*---awv2_cvi---*/	if @awv2_rce01ia is not null
/*---awv2_cvi---*/	select @awv2_rid01ia = null
/*---awv2_cvi---*/	if @awv2_amtrbt is null select @awv2_amtrbt = $0
/*---awv2_cvi---*/	if @awv2_aidtcac is null select @awv2_aidtcac = ''
/*---awv2_cvi---*/	if @awv2_aid01li is null select @awv2_aid01li = '1'
/*---awv2_cvi---*/	if @awv2_ace01li is not null
/*---awv2_cvi---*/	select @awv2_aid01li = null
/*---awv2_cvi---*/	if @awv2_riddevc is null select @awv2_riddevc = 0
/*---awv2_cvi---*/	if @awv2_riddevc_c is not null
/*---awv2_cvi---*/	select @awv2_riddevc = convert(smallint,@awv2_riddevc_c)
/*---awv2_cvi---*/	if @awv2_riddevz is null select @awv2_riddevz = 0
/*---awv2_cvi---*/	if @awv2_riddevz_c is not null
/*---awv2_cvi---*/	select @awv2_riddevz = convert(smallint,@awv2_riddevz_c)
/*---awv2_cvi---*/	if @awv2_anojou1 is null select @awv2_anojou1 = 0
/*---awv2_cvi---*/	if @awv2_anojou1_c is not null
/*---awv2_cvi---*/	select @awv2_anojou1 = convert(smallint,@awv2_anojou1_c)
/*---awv2_cvi---*/	if @awv2_anojou2 is null select @awv2_anojou2 = 0
/*---awv2_cvi---*/	if @awv2_anojou2_c is not null
/*---awv2_cvi---*/	select @awv2_anojou2 = convert(smallint,@awv2_anojou2_c)
/*---awv2_cvi---*/	if @awv2_anove is null select @awv2_anove = 0
/*---awv2_cvi---*/	if @awv2_anove_c is not null
/*---awv2_cvi---*/	select @awv2_anove = convert(int,@awv2_anove_c)
/*---awv2_cvi---*/	if @awv2_rnbdic is null select @awv2_rnbdic = 0
/*---awv2_cvi---*/	if @awv2_rnbdic_c is not null
/*---awv2_cvi---*/	select @awv2_rnbdic = convert(tinyint,@awv2_rnbdic_c)
/*---awv2_cvi---*/	if @awv2_rnbdin is null select @awv2_rnbdin = 0
/*---awv2_cvi---*/	if @awv2_rnbdin_c is not null
/*---awv2_cvi---*/	select @awv2_rnbdin = convert(tinyint,@awv2_rnbdin_c)
/*---awv2_cvi---*/	if @awv2_ridtin is null select @awv2_ridtin = ''
/*---awv2_cvi---*/	if @awv2_ridmcp is null select @awv2_ridmcp = ''
/*---awv2_cvi---*/	if @awv2_ridmvi is null select @awv2_ridmvi = ''
/*---awv2_cvi---*/	if @awv2_rmtnom is null select @awv2_rmtnom = 0
/*---awv2_cvi---*/	if @awv2_rmtnom_c is not null
/*---awv2_cvi---*/	select @awv2_rmtnom = convert(numeric(34,16),@awv2_rmtnom_c)
/*---awv2_cvi---*/	if @awv2_aprxar is null select @awv2_aprxar = $0
/*---awv2_cvi---*/	if @awv2_aprxvr is null select @awv2_aprxvr = $0
/*---awv2_cvi---*/	if @awv2_aprxac is null select @awv2_aprxac = $0
/*---awv2_cvi---*/	if @awv2_aprxvc is null select @awv2_aprxvc = $0
/*---awv2_cvi---*/	if @awv2_aqtcavb is null select @awv2_aqtcavb = 0
/*---awv2_cvi---*/	if @awv2_aqtcavb_c is not null
/*---awv2_cvi---*/	select @awv2_aqtcavb = convert(numeric(26,09),@awv2_aqtcavb_c)
/*---awv2_cvi---*/	if @awv2_aqtcvvb is null select @awv2_aqtcvvb = 0
/*---awv2_cvi---*/	if @awv2_aqtcvvb_c is not null
/*---awv2_cvi---*/	select @awv2_aqtcvvb = convert(numeric(26,09),@awv2_aqtcvvb_c)
/*---awv2_cvi---*/	if @awv2_amtvbra is null select @awv2_amtvbra = $0
/*---awv2_cvi---*/	if @awv2_acpvbra is null select @awv2_acpvbra = $0
/*---awv2_cvi---*/	if @awv2_amtpmra is null select @awv2_amtpmra = $0
/*---awv2_cvi---*/	if @awv2_amtvbrv is null select @awv2_amtvbrv = $0
/*---awv2_cvi---*/	if @awv2_acpvbrv is null select @awv2_acpvbrv = $0
/*---awv2_cvi---*/	if @awv2_amtvbca is null select @awv2_amtvbca = $0
/*---awv2_cvi---*/	if @awv2_acpvbca is null select @awv2_acpvbca = $0
/*---awv2_cvi---*/	if @awv2_amtpmca is null select @awv2_amtpmca = $0
/*---awv2_cvi---*/	if @awv2_amtvbcv is null select @awv2_amtvbcv = $0
/*---awv2_cvi---*/	if @awv2_acpvbcv is null select @awv2_acpvbcv = $0
/*---awv2_cvi---*/	if @awv2_rnbcfm is null select @awv2_rnbcfm = 0
/*---awv2_cvi---*/	if @awv2_rnbqoj is null select @awv2_rnbqoj = 0
/*---awv2_cvi---*/	if @awv2_rnbqoj_c is not null
/*---awv2_cvi---*/	select @awv2_rnbqoj = convert(numeric(15,09),@awv2_rnbqoj_c)
/*---awv2_cvi---*/	if @awv2_rmtpxx is null select @awv2_rmtpxx = $0
/*---awv2_cvi---*/	if @awv2_ridsso is null select @awv2_ridsso = ''
/*---awv2_cvi---*/	if @awv2_ridvals is null select @awv2_ridvals = 0
/*---awv2_cvi---*/	if @awv2_ridvals_c is not null
/*---awv2_cvi---*/	select @awv2_ridvals = convert(int,@awv2_ridvals_c)
/*---awv2_cvi---*/	if @awv2_ridgvls is null select @awv2_ridgvls = 0
/*---awv2_cvi---*/	if @awv2_ridgvls_c is not null
/*---awv2_cvi---*/	select @awv2_ridgvls = convert(int,@awv2_ridgvls_c)
/*---awv2_cvi---*/	if @awv2_aidocrs is null select @awv2_aidocrs = ''
/*---awv2_cvi---*/	if @awv2_ridmexs is null select @awv2_ridmexs = 0
/*---awv2_cvi---*/	if @awv2_ridmexs_c is not null
/*---awv2_cvi---*/	select @awv2_ridmexs = convert(tinyint,@awv2_ridmexs_c)
/*---awv2_cvi---*/	if @awv2_rmtcous is null select @awv2_rmtcous = 0
/*---awv2_cvi---*/	if @awv2_rdtoros is null select @awv2_rdtoros = ''
/*---awv2_cvi---*/	if @awv2_ridtcus is null select @awv2_ridtcus = 0
/*---awv2_cvi---*/	if @awv2_ridtcus_c is not null
/*---awv2_cvi---*/	select @awv2_ridtcus = convert(tinyint,@awv2_ridtcus_c)
/*---awv2_cvi---*/	if @awv2_ridtins is null select @awv2_ridtins = ''
/*---awv2_cvi---*/	if @awv2_ridmcps is null select @awv2_ridmcps = ''
/*---awv2_cvi---*/	if @awv2_amteccv is null select @awv2_amteccv = $0
/*---awv2_cvi---*/	if @awv2_amtecrv is null select @awv2_amtecrv = $0
/*---awv2_cvi---*/	if @awv2_abrresr is null select @awv2_abrresr = $0
/*---awv2_cvi---*/	if @awv2_abrresc is null select @awv2_abrresc = $0
/*---awv2_cvi---*/	if @awv2_aqtfa is null select @awv2_aqtfa = 0
/*---awv2_cvi---*/	if @awv2_aqtfa_c is not null
/*---awv2_cvi---*/	select @awv2_aqtfa = convert(numeric(26,09),@awv2_aqtfa_c)
/*---awv2_cvi---*/	if @awv2_aqtfv is null select @awv2_aqtfv = 0
/*---awv2_cvi---*/	if @awv2_aqtfv_c is not null
/*---awv2_cvi---*/	select @awv2_aqtfv = convert(numeric(26,09),@awv2_aqtfv_c)
/*---awv2_cvi---*/	if @awv2_aprfca is null select @awv2_aprfca = $0
/*---awv2_cvi---*/	if @awv2_aprfra is null select @awv2_aprfra = $0
/*---awv2_cvi---*/	if @awv2_aprfcv is null select @awv2_aprfcv = $0
/*---awv2_cvi---*/	if @awv2_aprfrv is null select @awv2_aprfrv = $0
/*---awv2_cvi---*/	if @awv2_amtincc is null select @awv2_amtincc = $0
/*---awv2_cvi---*/	if @awv2_amtincr is null select @awv2_amtincr = $0
/*---awv2_cvi---*/	if @awv2_ridvalj is null select @awv2_ridvalj = 0
/*---awv2_cvi---*/	if @awv2_ridvalj_c is not null
/*---awv2_cvi---*/	select @awv2_ridvalj = convert(int,@awv2_ridvalj_c)
/*---awv2_cvi---*/	if @awv2_ridorij is null select @awv2_ridorij = ''
/*---awv2_cvi---*/	if @awv2_ridtvl is null select @awv2_ridtvl = ''
/*---awv2_cvi---*/	if @awv2_ridtbo is null select @awv2_ridtbo = 0
/*---awv2_cvi---*/	if @awv2_ridtbo_c is not null
/*---awv2_cvi---*/	select @awv2_ridtbo = convert(tinyint,@awv2_ridtbo_c)
/*---awv2_cvi---*/	if @awv2_rnbcris is null select @awv2_rnbcris = 0
/*---awv2_cvi---*/	if @awv2_rnbcris_c is not null
/*---awv2_cvi---*/	select @awv2_rnbcris = convert(tinyint,@awv2_rnbcris_c)
/*---awv3_cvi---*/	if @awv3_aidlig is null select @awv3_aidlig = ''
/*---awv3_cvi---*/	if @awv3_anowv3 is null select @awv3_anowv3 = 0
/*---awv3_cvi---*/	if @awv3_anowv3_c is not null
/*---awv3_cvi---*/	select @awv3_anowv3 = convert(smallint,@awv3_anowv3_c)
/*---awv3_cvi---*/	if @awv3_azcol is null select @awv3_azcol = ''
/*---awv3_cvi---*/	if @awv3_azcco is null select @awv3_azcco = ''
/*---awv3_cvi---*/	if @awv3_xidmsg is null select @awv3_xidmsg = ''
/*---awv3_cvi---*/	if @awv3_xlgmsg is null select @awv3_xlgmsg = ''
/*---awv3_cvi---*/	if @awv3_adtvlo is null select @awv3_adtvlo = ''
/*---awv4_cvi---*/	if @awv4_aidprt is null select @awv4_aidprt = ''
/*---awv4_cvi---*/	if @awv4_rcegvl is null select @awv4_rcegvl = ''
/*---awv4_cvi---*/	if @awv4_ridorie is null select @awv4_ridorie = ''
/*---awv4_cvi---*/	if @awv4_rcepla is null select @awv4_rcepla = ''
/*---awv4_cvi---*/	if @awv4_rlcgvl is null select @awv4_rlcgvl = ''
/*---awv4_cvi---*/	if @awv4_acetrp is null select @awv4_acetrp = ''
/*---awv4_cvi---*/	if @awv4_anowv3 is null select @awv4_anowv3 = 0
/*---awv4_cvi---*/	if @awv4_anowv3_c is not null
/*---awv4_cvi---*/	select @awv4_anowv3 = convert(smallint,@awv4_anowv3_c)
/*---awv4_cvi---*/	if @awv4_azcol is null select @awv4_azcol = ''
/*---awv4_cvi---*/	if @awv4_azcco is null select @awv4_azcco = ''
/*---awv4_cvi---*/	if @awv4_xidmsg is null select @awv4_xidmsg = ''
/*---awv4_cvi---*/	if @awv4_xlgmsg is null select @awv4_xlgmsg = ''
/*---awv4_cvi---*/	if @awv4_adtvlo is null select @awv4_adtvlo = ''
/*---awv5_cvi---*/	if @awv5_aidsli1 is null select @awv5_aidsli1 = ''
/*---awv5_cvi---*/	if @awv5_adtchro is null select @awv5_adtchro = ''
/*---awv5_cvi---*/	if @awv5_anochro is null select @awv5_anochro = 0
/*---awv5_cvi---*/	if @awv5_anochro_c is not null
/*---awv5_cvi---*/	select @awv5_anochro = convert(smallint,@awv5_anochro_c)
/*---awv5_cvi---*/	if @awv5_aqtres is null select @awv5_aqtres = 0
/*---awv5_cvi---*/	if @awv5_aqtres_c is not null
/*---awv5_cvi---*/	select @awv5_aqtres = convert(numeric(26,09),@awv5_aqtres_c)
/*---awv5_cvi---*/	if @awv5_aprrres is null select @awv5_aprrres = $0
/*---awv5_cvi---*/	if @awv5_aprcres is null select @awv5_aprcres = $0
/*---awv5_cvi---*/	if @awv5_abrrres is null select @awv5_abrrres = $0
/*---awv5_cvi---*/	if @awv5_abrcres is null select @awv5_abrcres = $0
/*---awv5_cvi---*/	if @awv5_adtng is null select @awv5_adtng = ''
/*---awv5_cvi---*/	if @awv5_aprhres is null select @awv5_aprhres = $0
/*---awv5_cvi---*/	if @awv5_aprhces is null select @awv5_aprhces = $0
/*---awv5_cvi---*/	if @awv5_rtxccnv is null select @awv5_rtxccnv = 0
/*---awv5_cvi---*/	if @awv5_atxtcn is null select @awv5_atxtcn = 0
/*---awv5_cvi---*/	if @awv5_adtcpn is null select @awv5_adtcpn = ''
/*---awv5_cvi---*/	if @awv5_aid01bi is null select @awv5_aid01bi = '1'
/*---awv5_cvi---*/	if @awv5_ace01bi is not null
/*---awv5_cvi---*/	select @awv5_aid01bi = null
/*---awv5_cvi---*/	if @awv5_anonv is null select @awv5_anonv = 0
/*---awv5_cvi---*/	if @awv5_anonv_c is not null
/*---awv5_cvi---*/	select @awv5_anonv = convert(int,@awv5_anonv_c)
/*---awv5_cvi---*/	if @awv5_anone is null select @awv5_anone = 0
/*---awv5_cvi---*/	if @awv5_anone_c is not null
/*---awv5_cvi---*/	select @awv5_anone = convert(int,@awv5_anone_c)
/*---awv6_cvi---*/	if @awv6_ridgvl is null select @awv6_ridgvl = 0
/*---awv6_cvi---*/	if @awv6_ridgvl_c is not null
/*---awv6_cvi---*/	select @awv6_ridgvl = convert(int,@awv6_ridgvl_c)
/*---awv6_cvi---*/	if @awv6_rdtech is null select @awv6_rdtech = ''
/*---awv6_cvi---*/	if @awv6_accpl is null select @awv6_accpl = 0
/*---awv6_cvi---*/	if @awv6_anovd is null select @awv6_anovd = 0
/*---awv6_cvi---*/	if @awv6_anovd_c is not null
/*---awv6_cvi---*/	select @awv6_anovd = convert(int,@awv6_anovd_c)
/*---awv6_cvi---*/	if @awv6_anoflu is null select @awv6_anoflu = 0
/*---awv6_cvi---*/	if @awv6_anoflu_c is not null
/*---awv6_cvi---*/	select @awv6_anoflu = convert(smallint,@awv6_anoflu_c)
/*---awv6_cvi---*/	if @awv6_ridtch is null select @awv6_ridtch = 0
/*---awv6_cvi---*/	if @awv6_ridtch_c is not null
/*---awv6_cvi---*/	select @awv6_ridtch = convert(tinyint,@awv6_ridtch_c)
/*---awv6_cvi---*/	if @awv6_ridffi is null select @awv6_ridffi = 0
/*---awv6_cvi---*/	if @awv6_ridffi_c is not null
/*---awv6_cvi---*/	select @awv6_ridffi = convert(int,@awv6_ridffi_c)
/*---awv6_cvi---*/	if @awv6_rcdsff is null select @awv6_rcdsff = 0
/*---awv6_cvi---*/	if @awv6_rcdsff_c is not null
/*---awv6_cvi---*/	select @awv6_rcdsff = convert(tinyint,@awv6_rcdsff_c)
/*---awv6_cvi---*/	if @awv6_atx0cp is null select @awv6_atx0cp = 0
/*---awva_cvi---*/	if @awva_aidprt is null select @awva_aidprt = ''
/*---awva_cvi---*/	if @awva_aidcls is null select @awva_aidcls = ''
/*---awva_cvi---*/	if @awva_aidcla is null select @awva_aidcla = ''
/*---awva_cvi---*/	if @awva_acecla is not null
/*---awva_cvi---*/	select @awva_aidcla = null
/*---awva_cvi---*/	if @awva_anbdecp is null select @awva_anbdecp = 0
/*---awva_cvi---*/	if @awva_anbdecp_c is not null
/*---awva_cvi---*/	select @awva_anbdecp = convert(tinyint,@awva_anbdecp_c)
/*---awva_cvi---*/	if @awva_anbdecv is null select @awva_anbdecv = 0
/*---awva_cvi---*/	if @awva_anbdecv_c is not null
/*---awva_cvi---*/	select @awva_anbdecv = convert(tinyint,@awva_anbdecv_c)
/*---awva_cvi---*/	if @awva_anbpara is null select @awva_anbpara = $0
/*---awva_cvi---*/	if @awva_anbpare is null select @awva_anbpare = $0
/*---awva_cvi---*/	if @awva_atxsou is null select @awva_atxsou = $0
/*---awva_cvi---*/	if @awva_atxrac is null select @awva_atxrac = $0
/*---awva_cvi---*/	if @awva_aidarec is null select @awva_aidarec = ''
/*---awva_cvi---*/	if @awva_amtarec is null select @awva_amtarec = $0
/*---awva_cvi---*/	if @awva_aidarrc is null select @awva_aidarrc = ''
/*---awva_cvi---*/	if @awva_amtarrc is null select @awva_amtarrc = $0
/*---awva_cvi---*/	if @awva_aid01tr is null select @awva_aid01tr = '1'
/*---awva_cvi---*/	if @awva_ace01tr is not null
/*---awva_cvi---*/	select @awva_aid01tr = null
/*---awva_cvi---*/	if @awva_atxsoud is null select @awva_atxsoud = $0
/*---awva_cvi---*/	if @awva_atxracd is null select @awva_atxracd = $0
/*---awva_cvi---*/	if @awva_aidared is null select @awva_aidared = ''
/*---awva_cvi---*/	if @awva_amtared is null select @awva_amtared = $0
/*---awva_cvi---*/	if @awva_aidarrd is null select @awva_aidarrd = ''
/*---awva_cvi---*/	if @awva_amtarrd is null select @awva_amtarrd = $0
/*---axpp_cvi---*/	if @axpp_aidxpv is null select @axpp_aidxpv = ''
/*---axpp_cvi---*/	if @axpp_aidprt is null select @axpp_aidprt = ''
/*---axpp_cvi---*/	if @axpp_btxpmv is null select @axpp_btxpmv = 0
/*---axpp_cvi---*/	if @axpp_azlibex is null select @axpp_azlibex = ''
/*---axpv_cvi---*/	if @axpv_aidpcv is null select @axpv_aidpcv = ''
/*---axpv_cvi---*/	if @axpv_ridval is null select @axpv_ridval = 0
/*---axpv_cvi---*/	if @axpv_ridval_c is not null
/*---axpv_cvi---*/	select @axpv_ridval = convert(int,@axpv_ridval_c)
/*---axpv_cvi---*/	if @axpv_azlibex is null select @axpv_azlibex = ''
/*---axpv_cvi---*/	if @axpv_aid01ex is null select @axpv_aid01ex = '1'
/*---axpv_cvi---*/	if @axpv_ace01ex is not null
/*---axpv_cvi---*/	select @axpv_aid01ex = null
/*---axpv_cvi---*/	if @axpv_aid01tp is null select @axpv_aid01tp = '1'
/*---axpv_cvi---*/	if @axpv_ace01tp is not null
/*---axpv_cvi---*/	select @axpv_aid01tp = null
/*---axpv_cvi---*/	if @axpv_adtfclu is null select @axpv_adtfclu = ''
/*---axpv_cvi---*/	if @axpv_btxpmv is null select @axpv_btxpmv = 0
/*---azou_cvi---*/	if @azou_aidflh is null select @azou_aidflh = ''
/*---azou_cvi---*/	if @azou_aidcrt is null select @azou_aidcrt = ''
/*---azou_cvi---*/	if @azou_aldzou is null select @azou_aldzou = ''
/*---azou_cvi---*/	if @azou_alhzou is null select @azou_alhzou = ''
