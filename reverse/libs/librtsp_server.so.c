// ==== _init @ 000143e4

int _init(EVP_PKEY_CTX *ctx)

{
  return (int)ctx;
}


// ==== rtsp_client_multicast_send_prepare @ 00014408

int rtsp_client_multicast_send_prepare(rtsp_client_t *client)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_client_multicast_send_prepare_0004400c)(client);
  return iVar1;
}


// ==== rtsp_accept_client @ 00014414

int rtsp_accept_client(rtsp_info_mgr *pMgr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_accept_client_00044010)(pMgr);
  return iVar1;
}


// ==== rtsp_client_udp_send_prepare_audio @ 00014420

int rtsp_client_udp_send_prepare_audio(rtsp_client_t *client)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_client_udp_send_prepare_audio_00044014)(client);
  return iVar1;
}


// ==== strcpy @ 0001442c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcpy_00044018)(__dest);
  return pcVar1;
}


// ==== rtsp_setnonblocking @ 00014438

void rtsp_setnonblocking(int sock)

{
  (*(code *)PTR_rtsp_setnonblocking_0004401c)(sock);
  return;
}


// ==== rtpHeaderInit @ 00014444

void rtpHeaderInit(RtpPacket *rtpPacket,uint8_t csrcLen,uint8_t extension,uint8_t padding,
                  uint8_t version,uint8_t payloadType,uint8_t marker,uint16_t seq,uint32_t timestamp
                  ,uint32_t ssrc)

{
  (*(code *)PTR_rtpHeaderInit_00044020)(rtpPacket,csrcLen,extension,padding);
  return;
}


// ==== ioctl @ 00014450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_ioctl_00044024)(__fd);
  return iVar1;
}


// ==== aa_rect_straight_line_is_intersected @ 0001445c

void aa_rect_straight_line_is_intersected(void)

{
  (*(code *)PTR_aa_rect_straight_line_is_intersected_00044028)();
  return;
}


// ==== printf @ 00014468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_printf_0004402c)(__format);
  return iVar1;
}


// ==== bc_play @ 00014474

void bc_play(char *cmdstr,rtsp_client_t *client)

{
  (*(code *)PTR_bc_play_00044030)(cmdstr);
  return;
}


// ==== pthread_attr_destroy @ 00014480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_attr_destroy_00044034)(__attr);
  return iVar1;
}


// ==== recv @ 0001448c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recv_00044038)(__fd);
  return sVar1;
}


// ==== rtsp_client_udp_send_prepare_video_ipv6 @ 00014498

int rtsp_client_udp_send_prepare_video_ipv6(rtsp_client_t *client)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_client_udp_send_prepare_video_ipv6_0004403c)(client);
  return iVar1;
}


// ==== rtsp_recv_req @ 000144a4

int rtsp_recv_req(rtsp_client_t *pClient)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_recv_req_00044040)(pClient);
  return iVar1;
}


// ==== pthread_create @ 000144b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_create_00044044)(__newthread);
  return iVar1;
}


// ==== rs_teardown @ 000144bc

void rs_teardown(char *cmdstr,rtsp_client_t *client)

{
  (*(code *)PTR_rs_teardown_00044048)(cmdstr);
  return;
}


// ==== strerror @ 000144c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strerror_0004404c)(__errnum);
  return pcVar1;
}


// ==== inet_pton @ 000144d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_pton(int __af,char *__cp,void *__buf)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_inet_pton_00044050)(__af);
  return iVar1;
}


// ==== rtsp_server_init_param @ 000144e0

int rtsp_server_init_param(rtsp_init_param *pInitParam)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_server_init_param_00044054)(pInitParam);
  return iVar1;
}


// ==== pthread_attr_init @ 000144ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_attr_init_00044058)(__attr);
  return iVar1;
}


// ==== memmove @ 000144f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memmove_0004405c)(__dest);
  return pvVar1;
}


// ==== snprintf @ 00014504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_00044060)(__s);
  return iVar1;
}


// ==== send_rtp_udp @ 00014510

int send_rtp_udp(rtsp_client_t *client,sockaddr *addr,sockaddr *addr1,sockaddr6 *addr2,
                sockaddr6 *addr3,uchar *buf,int len,int frame_type,uint32_t pts)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_send_rtp_udp_00044064)(client);
  return iVar1;
}


// ==== send_jpeg_rtp_tcp @ 0001451c

int send_jpeg_rtp_tcp(rtsp_client_t *client,uchar *buf,int len,int frame_type,uint32_t pts)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_send_jpeg_rtp_tcp_00044068)(client);
  return iVar1;
}


// ==== rtsp_digst @ 00014528

int rtsp_digst(char *DigstBuf)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_digst_0004406c)(DigstBuf);
  return iVar1;
}


// ==== g_mutex_init @ 00014534

void g_mutex_init(void)

{
  (*(code *)PTR_g_mutex_init_00044070)();
  return;
}


// ==== send_rtp_tcp @ 00014540

int send_rtp_tcp(rtsp_client_t *client,uchar *buf,int len,int frame_type,uint32_t pts)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_send_rtp_tcp_00044074)(client);
  return iVar1;
}


// ==== usleep @ 0001454c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_usleep_00044078)(__useconds);
  return iVar1;
}


// ==== prctl @ 00014558

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_prctl_0004407c)(__option);
  return iVar1;
}


// ==== rtsp_live_stream_start @ 00014564

int rtsp_live_stream_start(rtsp_client_t *client)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_live_stream_start_00044080)(client);
  return iVar1;
}


// ==== memcpy @ 00014570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memcpy_00044084)(__dest);
  return pvVar1;
}


// ==== __cxa_finalize @ 0001457c

void __cxa_finalize(void)

{
  (*(code *)PTR___cxa_finalize_00044088)();
  return;
}


// ==== malloc @ 00014588

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_0004408c)(__size);
  return pvVar1;
}


// ==== g_mutex_lock @ 00014594

void g_mutex_lock(void)

{
  (*(code *)PTR_g_mutex_lock_00044090)();
  return;
}


// ==== tcp_send_data @ 000145a0

int tcp_send_data(int sock,char *pDate,int iDataSize,int iTimeOutMs)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_tcp_send_data_00044094)(sock);
  return iVar1;
}


// ==== aas_thread_init @ 000145ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int aas_thread_init(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_aas_thread_init_00044098)();
  return iVar1;
}


// ==== socket @ 000145b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_socket_0004409c)(__domain);
  return iVar1;
}


// ==== select @ 000145c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_select_000440a0)(__nfds);
  return iVar1;
}


// ==== aas_thread_new @ 000145d0

int aas_thread_new(int *pHandle,aas_thread_fun pFun,void *pParam,char *pName,int iStackSize,
                  int iPriority)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_aas_thread_new_000440a4)(pHandle);
  return iVar1;
}


// ==== send_audio_rtp_udp @ 000145dc

int send_audio_rtp_udp(rtsp_client_t *client,sockaddr *addr,sockaddr *addr1,sockaddr6 *addr2,
                      uchar *buf,int len,int frame_type,uint32_t pts)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_send_audio_rtp_udp_000440a8)(client);
  return iVar1;
}


// ==== bzero @ 000145e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void bzero(void *__s,size_t __n)

{
  (*(code *)PTR_bzero_000440ac)(__s);
  return;
}


// ==== send @ 000145f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_send_000440b0)(__fd);
  return sVar1;
}


// ==== MD5Final @ 00014600

void MD5Final(void)

{
  (*(code *)PTR_MD5Final_000440b4)();
  return;
}


// ==== accept @ 0001460c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_accept_000440b8)(__fd);
  return iVar1;
}


// ==== rs_describe @ 00014618

void rs_describe(char *cmdstr,rtsp_client_t *client)

{
  (*(code *)PTR_rs_describe_000440bc)(cmdstr);
  return;
}


// ==== bc_setup @ 00014624

void bc_setup(char *cmdstr,rtsp_client_t *client)

{
  (*(code *)PTR_bc_setup_000440c0)(cmdstr);
  return;
}


// ==== aas_free @ 00014630

void aas_free(void)

{
  (*(code *)PTR_aas_free_000440c4)();
  return;
}


// ==== strcat @ 0001463c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcat_000440c8)(__dest);
  return pcVar1;
}


// ==== rtsp_client_multicast_send_prepare_audio @ 00014648

int rtsp_client_multicast_send_prepare_audio(rtsp_client_t *client)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_client_multicast_send_prepare_audio_000440cc)(client);
  return iVar1;
}


// ==== fill_audio_rtp_head_info @ 00014654

void fill_audio_rtp_head_info(uchar *rtp_buf,int rtp_len)

{
  (*(code *)PTR_fill_audio_rtp_head_info_000440d0)(rtp_buf);
  return;
}


// ==== bind @ 00014660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_bind_000440d4)(__fd);
  return iVar1;
}


// ==== inet_addr @ 0001466c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
  in_addr_t iVar1;
  
  iVar1 = (*(code *)PTR_inet_addr_000440d8)(__cp);
  return iVar1;
}


// ==== ntohl @ 00014678

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t ntohl(uint32_t __netlong)

{
  uint32_t uVar1;
  
  uVar1 = (*(code *)PTR_ntohl_000440dc)(__netlong);
  return uVar1;
}


// ==== MD5Auth_DigestCalcResponse @ 00014684

void MD5Auth_DigestCalcResponse(void)

{
  (*(code *)PTR_MD5Auth_DigestCalcResponse_000440e0)();
  return;
}


// ==== if_nametoindex @ 00014690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint if_nametoindex(char *__ifname)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_if_nametoindex_000440e4)(__ifname);
  return uVar1;
}


// ==== __deregister_frame_info @ 0001469c

void __deregister_frame_info(void)

{
  (*(code *)PTR___deregister_frame_info_000440e8)();
  return;
}


// ==== rtsp_client_multicast_send_prepare_ipv6 @ 000146a8

int rtsp_client_multicast_send_prepare_ipv6(rtsp_client_t *client)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_client_multicast_send_prepare_ipv6_000440ec)(client);
  return iVar1;
}


// ==== bc_describe @ 000146b4

void bc_describe(char *cmdstr,rtsp_client_t *client)

{
  (*(code *)PTR_bc_describe_000440f0)(cmdstr);
  return;
}


// ==== setsockopt @ 000146c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setsockopt_000440f4)(__fd);
  return iVar1;
}


// ==== send_jpeg_rtp_udp @ 000146cc

int send_jpeg_rtp_udp(rtsp_client_t *client,sockaddr *addr,sockaddr6 *addr2,uchar *buf,int len,
                     int frame_type,uint32_t pts)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_send_jpeg_rtp_udp_000440f8)(client);
  return iVar1;
}


// ==== rtsp_client_send_stream @ 000146d8

int rtsp_client_send_stream
              (rtsp_client_t *client,int iCodeType,uchar *pSendBuf,int iBufLen,int iFrameType,
              uint32_t pts)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_client_send_stream_000440fc)(client);
  return iVar1;
}


// ==== do_command @ 000146e4

int do_command(char *cmdstr,int cmdlen,rtsp_client_t *client)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_do_command_00044100)(cmdstr);
  return iVar1;
}


// ==== strstr @ 000146f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strstr_00044104)(__haystack);
  return pcVar1;
}


// ==== rand @ 000146fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rand_00044108)();
  return iVar1;
}


// ==== log_print_app @ 00014708

void log_print_app(void)

{
  (*(code *)PTR_log_print_app_0004410c)();
  return;
}


// ==== signal @ 00014714

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = (__sighandler_t)(*(code *)PTR_signal_00044110)(__sig);
  return p_Var1;
}


// ==== pthread_attr_setstacksize @ 00014720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_attr_setstacksize_00044114)(__attr);
  return iVar1;
}


// ==== aas_get_sys_run_time_s @ 0001472c

void aas_get_sys_run_time_s(void)

{
  (*(code *)PTR_aas_get_sys_run_time_s_00044118)();
  return;
}


// ==== strncpy @ 00014738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strncpy_0004411c)(__dest);
  return pcVar1;
}


// ==== rtsp_listen_ipv6 @ 00014744

int rtsp_listen_ipv6(rtsp_info_mgr *pMgr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_listen_ipv6_00044120)(pMgr);
  return iVar1;
}


// ==== htonl @ 00014750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
  uint32_t uVar1;
  
  uVar1 = (*(code *)PTR_htonl_00044124)(__hostlong);
  return uVar1;
}


// ==== rtsp_accept_client_ipv6 @ 0001475c

int rtsp_accept_client_ipv6(rtsp_info_mgr *pMgr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_accept_client_ipv6_00044128)(pMgr);
  return iVar1;
}


// ==== sendto @ 00014768

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendto_0004412c)(__fd);
  return sVar1;
}


// ==== aas_thread_delete @ 00014774

int aas_thread_delete(int Handle)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_aas_thread_delete_00044130)(Handle);
  return iVar1;
}


// ==== listen @ 00014780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_listen_00044134)(__fd);
  return iVar1;
}


// ==== rtpSendPacket @ 0001478c

int rtpSendPacket(rtsp_client_t *client,RtpPacket *rtpPacket,uint32_t dataSize)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtpSendPacket_00044138)(client);
  return iVar1;
}


// ==== fill_audio_rtp_head_info_ex @ 00014798

void fill_audio_rtp_head_info_ex(rtsp_client_t *client,uchar *rtp_buf,int rtp_len)

{
  (*(code *)PTR_fill_audio_rtp_head_info_ex_0004413c)(client);
  return;
}


// ==== aa_pt_in_triangle @ 000147a4

void aa_pt_in_triangle(void)

{
  (*(code *)PTR_aa_pt_in_triangle_00044140)();
  return;
}


// ==== g_mutex_clear @ 000147b0

void g_mutex_clear(void)

{
  (*(code *)PTR_g_mutex_clear_00044144)();
  return;
}


// ==== rtsp_deinit_client @ 000147bc

int rtsp_deinit_client(rtsp_client_t *client)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_deinit_client_00044148)(client);
  return iVar1;
}


// ==== gettimeofday @ 000147c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gettimeofday_0004414c)(__tv);
  return iVar1;
}


// ==== memset @ 000147d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_00044150)(__s);
  return pvVar1;
}


// ==== g_mutex_unlock @ 000147e0

void g_mutex_unlock(void)

{
  (*(code *)PTR_g_mutex_unlock_00044154)();
  return;
}


// ==== srand @ 000147ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  (*(code *)PTR_srand_00044158)(__seed);
  return;
}


// ==== set_hevc_nal_header @ 000147f8

void set_hevc_nal_header(NALU_HEVC_HEADER *nalu_hevc_head,int type)

{
  (*(code *)PTR_set_hevc_nal_header_0004415c)(nalu_hevc_head);
  return;
}


// ==== aas_get_local_time64 @ 00014804

void aas_get_local_time64(void)

{
  (*(code *)PTR_aas_get_local_time64_00044160)();
  return;
}


// ==== ntohs @ 00014810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_ntohs_00044164)(__netshort);
  return uVar1;
}


// ==== inet_ntoa @ 0001481c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_inet_ntoa_00044168)(__in.s_addr);
  return pcVar1;
}


// ==== time @ 00014828

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_time_0004416c)(__timer);
  return tVar1;
}


// ==== rtsp_listen @ 00014834

int rtsp_listen(rtsp_info_mgr *pMgr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_listen_00044170)(pMgr);
  return iVar1;
}


// ==== rtsp_get_url_source_token @ 00014840

int rtsp_get_url_source_token(char *pSrc,char *pDts,int iDtsLen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_get_url_source_token_00044174)(pSrc);
  return iVar1;
}


// ==== strcmp @ 0001484c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_00044178)(__s1);
  return iVar1;
}


// ==== aas_malloc_do @ 00014858

void aas_malloc_do(void)

{
  (*(code *)PTR_aas_malloc_do_0004417c)();
  return;
}


// ==== sprintf @ 00014864

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sprintf_00044180)(__s);
  return iVar1;
}


// ==== MD5Init @ 00014870

void MD5Init(void)

{
  (*(code *)PTR_MD5Init_00044184)();
  return;
}


// ==== rs_pause @ 0001487c

void rs_pause(char *cmdstr,rtsp_client_t *client)

{
  (*(code *)PTR_rs_pause_00044188)(cmdstr);
  return;
}


// ==== do_client_send @ 00014888

int do_client_send(rtsp_client_t *client,char *buf,int buflen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_do_client_send_0004418c)(client);
  return iVar1;
}


// ==== MD5Update @ 00014894

void MD5Update(void)

{
  (*(code *)PTR_MD5Update_00044190)();
  return;
}


// ==== bc_do_command @ 000148a0

void bc_do_command(char *cmdstr,int cmdlen,rtsp_client_t *client)

{
  (*(code *)PTR_bc_do_command_00044194)(cmdstr);
  return;
}


// ==== rtsp_init_client @ 000148ac

int rtsp_init_client(rtsp_client_t *client)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_init_client_00044198)(client);
  return iVar1;
}


// ==== aas_get_sys_run_time64 @ 000148b8

void aas_get_sys_run_time64(void)

{
  (*(code *)PTR_aas_get_sys_run_time64_0004419c)();
  return;
}


// ==== send_h264_rtp_tcp @ 000148c4

int send_h264_rtp_tcp(rtsp_client_t *client,uchar *buf,int len,int frame_type,uint32_t pts)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_send_h264_rtp_tcp_000441a0)(client);
  return iVar1;
}


// ==== fill_rtp_head_info @ 000148d0

void fill_rtp_head_info(uchar *rtp_buf,int rtp_len)

{
  (*(code *)PTR_fill_rtp_head_info_000441a4)(rtp_buf);
  return;
}


// ==== aas_thread_deinit @ 000148dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int aas_thread_deinit(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_aas_thread_deinit_000441a8)();
  return iVar1;
}


// ==== rtsp_client_udp_send_prepare_audio_ipv6 @ 000148e8

int rtsp_client_udp_send_prepare_audio_ipv6(rtsp_client_t *client)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_client_udp_send_prepare_audio_ipv6_000441ac)(client);
  return iVar1;
}


// ==== rs_play @ 000148f4

void rs_play(char *cmdstr,rtsp_client_t *client)

{
  (*(code *)PTR_rs_play_000441b0)(cmdstr);
  return;
}


// ==== htons @ 00014900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_htons_000441b4)(__hostshort);
  return uVar1;
}


// ==== set_rtp_header @ 0001490c

void set_rtp_header(RTP_HEADER_T *rtp_header,rtsp_client_t *client,uint32_t pts,int mark)

{
  (*(code *)PTR_set_rtp_header_000441b8)(rtp_header);
  return;
}


// ==== rtsp_client_udp_send_prepare @ 00014918

int rtsp_client_udp_send_prepare(rtsp_client_t *client)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_client_udp_send_prepare_000441bc)(client);
  return iVar1;
}


// ==== rtsp_client_audio_send @ 00014924

int rtsp_client_audio_send
              (rtsp_client_t *client,int iAudioType,uchar *pSendBuf,int iBufLen,uint32_t pts)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_client_audio_send_000441c0)(client);
  return iVar1;
}


// ==== __errno_location @ 00014930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*(code *)PTR___errno_location_000441c4)();
  return piVar1;
}


// ==== aas_thread_check_in @ 0001493c

int aas_thread_check_in(int Handle)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_aas_thread_check_in_000441c8)(Handle);
  return iVar1;
}


// ==== inet_ntop @ 00014948

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_inet_ntop_000441cc)(__af);
  return pcVar1;
}


// ==== bc_teardown @ 00014954

void bc_teardown(char *cmdstr,rtsp_client_t *client)

{
  (*(code *)PTR_bc_teardown_000441d0)(cmdstr);
  return;
}


// ==== atoi @ 00014960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_atoi_000441d4)(__nptr);
  return iVar1;
}


// ==== process_rtcp_packet @ 0001496c

int process_rtcp_packet(char *packet,int PacketSize,int *pPos)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_process_rtcp_packet_000441d8)(packet);
  return iVar1;
}


// ==== rtsp_live_stream_stop @ 00014978

int rtsp_live_stream_stop(rtsp_client_t *client)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rtsp_live_stream_stop_000441dc)(client);
  return iVar1;
}


// ==== rs_setup @ 00014984

void rs_setup(char *cmdstr,rtsp_client_t *client)

{
  (*(code *)PTR_rs_setup_000441e0)(cmdstr);
  return;
}


// ==== strlen @ 00014990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strlen_000441e4)(__s);
  return sVar1;
}


// ==== MD5Auth_DigestCalcHA1 @ 0001499c

void MD5Auth_DigestCalcHA1(void)

{
  (*(code *)PTR_MD5Auth_DigestCalcHA1_000441e8)();
  return;
}


// ==== pthread_attr_setschedparam @ 000149a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_attr_setschedparam_000441ec)(__attr);
  return iVar1;
}


// ==== aa_find_str_from_buf @ 000149b4

void aa_find_str_from_buf(void)

{
  (*(code *)PTR_aa_find_str_from_buf_000441f0)();
  return;
}


// ==== aas_get_hms_time64 @ 000149c0

void aas_get_hms_time64(void)

{
  (*(code *)PTR_aas_get_hms_time64_000441f4)();
  return;
}


// ==== MakeRTCP @ 000149cc

int MakeRTCP(rtsp_client_t *client,uchar *rtcp_buf,int type,int timestamp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_MakeRTCP_000441f8)(client);
  return iVar1;
}


// ==== fcntl @ 000149d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fcntl_000441fc)(__fd);
  return iVar1;
}


// ==== pthread_join @ 000149e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_join_00044200)(__th);
  return iVar1;
}


// ==== __register_frame_info @ 000149f0

void __register_frame_info(void)

{
  (*(code *)PTR___register_frame_info_00044204)();
  return;
}


// ==== close @ 000149fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_00044208)(__fd);
  return iVar1;
}


// ==== raise @ 00014a08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_raise_0004420c)(__sig);
  return iVar1;
}


// ==== free @ 00014a14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_00044210)(__ptr);
  return;
}


// ==== deregister_tm_clones @ 00014a20

void processEntry deregister_tm_clones(void)

{
  code *pcVar1;
  
  if ((uint)((DAT_00014a70 + 0x14a33) - (DAT_00014a74 + 0x14a38)) < 7) {
    return;
  }
  pcVar1 = *(code **)(DAT_00014a78 + 0x14a48 + DAT_00014a7c);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  (*pcVar1)();
  return;
}


// ==== register_tm_clones @ 00014a80

void register_tm_clones(void)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = (DAT_00014ad8 + 0x14a94) - (DAT_00014ad4 + 0x14a90);
  if ((iVar1 >> 2) - (iVar1 >> 0x1f) >> 1 == 0) {
    return;
  }
  pcVar2 = *(code **)(DAT_00014adc + 0x14aac + DAT_00014ae0);
  if (pcVar2 == (code *)0x0) {
    return;
  }
  (*pcVar2)();
  return;
}


// ==== __do_global_dtors_aux @ 00014ae4

void __do_global_dtors_aux(void)

{
  int iVar1;
  
  iVar1 = DAT_00014b58 + 0x14b00;
  if (*(char *)(DAT_00014b54 + 0x14af8) != '\0') {
    return;
  }
  if (*(int *)(iVar1 + DAT_00014b5c) != 0) {
    __cxa_finalize(*(undefined4 *)(DAT_00014b60 + 0x14b20));
  }
  deregister_tm_clones();
  if (*(int *)(iVar1 + DAT_00014b64) != 0) {
    __deregister_frame_info(DAT_00014b68 + 0x14b40);
  }
  *(undefined1 *)(DAT_00014b6c + 0x14b50) = 1;
  return;
}


// ==== frame_dummy @ 00014b70

void frame_dummy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = DAT_00014bd8 + 0x14b84;
  iVar1 = *(int *)(iVar3 + DAT_00014bdc);
  if (iVar1 != 0) {
    __register_frame_info
              (DAT_00014be4 + 0x14ba0,DAT_00014be0 + 0x14b9c,param_3,iVar1,param_1,param_2);
  }
  if (*(int *)(DAT_00014be8 + 0x14bac) != 0) {
    pcVar2 = *(code **)(iVar3 + DAT_00014bec);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
  }
  register_tm_clones();
  return;
}


// ==== rtpHeaderInit @ 00014bf0

void rtpHeaderInit(RtpPacket *rtpPacket,uint8_t csrcLen,uint8_t extension,uint8_t padding,
                  uint8_t version,uint8_t payloadType,uint8_t marker,uint16_t seq,uint32_t timestamp
                  ,uint32_t ssrc)

{
  uint8_t padding_local;
  uint8_t extension_local;
  uint8_t csrcLen_local;
  RtpPacket *rtpPacket_local;
  
  rtpPacket.csrcLen = csrcLen;
  rtpPacket.extension = extension;
  rtpPacket.padding = padding;
  rtpPacket.version = version;
  (rtpPacket->rtpHeader).payloadType = payloadType;
  (rtpPacket->rtpHeader).marker = marker;
  (rtpPacket->rtpHeader).seq = seq;
  (rtpPacket->rtpHeader).timestamp = timestamp;
  (rtpPacket->rtpHeader).ssrc = ssrc;
  return;
}


// ==== rtpSendPacket @ 00014d50

int rtpSendPacket(rtsp_client_t *client,RtpPacket *rtpPacket,uint32_t dataSize)

{
  uint16_t uVar1;
  uint32_t uVar2;
  int *piVar3;
  int param1;
  uint32_t dataSize_local;
  RtpPacket *rtpPacket_local;
  rtsp_client_t *client_local;
  sockaddr_in6 addr_ipv6;
  sockaddr_in addr;
  int ret;
  
  addr.sin_family = 2;
  addr.sin_port = htons((uint16_t)client->rtp_audio_port);
  addr.sin_addr.s_addr = inet_addr(client->client_ip);
  bzero(&addr_ipv6,0x1c);
  addr_ipv6.sin6_family = 10;
  addr_ipv6.sin6_port = htons((uint16_t)client->rtp_audio_port);
  inet_pton(10,client->client_ip,&addr_ipv6.sin6_addr);
  uVar1 = htons((rtpPacket->rtpHeader).seq);
  (rtpPacket->rtpHeader).seq = uVar1;
  uVar2 = htonl((rtpPacket->rtpHeader).timestamp);
  (rtpPacket->rtpHeader).timestamp = uVar2;
  uVar2 = htonl((rtpPacket->rtpHeader).ssrc);
  (rtpPacket->rtpHeader).ssrc = uVar2;
  if (client->IpType == 4) {
    ret = sendto(client->fd_rtp_audio,rtpPacket,dataSize,0,(sockaddr *)&addr,0x10);
  }
  else if (client->IpType == 6) {
    ret = sendto(client->fd_rtp_audio,rtpPacket,dataSize,0,(sockaddr *)&addr_ipv6,0x1c);
    if (ret < 0) {
      param1 = client->fd_rtp_audio;
      piVar3 = __errno_location();
      printf(DAT_00014f70,param1,*piVar3);
    }
  }
  uVar1 = ntohs((rtpPacket->rtpHeader).seq);
  (rtpPacket->rtpHeader).seq = uVar1;
  uVar2 = ntohl((rtpPacket->rtpHeader).timestamp);
  (rtpPacket->rtpHeader).timestamp = uVar2;
  uVar2 = ntohl((rtpPacket->rtpHeader).ssrc);
  (rtpPacket->rtpHeader).ssrc = uVar2;
  return ret;
}


// ==== RTPHeaderInit @ 00014f74

void RTPHeaderInit(RTP_HEADER_T *header)

{
  RTP_HEADER_T *header_local;
  
  header->Version = 2;
  header->Paddig = 0;
  header->Extension = 0;
  header->CSRCCount = 0;
  header->Marker = 0;
  header->PayloadType = 0x60;
  header->SequenceNumber = 0;
  header->TimeStamp = 0;
  header->SSRC = DAT_00015000;
  return;
}


// ==== MakeRTPHeader @ 00015004

int MakeRTPHeader(uchar *Packet,RTP_HEADER_T *header)

{
  RTP_HEADER_T *header_local;
  uchar *Packet_local;
  
  *Packet = (byte)((header->Version & 3) << 6) | (byte)((header->Paddig & 7) << 5) |
            (byte)((header->Extension & 0xf) << 4) | (byte)header->CSRCCount;
  Packet[1] = (byte)((header->Marker & 1) << 7) | (byte)header->PayloadType;
  Packet[2] = (uchar)(header->SequenceNumber >> 8);
  Packet[3] = (uchar)header->SequenceNumber;
  Packet[4] = (uchar)(header->TimeStamp >> 0x18);
  Packet[5] = (uchar)(header->TimeStamp >> 0x10);
  Packet[6] = (uchar)(header->TimeStamp >> 8);
  Packet[7] = (uchar)header->TimeStamp;
  Packet[8] = (uchar)(header->SSRC >> 0x18);
  Packet[9] = (uchar)(header->SSRC >> 0x10);
  Packet[10] = (uchar)(header->SSRC >> 8);
  Packet[0xb] = (uchar)header->SSRC;
  return 0xc;
}


// ==== MakeRTCP @ 000151d4

int MakeRTCP(rtsp_client_t *client,uchar *rtcp_buf,int type,int timestamp)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int timestamp_local;
  int type_local;
  uchar *rtcp_buf_local;
  rtsp_client_t *client_local;
  uint8_t ssrc [4];
  timeval tv;
  uint32_t pts;
  int offset_msw;
  uint32_t payload_sum;
  uint32_t pkg_sum;
  
  gettimeofday((timeval *)&tv,(__timezone_ptr_t)0x0);
  if (type == 0) {
    ssrc[0] = 0x48;
    ssrc[1] = 0x73;
    ssrc[2] = 0xdc;
    ssrc[3] = 1;
    pkg_sum = client->pkg_sum;
    payload_sum = client->payload_sum;
  }
  else {
    ssrc[0] = 0;
    ssrc[1] = 0x77;
    ssrc[2] = 0x71;
    ssrc[3] = 0x3f;
    pkg_sum = client->pkg_sum_audio;
    payload_sum = client->payload_sum_audio;
  }
  *rtcp_buf = 0x80;
  rtcp_buf[1] = 200;
  rtcp_buf[2] = '\0';
  rtcp_buf[3] = '\x06';
  rtcp_buf[4] = ssrc[0];
  rtcp_buf[5] = ssrc[1];
  rtcp_buf[6] = ssrc[2];
  rtcp_buf[7] = ssrc[3];
  iVar1 = DAT_000155dc;
  rtcp_buf[8] = (uchar)((uint)(tv.tv_sec + DAT_000155dc) >> 0x18);
  rtcp_buf[9] = (uchar)((uint)(tv.tv_sec + iVar1) >> 0x10);
  rtcp_buf[10] = (uchar)((uint)(tv.tv_sec + iVar1) >> 8);
  rtcp_buf[0xb] = (char)tv.tv_sec + (char)iVar1;
  uVar3 = __aeabi_i2d(tv.tv_usec);
  uVar3 = __divdf3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,DAT_000155e0);
  uVar3 = __muldf3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,DAT_000155e4);
  uVar3 = __aeabi_dadd((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,DAT_000155e8);
  uVar2 = __aeabi_d2iz((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  rtcp_buf[0xc] = (uchar)((uint)uVar2 >> 0x18);
  rtcp_buf[0xd] = (uchar)((uint)uVar2 >> 0x10);
  rtcp_buf[0xe] = (uchar)((uint)uVar2 >> 8);
  rtcp_buf[0xf] = (uchar)uVar2;
  rtcp_buf[0x10] = (uchar)((uint)timestamp >> 0x18);
  rtcp_buf[0x11] = (uchar)((uint)timestamp >> 0x10);
  rtcp_buf[0x12] = (uchar)((uint)timestamp >> 8);
  rtcp_buf[0x13] = (uchar)timestamp;
  rtcp_buf[0x14] = (uchar)(pkg_sum >> 0x18);
  rtcp_buf[0x15] = (uchar)(pkg_sum >> 0x10);
  rtcp_buf[0x16] = (uchar)(pkg_sum >> 8);
  rtcp_buf[0x17] = (uchar)pkg_sum;
  rtcp_buf[0x18] = (uchar)(payload_sum >> 0x18);
  rtcp_buf[0x19] = (uchar)(payload_sum >> 0x10);
  rtcp_buf[0x1a] = (uchar)(payload_sum >> 8);
  rtcp_buf[0x1b] = (uchar)payload_sum;
  return 0;
}


// ==== fill_audio_rtp_head_info @ 000155ec

void fill_audio_rtp_head_info(uchar *rtp_buf,int rtp_len)

{
  int iVar1;
  int rtp_len_local;
  uchar *rtp_buf_local;
  
  *rtp_buf = '$';
  rtp_buf[1] = '\x02';
  iVar1 = rtp_len + 0xff;
  if (-1 < rtp_len) {
    iVar1 = rtp_len;
  }
  rtp_buf[2] = (uchar)((uint)iVar1 >> 8);
  rtp_buf[3] = (uchar)rtp_len;
  return;
}


// ==== fill_audio_rtp_head_info_ex @ 0001567c

void fill_audio_rtp_head_info_ex(rtsp_client_t *client,uchar *rtp_buf,int rtp_len)

{
  int iVar1;
  int rtp_len_local;
  uchar *rtp_buf_local;
  rtsp_client_t *client_local;
  
  *rtp_buf = '$';
  rtp_buf[1] = '\x02';
  if ((client->iAudioRtpProtocol == 1) && (client->iVideoEnable == 0)) {
    rtp_buf[1] = '\0';
  }
  iVar1 = rtp_len + 0xff;
  if (-1 < rtp_len) {
    iVar1 = rtp_len;
  }
  rtp_buf[2] = (uchar)((uint)iVar1 >> 8);
  rtp_buf[3] = (uchar)rtp_len;
  return;
}


// ==== tcp_send_data @ 00015740

int tcp_send_data(int sock,char *pDate,int iDataSize,int iTimeOutMs)

{
  ssize_t sVar1;
  int *piVar2;
  char *param5;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iTimeOutMs_local;
  int iDataSize_local;
  char *pDate_local;
  int sock_local;
  int sent;
  longlong time;
  int offset;
  int remain;
  
  uVar6 = aas_get_sys_run_time64();
  offset = 0;
  remain = iDataSize;
  do {
    do {
      if (remain == 0) goto LAB_0001585c;
      sVar1 = send(sock,pDate + offset,remain,0);
      if (sVar1 < 0) {
        piVar2 = __errno_location();
        iVar4 = *piVar2;
        piVar2 = __errno_location();
        param5 = strerror(*piVar2);
        printf(DAT_00015888,DAT_00015884,DAT_00015880,sock,iVar4,param5);
        return -1;
      }
      offset = offset + sVar1;
      remain = remain - sVar1;
    } while (iTimeOutMs < 1);
    uVar7 = aas_get_sys_run_time64();
    iVar3 = (int)((ulonglong)uVar7 >> 0x20) -
            ((int)((ulonglong)uVar6 >> 0x20) + (uint)((uint)uVar7 < (uint)uVar6));
    iVar4 = iTimeOutMs >> 0x1f;
    bVar5 = (uint)iTimeOutMs < (uint)uVar7 - (uint)uVar6;
  } while ((int)(iVar4 - (iVar3 + (uint)bVar5)) < 0 ==
           (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)bVar5)));
LAB_0001585c:
  if (remain < 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = -1;
  }
  return iVar4;
}


// ==== do_client_send @ 0001588c

int do_client_send(rtsp_client_t *client,char *buf,int buflen)

{
  int iVar1;
  int buflen_local;
  char *buf_local;
  rtsp_client_t *client_local;
  int iRes;
  
  if (((client == (rtsp_client_t *)0x0) || (buf == (char *)0x0)) || (buflen < 1)) {
    printf(DAT_000159ac,DAT_000159a8);
    iVar1 = -1;
  }
  else {
    if ((client->used == 1) && (client->sock_fd != -1)) {
      iVar1 = tcp_send_data(client->sock_fd,buf,buflen,DAT_000159b0);
      if (iVar1 < 0) {
        printf(DAT_000159b4,buf,buflen);
        printf(DAT_000159b8,client->sock_fd,iVar1);
        return -10;
      }
    }
    else if (client->sock_fd == -1) {
      if ((client->sock_fd == -1) || (client->used == 0)) {
        return -10;
      }
    }
    else {
      printf(DAT_000159bc);
    }
    iVar1 = 0;
  }
  return iVar1;
}


// ==== fill_rtp_head_info @ 000159c0

void fill_rtp_head_info(uchar *rtp_buf,int rtp_len)

{
  int iVar1;
  int rtp_len_local;
  uchar *rtp_buf_local;
  
  *rtp_buf = '$';
  rtp_buf[1] = '\0';
  iVar1 = rtp_len + 0xff;
  if (-1 < rtp_len) {
    iVar1 = rtp_len;
  }
  rtp_buf[2] = (uchar)((uint)iVar1 >> 8);
  rtp_buf[3] = (uchar)rtp_len;
  return;
}


// ==== set_rtp_header @ 00015a50

void set_rtp_header(RTP_HEADER_T *rtp_header,rtsp_client_t *client,uint32_t pts,int mark)

{
  int mark_local;
  uint32_t pts_local;
  rtsp_client_t *client_local;
  RTP_HEADER_T *rtp_header_local;
  uint8_t rtp_head_buf [12];
  
  RTPHeaderInit(rtp_header);
  rtp_header->Marker = mark;
  rtp_header->SequenceNumber = client->seq_no;
  client->seq_no = client->seq_no + 1;
  rtp_header->TimeStamp = pts;
  MakeRTPHeader(rtp_head_buf,rtp_header);
  memcpy(client->rtp_buf + 4,rtp_head_buf,0xc);
  return;
}


// ==== set_hevc_nal_header @ 00015ae8

void set_hevc_nal_header(NALU_HEVC_HEADER *nalu_hevc_head,int type)

{
  int type_local;
  NALU_HEVC_HEADER *nalu_hevc_head_local;
  
  nalu_hevc_head->TYPE = (char)((type & 0xffU) << 1);
  nalu_hevc_head->TID = '\x01';
  return;
}


// ==== send_rtp_udp @ 00015b30

/* WARNING: Removing unreachable block (ram,0x00016a30) */

int send_rtp_udp(rtsp_client_t *client,sockaddr *addr,sockaddr *addr1,sockaddr6 *addr2,
                sockaddr6 *addr3,uchar *buf,int len,int frame_type,uint32_t pts)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ssize_t sVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  size_t sVar14;
  sockaddr6 *addr2_local;
  sockaddr *addr1_local;
  sockaddr *addr_local;
  rtsp_client_t *client_local;
  uint8_t exData_1 [16];
  uint8_t exData [16];
  RTP_HEADER_T rtp_header;
  FU_HEADER fu_head;
  FU_INDICATOR fu_indictor;
  NALU_HEADER nalu_head;
  uint8_t rtcp_buf [68];
  uint8_t rtp_head_buf [12];
  char nal_head [4];
  int r1;
  int pos2;
  int pos1;
  int pos;
  uint32_t timestamp;
  int addripv6_len;
  int addr_len;
  uchar *ptr;
  int rtp_len;
  int HeaderExLen;
  int start;
  int frame_len;
  
  HeaderExLen = 0;
  nal_head[0] = '\0';
  nal_head[1] = '\0';
  nal_head[2] = '\0';
  nal_head[3] = '\x01';
  RTPHeaderInit(&rtp_header);
  if (frame_type == 2) {
    iVar7 = aa_find_str_from_buf(buf,len,nal_head,4,0);
    iVar8 = aa_find_str_from_buf(buf + iVar7 + 4,(len - iVar7) + -4,nal_head,4,0);
    iVar8 = iVar8 + iVar7;
    iVar12 = iVar8 + 4;
    iVar9 = aa_find_str_from_buf(buf + iVar8 + 8,(len - iVar12) + -4,nal_head,4,0);
    iVar9 = iVar9 + iVar12;
    iVar13 = iVar9 + 4;
    client->vops = client->vops + 1;
    if (2 < client->vops) {
      client->vops = 0;
      MakeRTCP(client,rtcp_buf,0,pts);
      if (client->IpType == 4) {
        sendto(client->fd_rtcp,rtcp_buf,0x34,0,(sockaddr *)addr1,0x10);
      }
      else {
        sendto(client->fd_rtcp,rtcp_buf,0x34,0,(sockaddr *)addr3,0x1c);
      }
    }
    RTPHeaderInit(&rtp_header);
    rtp_header.Marker = 1;
    rtp_header.SequenceNumber = client->seq_no;
    client->seq_no = client->seq_no + 1;
    rtp_header.TimeStamp = pts;
    rtp_header.Extension =
         (uint32_t)((int)client->NtpTime != 0 || *(int *)((int)&client->NtpTime + 4) != 0);
    MakeRTPHeader(rtp_head_buf,&rtp_header);
    memcpy(client->rtp_buf,rtp_head_buf,0xc);
    if ((int)(uint)((int)client->NtpTime == 0) <= *(int *)((int)&client->NtpTime + 4)) {
      exData[4] = 0;
      exData[5] = 0;
      exData[6] = 0;
      exData[7] = 0;
      exData[8] = 0;
      exData[9] = 0;
      exData[10] = 0;
      exData[0xb] = 0;
      exData[0xc] = 0;
      exData[0xd] = 0;
      exData[0xe] = 0;
      exData[0xf] = 0;
      exData[0] = 0xab;
      exData[1] = 0xac;
      exData[2] = 0;
      exData[3] = 3;
      exData._4_4_ = htonl((uint32_t)client->NtpTime);
      uVar6 = exData._12_4_;
      uVar1 = client->CEDT;
      uVar2 = client->Cseq;
      exData[0xd] = uVar2;
      exData[0xc] = uVar1;
      exData._14_2_ = SUB42(uVar6,2);
      memcpy(client->rtp_buf + 0xc,exData,0x10);
      HeaderExLen = 0x10;
      *(undefined4 *)&client->NtpTime = 0;
      *(undefined4 *)((int)&client->NtpTime + 4) = 0;
    }
    nalu_head.F = 0;
    nalu_head.NRI = 3;
    nalu_head.TYPE = 7;
    memcpy(client->rtp_buf + HeaderExLen + 0xc,&nalu_head,1);
    memcpy(client->rtp_buf + HeaderExLen + 0xd,buf + iVar7 + 5,(iVar12 - iVar7) - 5);
    sVar14 = (iVar12 - iVar7) + 8 + HeaderExLen;
    if (client->IpType == 4) {
      sendto(client->fd_rtp,client->rtp_buf,sVar14,0,(sockaddr *)addr,0x10);
    }
    else {
      sendto(client->fd_rtp,client->rtp_buf,sVar14,0,(sockaddr *)addr2,0x1c);
    }
    client->payload_sum = (client->payload_sum + sVar14) - 0xd;
    client->pkg_sum = client->pkg_sum + 1;
    RTPHeaderInit(&rtp_header);
    rtp_header.Marker = 1;
    rtp_header.SequenceNumber = client->seq_no;
    client->seq_no = client->seq_no + 1;
    rtp_header.TimeStamp = pts;
    MakeRTPHeader(rtp_head_buf,&rtp_header);
    memcpy(client->rtp_buf,rtp_head_buf,0xc);
    nalu_head.F = 0;
    nalu_head.NRI = 3;
    nalu_head.TYPE = 8;
    memcpy(client->rtp_buf + 0xc,&nalu_head,1);
    memcpy(client->rtp_buf + 0xd,buf + iVar8 + 9,(iVar13 - iVar12) - 5);
    sVar14 = (iVar13 - iVar12) + 8;
    if (client->IpType == 4) {
      sendto(client->fd_rtp,client->rtp_buf,sVar14,0,(sockaddr *)addr,0x10);
    }
    else {
      sendto(client->fd_rtp,client->rtp_buf,sVar14,0,(sockaddr *)addr2,0x1c);
    }
    client->payload_sum = (client->payload_sum + sVar14) - 0xd;
    client->pkg_sum = client->pkg_sum + 1;
    frame_len = (len - iVar13) + -5;
    if ((int)DAT_00016d74 < frame_len) {
      bVar5 = true;
      ptr = buf + iVar9 + 9;
      for (; 0 < frame_len; frame_len = frame_len + -0x59e) {
        RTPHeaderInit(&rtp_header);
        rtp_header.Marker = (uint32_t)(frame_len <= (int)DAT_00016d74);
        rtp_header.SequenceNumber = client->seq_no;
        client->seq_no = client->seq_no + 1;
        rtp_header.TimeStamp = pts;
        MakeRTPHeader(rtp_head_buf,&rtp_header);
        memcpy(client->rtp_buf,rtp_head_buf,0xc);
        fu_indictor.F = 0;
        fu_indictor.NRI = 3;
        fu_indictor.TYPE = 0x1c;
        memcpy(client->rtp_buf + 0xc,&fu_indictor,1);
        fu_head = (FU_HEADER)0x5;
        if (bVar5) {
          fu_head = (FU_HEADER)0x85;
          bVar5 = false;
        }
        if (frame_len <= (int)DAT_00016d74) {
          fu_head = (FU_HEADER)((byte)fu_head | 0x40);
        }
        memcpy(client->rtp_buf + 0xd,&fu_head,1);
        memcpy(client->rtp_buf + 0xe,ptr,DAT_00016d74);
        if ((int)DAT_00016d74 < frame_len) {
          rtp_len = DAT_00016d78;
        }
        else {
          rtp_len = frame_len + 0xe;
        }
        if (client->IpType == 4) {
          sendto(client->fd_rtp,client->rtp_buf,rtp_len,0,(sockaddr *)addr,0x10);
        }
        else {
          sendto(client->fd_rtp,client->rtp_buf,rtp_len,0,(sockaddr *)addr2,0x1c);
        }
        client->payload_sum = (client->payload_sum + rtp_len) - 0xe;
        client->pkg_sum = client->pkg_sum + 1;
        ptr = ptr + 0x59e;
      }
    }
    else {
      RTPHeaderInit(&rtp_header);
      rtp_header.Marker = 1;
      rtp_header.SequenceNumber = client->seq_no;
      client->seq_no = client->seq_no + 1;
      rtp_header.TimeStamp = pts;
      MakeRTPHeader(rtp_head_buf,&rtp_header);
      memcpy(client->rtp_buf,rtp_head_buf,0xc);
      nalu_head.F = 0;
      nalu_head.NRI = 3;
      nalu_head.TYPE = 5;
      memcpy(client->rtp_buf + 0xc,&nalu_head,1);
      memcpy(client->rtp_buf + 0xd,buf + iVar9 + 9,(len - iVar13) - 5);
      sVar14 = (len - iVar13) + 8;
      if (client->IpType == 4) {
        sendto(client->fd_rtp,client->rtp_buf,sVar14,0,(sockaddr *)addr,0x10);
      }
      else {
        sendto(client->fd_rtp,client->rtp_buf,sVar14,0,(sockaddr *)addr2,0x1c);
      }
      client->payload_sum = (client->payload_sum + sVar14) - 0xd;
      client->pkg_sum = client->pkg_sum + 1;
    }
  }
  else {
    iVar7 = aa_find_str_from_buf(buf,len,nal_head,4,0);
    iVar8 = (len - iVar7) + -5;
    if ((int)DAT_00016d74 < iVar8) {
      ptr = buf + iVar7 + 5;
      RTPHeaderInit(&rtp_header);
      rtp_header.Marker = (uint32_t)(iVar8 <= (int)DAT_00016d74);
      rtp_header.Extension =
           (uint32_t)((int)client->NtpTime != 0 || *(int *)((int)&client->NtpTime + 4) != 0);
      rtp_header.SequenceNumber = client->seq_no;
      client->seq_no = client->seq_no + 1;
      rtp_header.TimeStamp = pts;
      MakeRTPHeader(rtp_head_buf,&rtp_header);
      memcpy(client->rtp_buf,rtp_head_buf,0xc);
      if ((int)(uint)((int)client->NtpTime == 0) <= *(int *)((int)&client->NtpTime + 4)) {
        exData_1[4] = 0;
        exData_1[5] = 0;
        exData_1[6] = 0;
        exData_1[7] = 0;
        exData_1[8] = 0;
        exData_1[9] = 0;
        exData_1[10] = 0;
        exData_1[0xb] = 0;
        exData_1[0xc] = 0;
        exData_1[0xd] = 0;
        exData_1[0xe] = 0;
        exData_1[0xf] = 0;
        exData_1[0] = 0xab;
        exData_1[1] = 0xac;
        exData_1[2] = 0;
        exData_1[3] = 3;
        exData_1._4_4_ = htonl((uint32_t)client->NtpTime);
        uVar6 = exData_1._12_4_;
        uVar3 = client->CEDT;
        uVar4 = client->Cseq;
        exData_1[0xd] = uVar4;
        exData_1[0xc] = uVar3;
        exData_1._14_2_ = SUB42(uVar6,2);
        memcpy(client->rtp_buf + 0xc,exData_1,0x10);
        HeaderExLen = 0x10;
        *(undefined4 *)&client->NtpTime = 0;
        *(undefined4 *)((int)&client->NtpTime + 4) = 0;
      }
      fu_indictor.F = 0;
      fu_indictor.NRI = 2;
      fu_indictor.TYPE = 0x1c;
      memcpy(client->rtp_buf + HeaderExLen + 0xc,&fu_indictor,1);
      fu_head.S = 1;
      fu_head.E = 0;
      fu_head.R = 0;
      fu_head.TYPE = 1;
      if (iVar8 <= (int)DAT_00016d74) {
        fu_head = (FU_HEADER)0xc1;
      }
      memcpy(client->rtp_buf + HeaderExLen + 0xd,&fu_head,1);
      memcpy(client->rtp_buf + HeaderExLen + 0xe,ptr,DAT_00016d74);
      sVar14 = HeaderExLen + 0x5ac;
      if (client->IpType == 4) {
        sendto(client->fd_rtp,client->rtp_buf,sVar14,0,(sockaddr *)addr,0x10);
      }
      else {
        sendto(client->fd_rtp,client->rtp_buf,sVar14,0,(sockaddr *)addr2,0x1c);
      }
      client->payload_sum = (client->payload_sum + sVar14) - 0xe;
      client->pkg_sum = client->pkg_sum + 1;
      for (frame_len = (len - iVar7) + -0x5a3; ptr = ptr + 0x59e, 0 < frame_len;
          frame_len = frame_len + -0x59e) {
        RTPHeaderInit(&rtp_header);
        rtp_header.Marker = (uint32_t)(frame_len <= (int)DAT_00016d74);
        rtp_header.SequenceNumber = client->seq_no;
        client->seq_no = client->seq_no + 1;
        rtp_header.TimeStamp = pts;
        MakeRTPHeader(rtp_head_buf,&rtp_header);
        memcpy(client->rtp_buf,rtp_head_buf,0xc);
        fu_indictor.F = 0;
        fu_indictor.NRI = 2;
        fu_indictor.TYPE = 0x1c;
        memcpy(client->rtp_buf + 0xc,&fu_indictor,1);
        fu_head.S = 0;
        fu_head.E = 0;
        fu_head.R = 0;
        fu_head.TYPE = 1;
        if (frame_len <= (int)DAT_00016d74) {
          fu_head = (FU_HEADER)0x41;
        }
        memcpy(client->rtp_buf + 0xd,&fu_head,1);
        memcpy(client->rtp_buf + 0xe,ptr,DAT_00016d74);
        if ((int)DAT_00016d74 < frame_len) {
          rtp_len = DAT_00016d78;
        }
        else {
          rtp_len = frame_len + 0xe;
        }
        if (client->IpType == 4) {
          sendto(client->fd_rtp,client->rtp_buf,rtp_len,0,(sockaddr *)addr,0x10);
        }
        else {
          sVar10 = sendto(client->fd_rtp,client->rtp_buf,rtp_len,0,(sockaddr *)addr2,0x1c);
          if (sVar10 < 0) {
            iVar7 = client->fd_rtp;
            piVar11 = __errno_location();
            printf(DAT_00016d7c,iVar7,*piVar11);
          }
        }
        client->payload_sum = (client->payload_sum + rtp_len) - 0xe;
        client->pkg_sum = client->pkg_sum + 1;
      }
    }
    else {
      RTPHeaderInit(&rtp_header);
      rtp_header.Marker = 1;
      rtp_header.SequenceNumber = client->seq_no;
      client->seq_no = client->seq_no + 1;
      rtp_header.TimeStamp = pts;
      MakeRTPHeader(rtp_head_buf,&rtp_header);
      memcpy(client->rtp_buf,rtp_head_buf,0xc);
      nalu_head.F = 0;
      nalu_head.NRI = 2;
      nalu_head.TYPE = 1;
      memcpy(client->rtp_buf + 0xc,&nalu_head,1);
      memcpy(client->rtp_buf + 0xd,buf + iVar7 + 5,(len - iVar7) - 5);
      sVar14 = (len - iVar7) + 8;
      if (client->IpType == 4) {
        sendto(client->fd_rtp,client->rtp_buf,sVar14,0,(sockaddr *)addr,0x10);
      }
      else {
        sendto(client->fd_rtp,client->rtp_buf,sVar14,0,(sockaddr *)addr2,0x1c);
      }
      client->payload_sum = (client->payload_sum + sVar14) - 0xd;
      client->pkg_sum = client->pkg_sum + 1;
    }
  }
  return 0;
}


// ==== send_hevc_rtp_tcp @ 00016d80

int send_hevc_rtp_tcp(rtsp_client_t *client,uchar *buf,int len,int frame_type,uint32_t pts)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int frame_type_local;
  int len_local;
  uchar *buf_local;
  rtsp_client_t *client_local;
  uint8_t rtcp_buf [68];
  RTP_HEADER_T rtp_header;
  FU_HEVC_HEADER fu_hevc_head;
  NALU_HEVC_HEADER nalu_hevc_head;
  char nal_head [4];
  int pf_start_pos;
  int idr_pos;
  int pps_pos;
  int sps_pos;
  int vps_pos;
  int rtp_header_len;
  int rtp_len_byte;
  int nal_head_byte;
  int start_code_len;
  int iRet;
  int marker;
  int rtp_len;
  int start;
  int frame_len;
  uchar *ptr;
  
  nal_head[0] = '\0';
  nal_head[1] = '\0';
  nal_head[2] = '\0';
  nal_head[3] = '\x01';
  iRet = 0;
  if (frame_type == 2) {
    iVar2 = aa_find_str_from_buf(buf,len,nal_head,4,0);
    iVar3 = aa_find_str_from_buf(buf + iVar2 + 4,(len - iVar2) + -4,nal_head,4,0);
    iVar3 = iVar3 + iVar2;
    iVar6 = iVar3 + 4;
    iVar4 = aa_find_str_from_buf(buf + iVar3 + 8,(len - iVar6) + -4,nal_head,4,0);
    iVar4 = iVar4 + iVar6;
    iVar7 = iVar4 + 4;
    iVar5 = aa_find_str_from_buf(buf + iVar4 + 8,(len - iVar7) + -4,nal_head,4,0);
    iVar5 = iVar5 + iVar7;
    iVar8 = iVar5 + 4;
    client->vops = client->vops + 1;
    if (2 < client->vops) {
      client->vops = 0;
      MakeRTCP(client,rtcp_buf + 4,0,pts);
      rtcp_buf[0] = 0x24;
      rtcp_buf[1] = 1;
      rtcp_buf[2] = 0;
      rtcp_buf[3] = 0x1c;
      do_client_send(client,(char *)rtcp_buf,0x20);
    }
    set_rtp_header(&rtp_header,client,pts,1);
    set_hevc_nal_header(&nalu_hevc_head,0x20);
    memcpy(client->rtp_buf + 0x10,&nalu_hevc_head,2);
    memcpy(client->rtp_buf + 0x12,buf + iVar2 + 6,(iVar6 - iVar2) - 6);
    iVar2 = iVar6 - iVar2;
    fill_rtp_head_info(client->rtp_buf,iVar2 + 8);
    do_client_send(client,(char *)client->rtp_buf,iVar2 + 0xc);
    client->payload_sum = client->payload_sum + iVar2 + -6;
    client->pkg_sum = client->pkg_sum + 1;
    set_rtp_header(&rtp_header,client,pts,1);
    set_hevc_nal_header(&nalu_hevc_head,0x21);
    memcpy(client->rtp_buf + 0x10,&nalu_hevc_head,2);
    memcpy(client->rtp_buf + 0x12,buf + iVar3 + 10,(iVar7 - iVar6) - 6);
    iVar6 = iVar7 - iVar6;
    fill_rtp_head_info(client->rtp_buf,iVar6 + 8);
    do_client_send(client,(char *)client->rtp_buf,iVar6 + 0xc);
    client->payload_sum = client->payload_sum + iVar6 + -6;
    client->pkg_sum = client->pkg_sum + 1;
    set_rtp_header(&rtp_header,client,pts,1);
    set_hevc_nal_header(&nalu_hevc_head,0x22);
    memcpy(client->rtp_buf + 0x10,&nalu_hevc_head,2);
    memcpy(client->rtp_buf + 0x12,buf + iVar4 + 10,(iVar8 - iVar7) - 6);
    iVar7 = iVar8 - iVar7;
    fill_rtp_head_info(client->rtp_buf,iVar7 + 8);
    iRet = do_client_send(client,(char *)client->rtp_buf,iVar7 + 0xc);
    client->payload_sum = client->payload_sum + iVar7 + -6;
    client->pkg_sum = client->pkg_sum + 1;
    frame_len = (len - iVar8) + -6;
    if ((int)DAT_00017a98 < frame_len) {
      bVar1 = true;
      ptr = buf + iVar5 + 10;
      for (; 0 < frame_len; frame_len = frame_len + -0x59e) {
        marker = (int)(frame_len <= (int)DAT_00017a98);
        set_rtp_header(&rtp_header,client,pts,marker);
        set_hevc_nal_header(&nalu_hevc_head,0x31);
        memcpy(client->rtp_buf + 0x10,&nalu_hevc_head,2);
        if (bVar1) {
          fu_hevc_head = (FU_HEVC_HEADER)0x93;
          bVar1 = false;
        }
        else {
          fu_hevc_head.S = 0;
          fu_hevc_head.E = 0;
          fu_hevc_head.TYPE = 0x26;
        }
        if (frame_len <= (int)DAT_00017a98) {
          fu_hevc_head = (FU_HEVC_HEADER)((byte)fu_hevc_head | 0x40);
        }
        memcpy(client->rtp_buf + 0x12,&fu_hevc_head,1);
        memcpy(client->rtp_buf + 0x13,ptr,DAT_00017a98);
        if ((int)DAT_00017a98 < frame_len) {
          rtp_len = DAT_00017a9c;
        }
        else {
          rtp_len = frame_len + 0xf;
        }
        fill_rtp_head_info(client->rtp_buf,rtp_len);
        iRet = do_client_send(client,(char *)client->rtp_buf,rtp_len + 4);
        client->payload_sum = (client->payload_sum + rtp_len) - 0xf;
        client->pkg_sum = client->pkg_sum + 1;
        ptr = ptr + 0x59e;
      }
    }
    else {
      set_rtp_header(&rtp_header,client,pts,1);
      set_hevc_nal_header(&nalu_hevc_head,0x13);
      memcpy(client->rtp_buf + 0x10,&nalu_hevc_head,2);
      memcpy(client->rtp_buf + 0x12,buf + iVar5 + 10,(len - iVar8) - 6);
      iVar8 = len - iVar8;
      fill_rtp_head_info(client->rtp_buf,iVar8 + 6);
      iRet = do_client_send(client,(char *)client->rtp_buf,iVar8 + 10);
      client->payload_sum = client->payload_sum + iVar8 + -8;
      client->pkg_sum = client->pkg_sum + 1;
    }
  }
  else {
    iVar2 = aa_find_str_from_buf(buf,len,nal_head,4,0);
    frame_len = (len - iVar2) + -6;
    if ((int)DAT_00017a98 < frame_len) {
      bVar1 = true;
      ptr = buf + iVar2 + 6;
      for (; 0 < frame_len; frame_len = frame_len + -0x59e) {
        marker = (int)(frame_len <= (int)DAT_00017a98);
        set_rtp_header(&rtp_header,client,pts,marker);
        set_hevc_nal_header(&nalu_hevc_head,0x31);
        memcpy(client->rtp_buf + 0x10,&nalu_hevc_head,2);
        fu_hevc_head = (FU_HEVC_HEADER)0x1;
        if (bVar1) {
          fu_hevc_head = (FU_HEVC_HEADER)0x81;
          bVar1 = false;
        }
        if (frame_len <= (int)DAT_00017a98) {
          fu_hevc_head = (FU_HEVC_HEADER)((byte)fu_hevc_head | 0x40);
        }
        memcpy(client->rtp_buf + 0x12,&fu_hevc_head,1);
        memcpy(client->rtp_buf + 0x13,ptr,DAT_00017a98);
        if ((int)DAT_00017a98 < frame_len) {
          rtp_len = DAT_00017a9c;
        }
        else {
          rtp_len = frame_len + 0xf;
        }
        fill_rtp_head_info(client->rtp_buf,rtp_len);
        iRet = do_client_send(client,(char *)client->rtp_buf,rtp_len + 4);
        client->payload_sum = client->payload_sum + rtp_len + -0xf;
        client->pkg_sum = client->pkg_sum + 1;
        ptr = ptr + 0x59e;
      }
    }
    else {
      set_rtp_header(&rtp_header,client,pts,1);
      set_hevc_nal_header(&nalu_hevc_head,1);
      memcpy(client->rtp_buf + 0x10,&nalu_hevc_head,2);
      memcpy(client->rtp_buf + 0x12,buf + iVar2 + 6,(len - iVar2) - 6);
      iVar2 = len - iVar2;
      fill_rtp_head_info(client->rtp_buf,iVar2 + 6);
      iRet = do_client_send(client,(char *)client->rtp_buf,iVar2 + 10);
      client->payload_sum = client->payload_sum + iVar2 + -8;
      client->pkg_sum = client->pkg_sum + 1;
    }
  }
  return iRet;
}


// ==== send_hevc_rtp_udp @ 00017aa0

int send_hevc_rtp_udp(rtsp_client_t *client,sockaddr *addr,sockaddr *addr1,sockaddr6 *addr2,
                     sockaddr6 *addr3,uchar *buf,int len,int frame_type,uint32_t pts)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  size_t sVar9;
  sockaddr6 *addr2_local;
  sockaddr *addr1_local;
  sockaddr *addr_local;
  rtsp_client_t *client_local;
  uint8_t rtcp_buf [68];
  RTP_HEADER_T rtp_header;
  FU_HEVC_HEADER fu_hevc_head;
  NALU_HEVC_HEADER nalu_hevc_head;
  uint8_t rtp_head_buf [12];
  char nal_head [4];
  int pf_start_pos;
  int idr_pos;
  int pps_pos;
  int sps_pos;
  int vps_pos;
  int rtp_header_len;
  int nal_head_byte;
  int start_code_len;
  int addripv6_len;
  int addr_len;
  int rtp_len;
  int start;
  int frame_len;
  uchar *ptr;
  
  nal_head[0] = '\0';
  nal_head[1] = '\0';
  nal_head[2] = '\0';
  nal_head[3] = '\x01';
  RTPHeaderInit(&rtp_header);
  if (frame_type == 2) {
    iVar2 = aa_find_str_from_buf(buf,len,nal_head,4,0);
    iVar3 = aa_find_str_from_buf(buf + iVar2 + 4,(len - iVar2) + -4,nal_head,4,0);
    iVar3 = iVar3 + iVar2;
    iVar6 = iVar3 + 4;
    iVar4 = aa_find_str_from_buf(buf + iVar3 + 8,(len - iVar6) + -4,nal_head,4,0);
    iVar4 = iVar4 + iVar6;
    iVar7 = iVar4 + 4;
    iVar5 = aa_find_str_from_buf(buf + iVar4 + 8,(len - iVar7) + -4,nal_head,4,0);
    iVar5 = iVar5 + iVar7;
    iVar8 = iVar5 + 4;
    client->vops = client->vops + 1;
    if (0x13 < client->vops) {
      client->vops = 0;
      MakeRTCP(client,rtcp_buf,0,pts);
      if (client->IpType == 4) {
        sendto(client->fd_rtcp,rtcp_buf,0x34,0,(sockaddr *)addr1,0x10);
      }
      else {
        sendto(client->fd_rtcp,rtcp_buf,0x34,0,(sockaddr *)addr3,0x1c);
      }
    }
    RTPHeaderInit(&rtp_header);
    rtp_header.Marker = 1;
    rtp_header.SequenceNumber = client->seq_no;
    client->seq_no = client->seq_no + 1;
    rtp_header.TimeStamp = pts;
    MakeRTPHeader(rtp_head_buf,&rtp_header);
    memcpy(client->rtp_buf,rtp_head_buf,0xc);
    set_hevc_nal_header(&nalu_hevc_head,0x20);
    memcpy(client->rtp_buf + 0xc,&nalu_hevc_head,2);
    memcpy(client->rtp_buf + 0xe,buf + iVar2 + 6,(iVar6 - iVar2) - 6);
    sVar9 = (iVar6 - iVar2) + 8;
    if (client->IpType == 4) {
      sendto(client->fd_rtp,client->rtp_buf,sVar9,0,(sockaddr *)addr,0x10);
    }
    else {
      sendto(client->fd_rtp,client->rtp_buf,sVar9,0,(sockaddr *)addr2,0x1c);
    }
    client->payload_sum = client->payload_sum + (iVar6 - iVar2) + -6;
    client->pkg_sum = client->pkg_sum + 1;
    RTPHeaderInit(&rtp_header);
    rtp_header.Marker = 1;
    rtp_header.SequenceNumber = client->seq_no;
    client->seq_no = client->seq_no + 1;
    rtp_header.TimeStamp = pts;
    MakeRTPHeader(rtp_head_buf,&rtp_header);
    memcpy(client->rtp_buf,rtp_head_buf,0xc);
    set_hevc_nal_header(&nalu_hevc_head,0x21);
    memcpy(client->rtp_buf + 0xc,&nalu_hevc_head,2);
    memcpy(client->rtp_buf + 0xe,buf + iVar3 + 10,(iVar7 - iVar6) - 6);
    sVar9 = (iVar7 - iVar6) + 8;
    if (client->IpType == 4) {
      sendto(client->fd_rtp,client->rtp_buf,sVar9,0,(sockaddr *)addr,0x10);
    }
    else {
      sendto(client->fd_rtp,client->rtp_buf,sVar9,0,(sockaddr *)addr2,0x1c);
    }
    client->payload_sum = client->payload_sum + (iVar7 - iVar6) + -6;
    client->pkg_sum = client->pkg_sum + 1;
    RTPHeaderInit(&rtp_header);
    rtp_header.Marker = 1;
    rtp_header.SequenceNumber = client->seq_no;
    client->seq_no = client->seq_no + 1;
    rtp_header.TimeStamp = pts;
    MakeRTPHeader(rtp_head_buf,&rtp_header);
    memcpy(client->rtp_buf,rtp_head_buf,0xc);
    set_hevc_nal_header(&nalu_hevc_head,0x22);
    memcpy(client->rtp_buf + 0xc,&nalu_hevc_head,2);
    memcpy(client->rtp_buf + 0xe,buf + iVar4 + 10,(iVar8 - iVar7) - 6);
    sVar9 = (iVar8 - iVar7) + 8;
    if (client->IpType == 4) {
      sendto(client->fd_rtp,client->rtp_buf,sVar9,0,(sockaddr *)addr,0x10);
    }
    else {
      sendto(client->fd_rtp,client->rtp_buf,sVar9,0,(sockaddr *)addr2,0x1c);
    }
    client->payload_sum = client->payload_sum + (iVar8 - iVar7) + -6;
    client->pkg_sum = client->pkg_sum + 1;
    frame_len = (len - iVar8) + -6;
    if ((int)DAT_00018b68 < frame_len) {
      bVar1 = true;
      ptr = buf + iVar5 + 10;
      for (; 0 < frame_len; frame_len = frame_len + -0x59e) {
        RTPHeaderInit(&rtp_header);
        rtp_header.Marker = (uint32_t)(frame_len <= (int)DAT_00018b68);
        rtp_header.SequenceNumber = client->seq_no;
        client->seq_no = client->seq_no + 1;
        rtp_header.TimeStamp = pts;
        MakeRTPHeader(rtp_head_buf,&rtp_header);
        memcpy(client->rtp_buf,rtp_head_buf,0xc);
        set_hevc_nal_header(&nalu_hevc_head,0x31);
        memcpy(client->rtp_buf + 0xc,&nalu_hevc_head,2);
        if (bVar1) {
          fu_hevc_head = (FU_HEVC_HEADER)0x93;
          bVar1 = false;
        }
        else {
          fu_hevc_head.S = 0;
          fu_hevc_head.E = 0;
          fu_hevc_head.TYPE = 0x26;
        }
        if (frame_len <= (int)DAT_00018b68) {
          fu_hevc_head = (FU_HEVC_HEADER)((byte)fu_hevc_head | 0x40);
        }
        memcpy(client->rtp_buf + 0xe,&fu_hevc_head,1);
        memcpy(client->rtp_buf + 0xf,ptr,DAT_00018b68);
        if ((int)DAT_00018b68 < frame_len) {
          rtp_len = DAT_00018b6c;
        }
        else {
          rtp_len = frame_len + 0xf;
        }
        if (client->IpType == 4) {
          sendto(client->fd_rtp,client->rtp_buf,rtp_len,0,(sockaddr *)addr,0x10);
        }
        else {
          sendto(client->fd_rtp,client->rtp_buf,rtp_len,0,(sockaddr *)addr2,0x1c);
        }
        client->payload_sum = (client->payload_sum + rtp_len) - 0xf;
        client->pkg_sum = client->pkg_sum + 1;
        ptr = ptr + 0x59e;
      }
    }
    else {
      RTPHeaderInit(&rtp_header);
      rtp_header.Marker = 1;
      rtp_header.SequenceNumber = client->seq_no;
      client->seq_no = client->seq_no + 1;
      rtp_header.TimeStamp = pts;
      MakeRTPHeader(rtp_head_buf,&rtp_header);
      memcpy(client->rtp_buf,rtp_head_buf,0xc);
      set_hevc_nal_header(&nalu_hevc_head,0x13);
      memcpy(client->rtp_buf + 0xc,&nalu_hevc_head,2);
      memcpy(client->rtp_buf + 0xe,buf + iVar5 + 10,(len - iVar8) - 6);
      sVar9 = (len - iVar8) + 8;
      if (client->IpType == 4) {
        sendto(client->fd_rtp,client->rtp_buf,sVar9,0,(sockaddr *)addr,0x10);
      }
      else {
        sendto(client->fd_rtp,client->rtp_buf,sVar9,0,(sockaddr *)addr2,0x1c);
      }
      client->payload_sum = client->payload_sum + (len - iVar8) + -6;
      client->pkg_sum = client->pkg_sum + 1;
    }
  }
  else {
    iVar2 = aa_find_str_from_buf(buf,len,nal_head,4,0);
    frame_len = (len - iVar2) + -6;
    if ((int)DAT_00018b68 < frame_len) {
      bVar1 = true;
      ptr = buf + iVar2 + 6;
      for (; 0 < frame_len; frame_len = frame_len + -0x59e) {
        RTPHeaderInit(&rtp_header);
        rtp_header.Marker = (uint32_t)(frame_len <= (int)DAT_00018b68);
        rtp_header.SequenceNumber = client->seq_no;
        client->seq_no = client->seq_no + 1;
        rtp_header.TimeStamp = pts;
        MakeRTPHeader(rtp_head_buf,&rtp_header);
        memcpy(client->rtp_buf,rtp_head_buf,0xc);
        set_hevc_nal_header(&nalu_hevc_head,0x31);
        memcpy(client->rtp_buf + 0xc,&nalu_hevc_head,2);
        fu_hevc_head = (FU_HEVC_HEADER)0x1;
        if (bVar1) {
          fu_hevc_head = (FU_HEVC_HEADER)0x81;
          bVar1 = false;
        }
        if (frame_len <= (int)DAT_00018b68) {
          fu_hevc_head = (FU_HEVC_HEADER)((byte)fu_hevc_head | 0x40);
        }
        memcpy(client->rtp_buf + 0xe,&fu_hevc_head,1);
        memcpy(client->rtp_buf + 0xf,ptr,DAT_00018b68);
        if ((int)DAT_00018b68 < frame_len) {
          rtp_len = DAT_00018b6c;
        }
        else {
          rtp_len = frame_len + 0xf;
        }
        if (client->IpType == 4) {
          sendto(client->fd_rtp,client->rtp_buf,rtp_len,0,(sockaddr *)addr,0x10);
        }
        else {
          sendto(client->fd_rtp,client->rtp_buf,rtp_len,0,(sockaddr *)addr2,0x1c);
        }
        client->payload_sum = client->payload_sum + rtp_len + -0xf;
        client->pkg_sum = client->pkg_sum + 1;
        ptr = ptr + 0x59e;
      }
    }
    else {
      RTPHeaderInit(&rtp_header);
      rtp_header.Marker = 1;
      rtp_header.SequenceNumber = client->seq_no;
      client->seq_no = client->seq_no + 1;
      rtp_header.TimeStamp = pts;
      MakeRTPHeader(rtp_head_buf,&rtp_header);
      memcpy(client->rtp_buf,rtp_head_buf,0xc);
      set_hevc_nal_header(&nalu_hevc_head,1);
      memcpy(client->rtp_buf + 0xc,&nalu_hevc_head,2);
      memcpy(client->rtp_buf + 0xe,buf + iVar2 + 6,(len - iVar2) - 6);
      sVar9 = (len - iVar2) + 8;
      if (client->IpType == 4) {
        sendto(client->fd_rtp,client->rtp_buf,sVar9,0,(sockaddr *)addr,0x10);
      }
      else {
        sendto(client->fd_rtp,client->rtp_buf,sVar9,0,(sockaddr *)addr2,0x1c);
      }
      client->payload_sum = client->payload_sum + (len - iVar2) + -6;
      client->pkg_sum = client->pkg_sum + 1;
    }
  }
  return 0;
}


// ==== send_h264_rtp_tcp @ 00018b70

/* WARNING: Removing unreachable block (ram,0x00019c14) */

int send_h264_rtp_tcp(rtsp_client_t *client,uchar *buf,int len,int frame_type,uint32_t pts)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  bool bVar6;
  uint __n;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uchar *puVar14;
  int frame_type_local;
  int len_local;
  uchar *buf_local;
  rtsp_client_t *client_local;
  uint8_t exData_1 [16];
  uint8_t exData [16];
  RTP_HEADER_T rtp_header;
  FU_HEADER fu_head;
  FU_INDICATOR fu_indictor;
  NALU_HEADER nalu_head;
  uint8_t rtcp_buf [68];
  uint8_t rtp_head_buf [12];
  char nal_head [4];
  int data_off;
  uchar *packet;
  uint32_t payload;
  int pos2;
  int pos1;
  int pos;
  uint32_t timestamp;
  int off;
  int iRet;
  int HeaderExLen;
  uchar *ptr;
  int rtp_len;
  int start;
  int frame_len;
  
  nal_head[0] = '\0';
  nal_head[1] = '\0';
  nal_head[2] = '\0';
  nal_head[3] = '\x01';
  HeaderExLen = 0;
  RTPHeaderInit(&rtp_header);
  __n = DAT_00019cbc;
  if (frame_type == 2) {
    iVar8 = aa_find_str_from_buf(buf,len,nal_head,4,0);
    iVar9 = aa_find_str_from_buf(buf + iVar8 + 4,(len - iVar8) + -4,nal_head,4,0);
    iVar9 = iVar9 + iVar8;
    iVar12 = iVar9 + 4;
    iVar10 = aa_find_str_from_buf(buf + iVar9 + 8,(len - iVar12) + -4,nal_head,4,0);
    iVar10 = iVar10 + iVar12;
    iVar13 = iVar10 + 4;
    client->vops = client->vops + 1;
    if (2 < client->vops) {
      client->vops = 0;
      MakeRTCP(client,rtcp_buf + 4,0,pts);
      rtcp_buf[0] = 0x24;
      rtcp_buf[1] = 1;
      rtcp_buf[2] = 0;
      rtcp_buf[3] = 0x1c;
      iVar11 = do_client_send(client,(char *)rtcp_buf,0x20);
      if (iVar11 < 0) {
        printf(DAT_00019ce0,DAT_00019cdc,DAT_00019c98,iVar11);
        return iVar11;
      }
    }
    RTPHeaderInit(&rtp_header);
    rtp_header.Extension =
         (uint32_t)((int)client->NtpTime != 0 || *(int *)((int)&client->NtpTime + 4) != 0);
    rtp_header.Marker = 0;
    rtp_header.SequenceNumber = client->seq_no;
    client->seq_no = client->seq_no + 1;
    rtp_header.TimeStamp = pts;
    MakeRTPHeader(rtp_head_buf,&rtp_header);
    memcpy(client->rtp_buf + 4,rtp_head_buf,0xc);
    if ((int)(uint)((int)client->NtpTime == 0) <= *(int *)((int)&client->NtpTime + 4)) {
      exData[4] = 0;
      exData[5] = 0;
      exData[6] = 0;
      exData[7] = 0;
      exData[8] = 0;
      exData[9] = 0;
      exData[10] = 0;
      exData[0xb] = 0;
      exData[0xc] = 0;
      exData[0xd] = 0;
      exData[0xe] = 0;
      exData[0xf] = 0;
      exData[0] = 0xab;
      exData[1] = 0xac;
      exData[2] = 0;
      exData[3] = 3;
      exData._4_4_ = htonl((uint32_t)client->NtpTime);
      uVar7 = exData._12_4_;
      uVar1 = client->CEDT;
      uVar2 = client->Cseq;
      exData[0xd] = uVar2;
      exData[0xc] = uVar1;
      exData._14_2_ = SUB42(uVar7,2);
      memcpy(client->rtp_buf + 0x10,exData,0x10);
      HeaderExLen = 0x10;
      *(undefined4 *)&client->NtpTime = 0;
      *(undefined4 *)((int)&client->NtpTime + 4) = 0;
    }
    nalu_head.F = 0;
    nalu_head.NRI = 3;
    nalu_head.TYPE = 7;
    memcpy(client->rtp_buf + HeaderExLen + 0x10,&nalu_head,1);
    memcpy(client->rtp_buf + HeaderExLen + 0x11,buf + iVar8 + 5,(iVar12 - iVar8) - 5);
    iVar11 = (iVar12 - iVar8) + 8 + HeaderExLen;
    *client->rtp_buf = '$';
    client->rtp_buf[1] = '\0';
    iVar8 = iVar11 + 0xff;
    if (-1 < iVar11) {
      iVar8 = iVar11;
    }
    client->rtp_buf[2] = (uchar)((uint)iVar8 >> 8);
    client->rtp_buf[3] = (uchar)iVar11;
    iRet = do_client_send(client,(char *)client->rtp_buf,iVar11 + 4);
    if (iRet < 0) {
      printf(DAT_00019ce0,DAT_00019cdc,DAT_00019c9c,iRet);
    }
    else {
      client->payload_sum = (client->payload_sum + iVar11) - 0xd;
      client->pkg_sum = client->pkg_sum + 1;
      RTPHeaderInit(&rtp_header);
      rtp_header.Marker = 0;
      rtp_header.SequenceNumber = client->seq_no;
      client->seq_no = client->seq_no + 1;
      rtp_header.TimeStamp = pts;
      MakeRTPHeader(rtp_head_buf,&rtp_header);
      memcpy(client->rtp_buf + 4,rtp_head_buf,0xc);
      nalu_head.F = 0;
      nalu_head.NRI = 3;
      nalu_head.TYPE = 8;
      memcpy(client->rtp_buf + 0x10,&nalu_head,1);
      memcpy(client->rtp_buf + 0x11,buf + iVar9 + 9,(iVar13 - iVar12) - 5);
      iVar12 = iVar13 - iVar12;
      iVar9 = iVar12 + 8;
      *client->rtp_buf = '$';
      client->rtp_buf[1] = '\0';
      iVar8 = iVar12 + 0x107;
      if (-1 < iVar9) {
        iVar8 = iVar9;
      }
      client->rtp_buf[2] = (uchar)((uint)iVar8 >> 8);
      client->rtp_buf[3] = (uchar)iVar9;
      iRet = do_client_send(client,(char *)client->rtp_buf,iVar12 + 0xc);
      if (iRet < 0) {
        printf(DAT_00019ce0,DAT_00019cdc,DAT_00019ca0,iRet);
      }
      else {
        client->payload_sum = (client->payload_sum + iVar9) - 0xd;
        client->pkg_sum = client->pkg_sum + 1;
        frame_len = (len - iVar13) + -5;
        if ((int)DAT_00019cbc < frame_len) {
          bVar6 = true;
          ptr = buf + iVar10 + 9;
          for (; 0 < frame_len; frame_len = frame_len + -0x59e) {
            RTPHeaderInit(&rtp_header);
            rtp_header.Marker = (uint32_t)(frame_len <= (int)DAT_00019cbc);
            rtp_header.SequenceNumber = client->seq_no;
            client->seq_no = client->seq_no + 1;
            rtp_header.TimeStamp = pts;
            MakeRTPHeader(rtp_head_buf,&rtp_header);
            memcpy(client->rtp_buf + 4,rtp_head_buf,0xc);
            fu_indictor.F = 0;
            fu_indictor.NRI = 3;
            fu_indictor.TYPE = 0x1c;
            memcpy(client->rtp_buf + 0x10,&fu_indictor,1);
            fu_head = (FU_HEADER)0x5;
            if (bVar6) {
              fu_head = (FU_HEADER)0x85;
              bVar6 = false;
            }
            if (frame_len <= (int)DAT_00019cbc) {
              fu_head = (FU_HEADER)((byte)fu_head | 0x40);
            }
            memcpy(client->rtp_buf + 0x11,&fu_head,1);
            memcpy(client->rtp_buf + 0x12,ptr,DAT_00019cbc);
            if ((int)DAT_00019cbc < frame_len) {
              rtp_len = DAT_00019ca4;
            }
            else {
              rtp_len = frame_len + 0xe;
            }
            *client->rtp_buf = '$';
            client->rtp_buf[1] = '\0';
            iVar8 = rtp_len + 0xff;
            if (-1 < rtp_len) {
              iVar8 = rtp_len;
            }
            client->rtp_buf[2] = (uchar)((uint)iVar8 >> 8);
            client->rtp_buf[3] = (uchar)rtp_len;
            iRet = do_client_send(client,(char *)client->rtp_buf,rtp_len + 4);
            if (iRet < 0) {
              printf(DAT_00019ce0,DAT_00019cdc,DAT_00019ca8,iRet);
              return iRet;
            }
            client->payload_sum = (client->payload_sum + rtp_len) - 0xe;
            client->pkg_sum = client->pkg_sum + 1;
            ptr = ptr + 0x59e;
          }
        }
        else {
          RTPHeaderInit(&rtp_header);
          rtp_header.Marker = 1;
          rtp_header.SequenceNumber = client->seq_no;
          client->seq_no = client->seq_no + 1;
          rtp_header.TimeStamp = pts;
          MakeRTPHeader(rtp_head_buf,&rtp_header);
          memcpy(client->rtp_buf + 4,rtp_head_buf,0xc);
          nalu_head.F = 0;
          nalu_head.NRI = 3;
          nalu_head.TYPE = 5;
          memcpy(client->rtp_buf + 0x10,&nalu_head,1);
          memcpy(client->rtp_buf + 0x11,buf + iVar10 + 9,(len - iVar13) - 5);
          iVar13 = len - iVar13;
          iVar9 = iVar13 + 8;
          *client->rtp_buf = '$';
          client->rtp_buf[1] = '\0';
          iVar8 = iVar13 + 0x107;
          if (-1 < iVar9) {
            iVar8 = iVar9;
          }
          client->rtp_buf[2] = (uchar)((uint)iVar8 >> 8);
          client->rtp_buf[3] = (uchar)iVar9;
          iRet = do_client_send(client,(char *)client->rtp_buf,iVar13 + 0xc);
          if (iRet < 0) {
            printf(DAT_00019ce0,DAT_00019cdc,DAT_00019cac,iRet);
          }
          else {
            client->payload_sum = (client->payload_sum + iVar9) - 0xd;
            client->pkg_sum = client->pkg_sum + 1;
          }
        }
      }
    }
  }
  else if (frame_type == 0) {
    iVar8 = aa_find_str_from_buf(buf,len,nal_head,4,0);
    iVar9 = len - iVar8;
    iVar10 = iVar9 + -5;
    if ((int)DAT_00019cbc < iVar10) {
      ptr = buf + iVar8 + 5;
      RTPHeaderInit(&rtp_header);
      rtp_header.Extension =
           (uint32_t)((int)client->NtpTime != 0 || *(int *)((int)&client->NtpTime + 4) != 0);
      rtp_header.Marker = 0;
      rtp_header.SequenceNumber = client->seq_no;
      client->seq_no = client->seq_no + 1;
      rtp_header.TimeStamp = pts;
      MakeRTPHeader(rtp_head_buf,&rtp_header);
      memcpy(client->rtp_buf + 4,rtp_head_buf,0xc);
      if ((int)(uint)((int)client->NtpTime == 0) <= *(int *)((int)&client->NtpTime + 4)) {
        exData_1[4] = 0;
        exData_1[5] = 0;
        exData_1[6] = 0;
        exData_1[7] = 0;
        exData_1[8] = 0;
        exData_1[9] = 0;
        exData_1[10] = 0;
        exData_1[0xb] = 0;
        exData_1[0xc] = 0;
        exData_1[0xd] = 0;
        exData_1[0xe] = 0;
        exData_1[0xf] = 0;
        exData_1[0] = 0xab;
        exData_1[1] = 0xac;
        exData_1[2] = 0;
        exData_1[3] = 3;
        exData_1._4_4_ = htonl((uint32_t)client->NtpTime);
        uVar7 = exData_1._12_4_;
        uVar3 = client->CEDT;
        uVar4 = client->Cseq;
        exData_1[0xd] = uVar4;
        exData_1[0xc] = uVar3;
        exData_1._14_2_ = SUB42(uVar7,2);
        memcpy(client->rtp_buf + 0x10,exData_1,0x10);
        HeaderExLen = 0x10;
        *(undefined4 *)&client->NtpTime = 0;
        *(undefined4 *)((int)&client->NtpTime + 4) = 0;
      }
      fu_indictor.F = 0;
      fu_indictor.NRI = 2;
      fu_indictor.TYPE = 0x1c;
      memcpy(client->rtp_buf + HeaderExLen + 0x10,&fu_indictor,1);
      fu_head.S = 1;
      fu_head.E = 0;
      fu_head.R = 0;
      fu_head.TYPE = 1;
      if (iVar10 <= (int)DAT_00019cbc) {
        fu_head = (FU_HEADER)0xc1;
      }
      memcpy(client->rtp_buf + HeaderExLen + 0x11,&fu_head,1);
      memcpy(client->rtp_buf + HeaderExLen + 0x12,ptr,DAT_00019cbc);
      if ((int)DAT_00019cbc < iVar10) {
        rtp_len = HeaderExLen + 0x5ac;
      }
      else {
        rtp_len = iVar9 + 9 + HeaderExLen;
      }
      *client->rtp_buf = '$';
      client->rtp_buf[1] = '\0';
      iVar8 = rtp_len + 0xff;
      if (-1 < rtp_len) {
        iVar8 = rtp_len;
      }
      client->rtp_buf[2] = (uchar)((uint)iVar8 >> 8);
      client->rtp_buf[3] = (uchar)rtp_len;
      iRet = do_client_send(client,(char *)client->rtp_buf,rtp_len + 4);
      if (iRet < 0) {
        printf(DAT_00019ce0,DAT_00019cdc,DAT_00019cb0,iRet);
      }
      else {
        client->payload_sum = (client->payload_sum + rtp_len) - 0xe;
        client->pkg_sum = client->pkg_sum + 1;
        for (frame_len = iVar9 + -0x5a3; ptr = ptr + 0x59e, 0 < frame_len;
            frame_len = frame_len + -0x59e) {
          RTPHeaderInit(&rtp_header);
          rtp_header.Marker = (uint32_t)(frame_len <= (int)DAT_00019cbc);
          rtp_header.SequenceNumber = client->seq_no;
          client->seq_no = client->seq_no + 1;
          rtp_header.TimeStamp = pts;
          MakeRTPHeader(rtp_head_buf,&rtp_header);
          memcpy(client->rtp_buf + 4,rtp_head_buf,0xc);
          fu_indictor.F = 0;
          fu_indictor.NRI = 2;
          fu_indictor.TYPE = 0x1c;
          memcpy(client->rtp_buf + 0x10,&fu_indictor,1);
          fu_head.S = 0;
          fu_head.E = 0;
          fu_head.R = 0;
          fu_head.TYPE = 1;
          if (frame_len <= (int)DAT_00019cbc) {
            fu_head = (FU_HEADER)0x41;
          }
          memcpy(client->rtp_buf + 0x11,&fu_head,1);
          memcpy(client->rtp_buf + 0x12,ptr,DAT_00019cbc);
          if ((int)DAT_00019cbc < frame_len) {
            rtp_len = DAT_00019ca4;
          }
          else {
            rtp_len = frame_len + 0xe;
          }
          *client->rtp_buf = '$';
          client->rtp_buf[1] = '\0';
          iVar8 = rtp_len + 0xff;
          if (-1 < rtp_len) {
            iVar8 = rtp_len;
          }
          client->rtp_buf[2] = (uchar)((uint)iVar8 >> 8);
          client->rtp_buf[3] = (uchar)rtp_len;
          iRet = do_client_send(client,(char *)client->rtp_buf,rtp_len + 4);
          if (iRet < 0) {
            printf(DAT_00019ce0,DAT_00019cdc,DAT_00019cb4,iRet);
            return iRet;
          }
          client->payload_sum = (client->payload_sum + rtp_len) - 0xe;
          client->pkg_sum = client->pkg_sum + 1;
        }
      }
    }
    else {
      RTPHeaderInit(&rtp_header);
      rtp_header.Marker = 1;
      rtp_header.SequenceNumber = client->seq_no;
      client->seq_no = client->seq_no + 1;
      rtp_header.TimeStamp = pts;
      MakeRTPHeader(rtp_head_buf,&rtp_header);
      memcpy(client->rtp_buf + 4,rtp_head_buf,0xc);
      nalu_head.F = 0;
      nalu_head.NRI = 2;
      nalu_head.TYPE = 1;
      memcpy(client->rtp_buf + 0x10,&nalu_head,1);
      memcpy(client->rtp_buf + 0x11,buf + iVar8 + 5,(len - iVar8) - 5);
      iVar8 = len - iVar8;
      iVar10 = iVar8 + 8;
      *client->rtp_buf = '$';
      client->rtp_buf[1] = '\0';
      iVar9 = iVar8 + 0x107;
      if (-1 < iVar10) {
        iVar9 = iVar10;
      }
      client->rtp_buf[2] = (uchar)((uint)iVar9 >> 8);
      client->rtp_buf[3] = (uchar)iVar10;
      iRet = do_client_send(client,(char *)client->rtp_buf,iVar8 + 0xc);
      if (iRet < 0) {
        printf(DAT_00019ce0,DAT_00019cdc,DAT_00019cb8,iRet);
      }
      else {
        client->payload_sum = (client->payload_sum + iVar10) - 0xd;
        client->pkg_sum = client->pkg_sum + 1;
      }
    }
  }
  else {
    off = 0;
    puVar14 = client->rtp_buf;
    if (*DAT_00019cd0 + (uint)((ulonglong)DAT_00019cc0 * (ulonglong)*DAT_00019cd0 >> 0x27) * -0xa0
        == 0) {
      MakeRTCP(client,rtcp_buf + 4,1,pts);
      rtcp_buf[0] = 0x24;
      rtcp_buf[1] = 3;
      rtcp_buf[2] = 0;
      rtcp_buf[3] = 0x1c;
      iVar8 = do_client_send(client,(char *)rtcp_buf,0x20);
      if (iVar8 < 0) {
        printf(DAT_00019ce0,DAT_00019cdc,DAT_00019cc4,iVar8);
        return iVar8;
      }
    }
    frame_len = len;
    if (__n < (uint)len) {
      printf(DAT_00019cc8);
      for (; __n < (uint)frame_len; frame_len = frame_len - __n) {
        RTPHeaderInit(&rtp_header);
        uVar5 = frame_len;
        if ((uint)frame_len > __n) {
          uVar5 = __n;
        }
        rtp_len = uVar5 + 0xc;
        rtp_header.Marker = (uint32_t)((uint)frame_len <= __n);
        rtp_header.PayloadType = 8;
        rtp_header.SequenceNumber = *DAT_00019cd0;
        *DAT_00019cd0 = *DAT_00019cd0 + 1;
        rtp_header.TimeStamp = pts;
        rtp_header.SSRC = DAT_00019cd4;
        MakeRTPHeader(rtp_head_buf,&rtp_header);
        memcpy(client->rtp_buf + 4,rtp_head_buf,0xc);
        memcpy(client->rtp_buf + 0x10,buf + off,__n);
        *puVar14 = '$';
        puVar14[1] = '\x02';
        iVar8 = uVar5 + 0x10b;
        if (-1 < rtp_len) {
          iVar8 = rtp_len;
        }
        puVar14[2] = (uchar)((uint)iVar8 >> 8);
        puVar14[3] = (uchar)rtp_len;
        iVar8 = do_client_send(client,(char *)client->rtp_buf,uVar5 + 0x10);
        if (iVar8 < 0) {
          printf(DAT_00019ce0,DAT_00019cdc,DAT_00019ccc,iVar8);
          return iVar8;
        }
        client->payload_sum_audio = (client->payload_sum_audio + rtp_len) - 0xc;
        client->pkg_sum_audio = client->pkg_sum_audio + 1;
        off = off + __n;
      }
    }
    RTPHeaderInit(&rtp_header);
    rtp_header.Marker = 1;
    rtp_header.PayloadType = 8;
    rtp_header.SequenceNumber = *DAT_00019cd0;
    *DAT_00019cd0 = *DAT_00019cd0 + 1;
    rtp_header.TimeStamp = pts;
    rtp_header.SSRC = DAT_00019cd4;
    MakeRTPHeader(rtp_head_buf,&rtp_header);
    memcpy(client->rtp_buf + 4,rtp_head_buf,0xc);
    memcpy(client->rtp_buf + 0x10,buf,frame_len);
    iVar9 = frame_len + 0xc;
    *puVar14 = '$';
    puVar14[1] = '\x02';
    iVar8 = frame_len + 0x10b;
    if (-1 < iVar9) {
      iVar8 = iVar9;
    }
    puVar14[2] = (uchar)((uint)iVar8 >> 8);
    puVar14[3] = (uchar)iVar9;
    iRet = do_client_send(client,(char *)client->rtp_buf,frame_len + 0x10);
    if (iRet < 0) {
      printf(DAT_00019ce0,DAT_00019cdc,DAT_00019cd8,iRet);
    }
    else {
      client->payload_sum_audio = client->payload_sum_audio + frame_len;
      client->pkg_sum_audio = client->pkg_sum_audio + 1;
    }
  }
  return iRet;
}


// ==== send_jpeg_rtp_udp @ 0001a478

int send_jpeg_rtp_udp(rtsp_client_t *client,sockaddr *addr,sockaddr6 *addr2,uchar *buf,int len,
                     int frame_type,uint32_t pts)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uchar *buf_local;
  sockaddr6 *addr2_local;
  sockaddr *addr_local;
  rtsp_client_t *client_local;
  RTP_HEADER_T rtp_header;
  JPEG_MAIN_HEADER MainHeader;
  uint8_t rtp_head_buf [12];
  int iBuffPos;
  int iPkgLen;
  int OnceSendLen;
  int frame_len;
  int iDataPos;
  
  iVar1 = DAT_0001a734;
  iDataPos = 0;
  for (frame_len = len; 0 < frame_len; frame_len = frame_len - OnceSendLen) {
    memset(&rtp_header,0,0x24);
    RTPHeaderInit(&rtp_header);
    if (frame_len < iVar1) {
      OnceSendLen = frame_len;
    }
    else {
      OnceSendLen = iVar1;
    }
    rtp_header.Marker = (uint32_t)(frame_len < iVar1);
    rtp_header.SequenceNumber = client->seq_no;
    client->seq_no = client->seq_no + 1;
    rtp_header.TimeStamp = pts;
    rtp_header.PayloadType = 0x1a;
    MakeRTPHeader(rtp_head_buf,&rtp_header);
    memcpy(client->rtp_buf,rtp_head_buf,0xc);
    MainHeader._0_4_ =
         (uint)CONCAT12((char)iDataPos,
                        CONCAT11((char)((uint)iDataPos >> 8),(char)((uint)iDataPos >> 0x10))) << 8;
    iVar3 = client->width;
    iVar2 = iVar3 + 7;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    MainHeader.Width = (uint8_t)(iVar2 >> 3);
    MainHeader.Type = 1;
    MainHeader.Q = 0x30;
    iVar3 = client->height;
    iVar2 = iVar3 + 7;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    MainHeader.Height = (uint8_t)(iVar2 >> 3);
    memcpy(client->rtp_buf + 0xc,&MainHeader,8);
    memcpy(client->rtp_buf + 0x14,buf + iDataPos,OnceSendLen);
    iDataPos = iDataPos + OnceSendLen;
    if (client->IpType == 4) {
      sendto(client->fd_rtp,client->rtp_buf,OnceSendLen + 0x14U,0,(sockaddr *)addr,0x10);
    }
    else {
      sendto(client->fd_rtp,client->rtp_buf,OnceSendLen + 0x14U,0,(sockaddr *)addr2,0x1c);
    }
  }
  return 0;
}


// ==== send_jpeg_rtp_tcp @ 0001a738

int send_jpeg_rtp_tcp(rtsp_client_t *client,uchar *buf,int len,int frame_type,uint32_t pts)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int frame_type_local;
  int len_local;
  uchar *buf_local;
  rtsp_client_t *client_local;
  RTP_HEADER_T rtp_header;
  JPEG_MAIN_HEADER MainHeader;
  uint8_t rtp_head_buf [12];
  int iRet;
  int iBuffPos;
  int iPkgLen;
  int OnceSendLen;
  int frame_len;
  int iDataPos;
  
  iVar1 = DAT_0001aa0c;
  iDataPos = 0;
  for (frame_len = len; 0 < frame_len; frame_len = frame_len - OnceSendLen) {
    memset(&rtp_header,0,0x24);
    RTPHeaderInit(&rtp_header);
    if (frame_len < iVar1) {
      OnceSendLen = frame_len;
    }
    else {
      OnceSendLen = iVar1;
    }
    rtp_header.Marker = (uint32_t)(frame_len < iVar1);
    *client->rtp_buf = '$';
    client->rtp_buf[1] = '\0';
    client->rtp_buf[2] = (uchar)((uint)(OnceSendLen + 0x14) >> 8);
    client->rtp_buf[3] = (char)OnceSendLen + '\x14';
    rtp_header.SequenceNumber = client->seq_no;
    client->seq_no = client->seq_no + 1;
    rtp_header.TimeStamp = pts;
    rtp_header.PayloadType = 0x1a;
    MakeRTPHeader(rtp_head_buf,&rtp_header);
    memcpy(client->rtp_buf + 4,rtp_head_buf,0xc);
    MainHeader._0_4_ =
         (uint)CONCAT12((char)iDataPos,
                        CONCAT11((char)((uint)iDataPos >> 8),(char)((uint)iDataPos >> 0x10))) << 8;
    iVar3 = client->width;
    iVar2 = iVar3 + 7;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    MainHeader.Width = (uint8_t)(iVar2 >> 3);
    MainHeader.Type = 1;
    MainHeader.Q = 0x30;
    iVar3 = client->height;
    iVar2 = iVar3 + 7;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    MainHeader.Height = (uint8_t)(iVar2 >> 3);
    memcpy(client->rtp_buf + 0x10,&MainHeader,8);
    memcpy(client->rtp_buf + 0x18,buf + iDataPos,OnceSendLen);
    iDataPos = iDataPos + OnceSendLen;
    do_client_send(client,(char *)client->rtp_buf,OnceSendLen + 0x18);
  }
  return 0;
}


// ==== send_rtp_tcp @ 0001aa10

int send_rtp_tcp(rtsp_client_t *client,uchar *buf,int len,int frame_type,uint32_t pts)

{
  int iVar1;
  int frame_type_local;
  int len_local;
  uchar *buf_local;
  rtsp_client_t *client_local;
  
  if (frame_type == 3) {
    iVar1 = 0;
  }
  else if ((client->media_type == 0) || (client->media_type == 1)) {
    iVar1 = send_h264_rtp_tcp(client,buf,len,frame_type,pts);
  }
  else if (client->media_type == 2) {
    iVar1 = send_hevc_rtp_tcp(client,buf,len + 2,frame_type,pts);
  }
  else {
    printf(DAT_0001aae0,client->media_type);
    iVar1 = -1;
  }
  return iVar1;
}


// ==== send_audio_rtp_tcp @ 0001aae4

int send_audio_rtp_tcp(rtsp_client_t *client,int iAudioType,uchar *buf,int len,uint32_t pts,
                      uint32_t audio_seq_no)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint16_t uVar4;
  uint32_t uVar5;
  int len_local;
  uchar *buf_local;
  int iAudioType_local;
  rtsp_client_t *client_local;
  uint8_t rtcp_buf [68];
  uint8_t exData [16];
  int iRet;
  uchar *audio_buf;
  RtpPacket *rtpPacket;
  
  if (client->iAudioSampleRate == 8000) {
    rtpPacket = malloc(len + 0x80);
    audio_buf = malloc(len + 0x80);
  }
  else if (client->iAudioSampleRate == 16000) {
    rtpPacket = malloc(len + 0x80);
    audio_buf = malloc(len + 0x80);
  }
  if (*DAT_0001af6c == 0x32) {
    *DAT_0001af6c = 0;
    MakeRTCP(client,rtcp_buf + 4,1,pts);
    rtcp_buf[0] = 0x24;
    rtcp_buf[1] = 3;
    rtcp_buf[2] = 0;
    rtcp_buf[3] = 0x34;
    iRet = do_client_send(client,(char *)rtcp_buf,0x38);
    if (iRet < 0) {
      printf(DAT_0001af78,DAT_0001af74,DAT_0001af70,iRet);
      goto LAB_0001af4c;
    }
  }
  *DAT_0001af6c = *DAT_0001af6c + 1;
  if ((int)client->NtpTime == 0 && *(int *)((int)&client->NtpTime + 4) == 0) {
    rtpHeaderInit(rtpPacket,0,0,0,2,(uint8_t)iAudioType,1,(uint16_t)audio_seq_no,pts,DAT_0001af7c);
    uVar4 = htons((rtpPacket->rtpHeader).seq);
    (rtpPacket->rtpHeader).seq = uVar4;
    uVar5 = htonl((rtpPacket->rtpHeader).timestamp);
    (rtpPacket->rtpHeader).timestamp = uVar5;
    uVar5 = htonl((rtpPacket->rtpHeader).ssrc);
    (rtpPacket->rtpHeader).ssrc = uVar5;
    memcpy(rtpPacket + 1,buf,len);
    fill_audio_rtp_head_info_ex(client,audio_buf,len + 0xc);
    memcpy(audio_buf + 4,rtpPacket,len + 0xc);
    iRet = do_client_send(client,(char *)audio_buf,len + 0x10);
    if (iRet < 0) {
      printf(DAT_0001af78,DAT_0001af74,DAT_0001af80,iRet);
    }
  }
  else {
    rtpHeaderInit(rtpPacket,0,1,0,2,(uint8_t)iAudioType,1,(uint16_t)audio_seq_no,pts,DAT_0001af7c);
    uVar4 = htons((rtpPacket->rtpHeader).seq);
    (rtpPacket->rtpHeader).seq = uVar4;
    uVar5 = htonl((rtpPacket->rtpHeader).timestamp);
    (rtpPacket->rtpHeader).timestamp = uVar5;
    uVar5 = htonl((rtpPacket->rtpHeader).ssrc);
    (rtpPacket->rtpHeader).ssrc = uVar5;
    exData[4] = 0;
    exData[5] = 0;
    exData[6] = 0;
    exData[7] = 0;
    exData[8] = 0;
    exData[9] = 0;
    exData[10] = 0;
    exData[0xb] = 0;
    exData[0xc] = 0;
    exData[0xd] = 0;
    exData[0xe] = 0;
    exData[0xf] = 0;
    exData[0] = 0xab;
    exData[1] = 0xac;
    exData[2] = 0;
    exData[3] = 3;
    exData._4_4_ = htonl((uint32_t)client->NtpTime);
    uVar3 = exData._12_4_;
    uVar1 = client->CEDT;
    uVar2 = client->Cseq;
    exData[0xd] = uVar2;
    exData[0xc] = uVar1;
    exData._14_2_ = SUB42(uVar3,2);
    memcpy(rtpPacket + 1,exData,0x10);
    memcpy(&rtpPacket[2].rtpHeader.timestamp,buf,len);
    fill_audio_rtp_head_info(audio_buf,len + 0x1c);
    memcpy(audio_buf + 4,rtpPacket,len + 0x1c);
    iRet = do_client_send(client,(char *)audio_buf,len + 0x20);
    if (iRet < 0) {
      printf(DAT_0001af78,DAT_0001af74,DAT_0001af84,iRet);
    }
    else {
      *(undefined4 *)&client->NtpTime = 0;
      *(undefined4 *)((int)&client->NtpTime + 4) = 0;
    }
  }
LAB_0001af4c:
  free(audio_buf);
  free(rtpPacket);
  return iRet;
}


// ==== send_audio_rtp_udp @ 0001af88

int send_audio_rtp_udp(rtsp_client_t *client,sockaddr *addr,sockaddr *addr1,sockaddr6 *addr2,
                      uchar *buf,int len,int frame_type,uint32_t pts)

{
  int *piVar1;
  int param1;
  sockaddr6 *addr2_local;
  sockaddr *addr1_local;
  sockaddr *addr_local;
  rtsp_client_t *client_local;
  uint8_t rtcp_buf [68];
  int addripv6_len;
  int addr_len;
  int res;
  
  res = 0;
  if (client->rtp_send == 1) {
    MakeRTCP(client,rtcp_buf,1,pts);
    if (client->IpType == 4) {
      res = sendto(client->fd_rtcp_audio,rtcp_buf,0x34,0,(sockaddr *)addr1,0x10);
    }
    else if (client->IpType == 6) {
      res = sendto(client->fd_rtcp_audio,rtcp_buf,0x34,0,(sockaddr *)addr2,0x1c);
    }
    if (res == -1) {
      param1 = client->fd_rtcp_audio;
      piVar1 = __errno_location();
      printf(DAT_0001b0a4,param1,*piVar1);
      return -1;
    }
  }
  return 0;
}


// ==== rtsp_setnonblocking @ 0001b0a8

void rtsp_setnonblocking(int sock)

{
  uint uVar1;
  int iVar2;
  int sock_local;
  int opts;
  
  uVar1 = fcntl(sock,3,0);
  if ((int)uVar1 < 0) {
    printf(DAT_0001b120);
  }
  else {
    iVar2 = fcntl(sock,4,uVar1 | 0x800);
    if (iVar2 < 0) {
      printf(DAT_0001b124);
    }
  }
  return;
}


// ==== rtsp_client_udp_send_prepare_video_ipv6 @ 0001b128

int rtsp_client_udp_send_prepare_video_ipv6(rtsp_client_t *client)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  rtsp_client_t *client_local;
  sockaddr_in6 my_addr1;
  sockaddr_in6 my_addr;
  int reuse;
  
  if (client == (rtsp_client_t *)0x0) {
    printf(DAT_0001b3f8,DAT_0001b3f4);
    iVar2 = -1;
  }
  else {
    reuse = 1;
    pcVar3 = DAT_0001b3f4;
    uVar4 = DAT_0001b3fc;
    log_print_app(1,DAT_0001b404,DAT_0001b3f4,DAT_0001b3fc,DAT_0001b400,DAT_0001b3f4,DAT_0001b3fc);
    iVar2 = socket(10,2,0);
    client->fd_rtp = iVar2;
    if (client->fd_rtp == -1) {
      log_print_app(1,DAT_0001b404,DAT_0001b3f4,DAT_0001b40c,DAT_0001b408,pcVar3,uVar4);
      iVar2 = -1;
    }
    else {
      setsockopt(client->fd_rtp,1,2,&reuse,4);
      bzero(&my_addr,0x1c);
      my_addr.sin6_family = 10;
      my_addr.sin6_port = htons((uint16_t)((client->index + 0x7497U & 0x7fff) << 1));
      my_addr.sin6_addr.__in6_u.__u6_addr32[0] = *DAT_0001b410;
      my_addr.sin6_addr.__in6_u.__u6_addr32[1] = DAT_0001b410[1];
      my_addr.sin6_addr.__in6_u.__u6_addr32[2] = DAT_0001b410[2];
      my_addr.sin6_addr.__in6_u.__u6_addr32[3] = DAT_0001b410[3];
      iVar2 = bind(client->fd_rtp,(sockaddr *)&my_addr,0x1c);
      if (iVar2 < 0) {
        piVar1 = __errno_location();
        printf(DAT_0001b414,*piVar1);
        iVar2 = -1;
      }
      else {
        pcVar3 = DAT_0001b3f4;
        uVar4 = DAT_0001b418;
        log_print_app(1,DAT_0001b404,DAT_0001b3f4,DAT_0001b418,DAT_0001b400,DAT_0001b3f4,
                      DAT_0001b418);
        iVar2 = socket(10,2,0);
        client->fd_rtcp = iVar2;
        if (client->fd_rtcp == -1) {
          log_print_app(0,DAT_0001b404,DAT_0001b3f4,DAT_0001b41c,DAT_0001b408,pcVar3,uVar4);
          iVar2 = -1;
        }
        else {
          setsockopt(client->fd_rtcp,1,2,&reuse,4);
          memcpy(&my_addr1,&my_addr,0x1c);
          my_addr1.sin6_port = htons(((short)client->index + 0x7497) * 2 + 1);
          iVar2 = bind(client->fd_rtcp,(sockaddr *)&my_addr1,0x1c);
          if (iVar2 < 0) {
            log_print_app(0,DAT_0001b404,DAT_0001b3f4,DAT_0001b424,DAT_0001b420);
            iVar2 = -1;
          }
          else {
            iVar2 = 0;
          }
        }
      }
    }
  }
  return iVar2;
}


// ==== rtsp_ip_compare_mask @ 0001b428

int rtsp_ip_compare_mask(char *pSrc,char *pDst,int iMask)

{
  int iVar1;
  in_addr_t iVar2;
  int iVar3;
  int iMask_local;
  char *pDst_local;
  char *pSrc_local;
  int iAddrDst;
  int iAddrSrc;
  int iLev;
  
  if ((pSrc == (char *)0x0) || (pDst == (char *)0x0)) {
    iVar3 = -1;
  }
  else {
    iLev = 1;
    if ((0 < iMask) && (iMask < 4)) {
      iLev = 4 - iMask;
    }
    iVar2 = inet_addr(pSrc);
    iVar3 = iVar2 << ((iLev & 0x1fU) << 3);
    iVar2 = inet_addr(pDst);
    iVar1 = iVar2 << ((iLev & 0x1fU) << 3);
    log_print_app(1,DAT_0001b564,DAT_0001b560,0x8b0,DAT_0001b55c,pSrc,pDst);
    log_print_app(1,DAT_0001b564,DAT_0001b560,DAT_0001b56c,DAT_0001b568,iVar3,iVar1);
    if (iVar3 == iVar1) {
      iVar3 = 0;
    }
    else {
      iVar3 = -1;
    }
  }
  return iVar3;
}


// ==== rtsp_get_ip @ 0001b570

int rtsp_get_ip(char *iface_name,char *result)

{
  int __fd;
  int iVar1;
  char *__src;
  char *result_local;
  char *iface_name_local;
  ifreq ifr;
  int iRet;
  
                    /* Unresolved local var: int fd@[DW_OP_reg4(r4)] */
  __fd = socket(2,2,0);
  if (0 < __fd) {
    strcpy((char *)&ifr,iface_name);
    iVar1 = ioctl(__fd,DAT_0001b688,&ifr);
    if (iVar1 == 0) {
      __src = inet_ntoa((in_addr)ifr.ifr_ifru.ifru_map.mem_end);
      strcpy(result,__src);
      log_print_app(2,DAT_0001b698,DAT_0001b690,DAT_0001b68c,DAT_0001b694,DAT_0001b690,DAT_0001b68c,
                    result);
    }
    else {
      log_print_app(2,DAT_0001b698,DAT_0001b690,DAT_0001b69c,DAT_0001b6a0,DAT_0001b690,DAT_0001b69c,
                    iVar1);
    }
  }
  if (0 < __fd) {
    close(__fd);
  }
  return 0;
}


// ==== rtsp_client_multicast_send_prepare @ 0001b6a4

int rtsp_client_multicast_send_prepare(rtsp_client_t *client)

{
  int iVar1;
  rtsp_client_t *client_local;
  rtsp_dev_param param;
  int reuse;
  ip_mreq ipmr;
  in_addr addr;
  char EhtIP [24];
  
  if (client == (rtsp_client_t *)0x0) {
    printf(DAT_0001b944,DAT_0001b940);
    iVar1 = -1;
  }
  else {
    iVar1 = socket(2,2,0);
    client->fd_rtp = iVar1;
    if (client->fd_rtp == -1) {
      log_print_app(0,DAT_0001b950,DAT_0001b940,DAT_0001b94c,DAT_0001b948);
      iVar1 = -1;
    }
    else {
      EhtIP[0] = '\0';
      EhtIP[1] = '\0';
      EhtIP[2] = '\0';
      EhtIP[3] = '\0';
      EhtIP[4] = '\0';
      EhtIP[5] = '\0';
      EhtIP[6] = '\0';
      EhtIP[7] = '\0';
      EhtIP[8] = '\0';
      EhtIP[9] = '\0';
      EhtIP[10] = '\0';
      EhtIP[0xb] = '\0';
      EhtIP[0xc] = '\0';
      EhtIP[0xd] = '\0';
      EhtIP[0xe] = '\0';
      EhtIP[0xf] = '\0';
      EhtIP[0x10] = '\0';
      EhtIP[0x11] = '\0';
      EhtIP[0x12] = '\0';
      EhtIP[0x13] = '\0';
      EhtIP[0x14] = '\0';
      EhtIP[0x15] = '\0';
      EhtIP[0x16] = '\0';
      EhtIP[0x17] = '\0';
      addr.s_addr = 0;
      ipmr.imr_multiaddr.s_addr = 0;
      ipmr.imr_interface.s_addr = 0;
      if (*DAT_0001b954 == 0) {
        close(client->fd_rtp);
        client->fd_rtp = -1;
        iVar1 = -1;
      }
      else {
        memset(&param,0,0x50);
        (*(code *)*DAT_0001b954)(0,&param);
        strcpy(EhtIP,param.cAddrIPv4);
        ipmr.imr_interface.s_addr = inet_addr(EhtIP);
        addr.s_addr = ipmr.imr_interface.s_addr;
        ipmr.imr_multiaddr.s_addr = inet_addr(DAT_0001b958);
        reuse = 1;
        setsockopt(client->fd_rtp,1,2,&reuse,4);
        setsockopt(client->fd_rtp,0,0x23,&ipmr,8);
        setsockopt(client->fd_rtp,0,0x20,&addr,4);
        iVar1 = socket(2,2,0);
        client->fd_rtcp = iVar1;
        if (client->fd_rtcp == -1) {
          log_print_app(1,DAT_0001b950,DAT_0001b940,DAT_0001b960,DAT_0001b95c);
          iVar1 = -1;
        }
        else {
          setsockopt(client->fd_rtcp,1,2,&reuse,4);
          setsockopt(client->fd_rtcp,0,0x23,&ipmr,8);
          setsockopt(client->fd_rtcp,0,0x20,&addr,4);
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


// ==== rtsp_client_multicast_send_prepare_ipv6 @ 0001b964

int rtsp_client_multicast_send_prepare_ipv6(rtsp_client_t *client)

{
  uint16_t uVar1;
  int *piVar2;
  int iVar3;
  rtsp_client_t *client_local;
  rtsp_dev_param param;
  int reuse;
  ipv6_mreq ipmr;
  sockaddr_in6 addr6;
  char EhtIP [100];
  
  if (client == (rtsp_client_t *)0x0) {
    printf(DAT_0001bcd4,DAT_0001bcd0);
    iVar3 = -1;
  }
  else {
    iVar3 = socket(10,2,0);
    client->fd_rtp = iVar3;
    if (client->fd_rtp == -1) {
      log_print_app(0,DAT_0001bce0,DAT_0001bcd0,DAT_0001bcdc,DAT_0001bcd8);
      iVar3 = -1;
    }
    else {
      EhtIP._0_4_ = *(undefined4 *)DAT_0001bce4;
      EhtIP[4] = (char)*(undefined4 *)(DAT_0001bce4 + 4);
      memset(EhtIP + 5,0,0x5f);
      addr6.sin6_family = 0;
      addr6.sin6_port = 0;
      addr6.sin6_flowinfo = 0;
      addr6.sin6_addr.__in6_u.__u6_addr32[0] = 0;
      addr6.sin6_addr.__in6_u.__u6_addr32[1] = 0;
      addr6.sin6_addr.__in6_u.__u6_addr32[2] = 0;
      addr6.sin6_addr.__in6_u.__u6_addr32[3] = 0;
      addr6.sin6_scope_id = 0;
      ipmr.ipv6mr_multiaddr.__in6_u.__u6_addr32[0] = 0;
      ipmr.ipv6mr_multiaddr.__in6_u.__u6_addr32[1] = 0;
      ipmr.ipv6mr_multiaddr.__in6_u.__u6_addr32[2] = 0;
      ipmr.ipv6mr_multiaddr.__in6_u.__u6_addr32[3] = 0;
      ipmr.ipv6mr_interface = 0;
      bzero(&addr6,0x1c);
      addr6.sin6_family = 10;
      uVar1 = htons((uint16_t)client->rtp_port);
      addr6.sin6_port = uVar1;
      if (*DAT_0001bce8 != 0) {
        memset(EhtIP,0,100);
        memset(&param,0,0x50);
        (*(code *)*DAT_0001bce8)(1,&param);
        strcpy(EhtIP,param.cAddrIPv6);
      }
      printf(DAT_0001bcec,EhtIP);
      addr6.sin6_addr.__in6_u.__u6_addr32[0] = *DAT_0001bcf0;
      addr6.sin6_addr.__in6_u.__u6_addr32[1] = DAT_0001bcf0[1];
      addr6.sin6_addr.__in6_u.__u6_addr32[2] = DAT_0001bcf0[2];
      addr6.sin6_addr.__in6_u.__u6_addr32[3] = DAT_0001bcf0[3];
      iVar3 = bind(client->fd_rtp,(sockaddr *)&addr6,0x1c);
      if (iVar3 < 0) {
        piVar2 = __errno_location();
        log_print_app(0,DAT_0001bce0,DAT_0001bcd0,DAT_0001bcf8,DAT_0001bcf4,*piVar2);
        iVar3 = -1;
      }
      else {
        ipmr.ipv6mr_interface = if_nametoindex(DAT_0001bcfc);
        inet_pton(10,DAT_0001bd00,&ipmr);
        reuse = 1;
        setsockopt(client->fd_rtp,1,2,&reuse,4);
        setsockopt(client->fd_rtp,0x29,0x14,&ipmr,0x14);
        setsockopt(client->fd_rtp,0x29,0x11,&addr6,0x1c);
        iVar3 = socket(10,2,0);
        client->fd_rtcp = iVar3;
        if (client->fd_rtcp == -1) {
          log_print_app(1,DAT_0001bce0,DAT_0001bcd0,DAT_0001bd08,DAT_0001bd04);
          iVar3 = -1;
        }
        else {
          setsockopt(client->fd_rtcp,1,2,&reuse,4);
          setsockopt(client->fd_rtcp,0x29,0x14,&ipmr,0x14);
          setsockopt(client->fd_rtcp,0x29,0x11,&addr6,0x1c);
          iVar3 = 0;
        }
      }
    }
  }
  return iVar3;
}


// ==== rtsp_client_multicast_send_prepare_audio @ 0001bd0c

int rtsp_client_multicast_send_prepare_audio(rtsp_client_t *client)

{
  int iVar1;
  rtsp_client_t *client_local;
  int reuse;
  rtsp_dev_param param;
  ip_mreq ipmr;
  in_addr addr;
  
  if (client == (rtsp_client_t *)0x0) {
    printf(DAT_0001bf78,DAT_0001bf74);
    iVar1 = -1;
  }
  else {
    iVar1 = socket(2,2,0);
    client->fd_rtp_audio = iVar1;
    if (client->fd_rtp_audio == -1) {
      log_print_app(0,DAT_0001bf84,DAT_0001bf74,DAT_0001bf80,DAT_0001bf7c);
      iVar1 = -1;
    }
    else {
      addr.s_addr = 0;
      ipmr.imr_multiaddr.s_addr = 0;
      ipmr.imr_interface.s_addr = 0;
      memset(&param,0,0x50);
      if (*DAT_0001bf88 == 0) {
        close(client->fd_rtp_audio);
        client->fd_rtp_audio = -1;
        iVar1 = -1;
      }
      else {
        (*(code *)*DAT_0001bf88)(0,&param);
        ipmr.imr_interface.s_addr = inet_addr(param.cAddrIPv4);
        addr.s_addr = ipmr.imr_interface.s_addr;
        ipmr.imr_multiaddr.s_addr = inet_addr(DAT_0001bf8c);
        reuse = 1;
        setsockopt(client->fd_rtp_audio,1,2,&reuse,4);
        setsockopt(client->fd_rtp_audio,0,0x23,&ipmr,8);
        setsockopt(client->fd_rtp_audio,0,0x20,&addr,4);
        iVar1 = socket(2,2,0);
        client->fd_rtcp_audio = iVar1;
        if (client->fd_rtcp_audio == -1) {
          log_print_app(1,DAT_0001bf84,DAT_0001bf74,DAT_0001bf94,DAT_0001bf90);
          iVar1 = -1;
        }
        else {
          setsockopt(client->fd_rtcp_audio,1,2,&reuse,4);
          setsockopt(client->fd_rtcp_audio,0,0x23,&ipmr,8);
          setsockopt(client->fd_rtcp_audio,0,0x20,&addr,4);
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


// ==== rtsp_client_udp_send_prepare @ 0001bf98

int rtsp_client_udp_send_prepare(rtsp_client_t *client)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  rtsp_client_t *client_local;
  sockaddr_in my_addr1;
  sockaddr_in my_addr;
  int reuse;
  
  if (client == (rtsp_client_t *)0x0) {
    printf(DAT_0001c26c,DAT_0001c268);
    iVar1 = -1;
  }
  else {
    reuse = 1;
    pcVar2 = DAT_0001c268;
    uVar3 = DAT_0001c270;
    log_print_app(1,DAT_0001c278,DAT_0001c268,DAT_0001c270,DAT_0001c274,DAT_0001c268,DAT_0001c270);
    iVar1 = socket(2,2,0);
    client->fd_rtp = iVar1;
    if (client->fd_rtp == -1) {
      log_print_app(1,DAT_0001c278,DAT_0001c268,DAT_0001c280,DAT_0001c27c,pcVar2,uVar3);
      iVar1 = -1;
    }
    else {
      setsockopt(client->fd_rtp,1,2,&reuse,4);
      bzero(&my_addr,0x10);
      my_addr.sin_family = 2;
      my_addr.sin_port = htons((short)client->index * 4 + 0xe92e);
      my_addr.sin_addr.s_addr = htonl(0);
      iVar1 = bind(client->fd_rtp,(sockaddr *)&my_addr,0x10);
      if (iVar1 < 0) {
        printf(DAT_0001c284);
        iVar1 = -1;
      }
      else {
        pcVar2 = DAT_0001c268;
        uVar3 = DAT_0001c288;
        log_print_app(1,DAT_0001c278,DAT_0001c268,DAT_0001c288,DAT_0001c274,DAT_0001c268,
                      DAT_0001c288);
        iVar1 = socket(2,2,0);
        client->fd_rtcp = iVar1;
        if (client->fd_rtcp == -1) {
          log_print_app(1,DAT_0001c278,DAT_0001c268,DAT_0001c28c,DAT_0001c27c,pcVar2,uVar3);
          iVar1 = -1;
        }
        else {
          setsockopt(client->fd_rtcp,1,2,&reuse,4);
          rtsp_setnonblocking(client->fd_rtcp);
          memcpy(&my_addr1,&my_addr,0x10);
          my_addr1.sin_port = htons((short)client->index * 4 + 0xe92f);
          iVar1 = bind(client->fd_rtcp,(sockaddr *)&my_addr1,0x10);
          if (iVar1 < 0) {
            log_print_app(1,DAT_0001c278,DAT_0001c268,DAT_0001c294,DAT_0001c290);
            iVar1 = -1;
          }
          else {
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


// ==== rtsp_client_udp_send_prepare_audio @ 0001c298

int rtsp_client_udp_send_prepare_audio(rtsp_client_t *client)

{
  int iVar1;
  rtsp_client_t *client_local;
  sockaddr_in my_addr3;
  sockaddr_in my_addr2;
  int reuse;
  
  if (client == (rtsp_client_t *)0x0) {
    printf(DAT_0001c590,DAT_0001c58c);
    iVar1 = -1;
  }
  else {
    reuse = 1;
    log_print_app(1,DAT_0001c59c,DAT_0001c58c,DAT_0001c594,DAT_0001c598,DAT_0001c58c,DAT_0001c594);
    iVar1 = socket(2,2,0);
    client->fd_rtp_audio = iVar1;
    if (client->fd_rtp_audio == -1) {
      printf(DAT_0001c5a0);
      iVar1 = -1;
    }
    else {
      setsockopt(client->fd_rtp_audio,1,2,&reuse,4);
      bzero(&my_addr2,0x10);
      my_addr2.sin_family = 2;
      my_addr2.sin_port = htons((uint16_t)((client->index + 0x3a4cU & 0x3fff) << 2));
      my_addr2.sin_addr.s_addr = htonl(0);
      bzero(my_addr2.sin_zero,8);
      iVar1 = bind(client->fd_rtp_audio,(sockaddr *)&my_addr2,0x10);
      if (iVar1 < 0) {
        log_print_app(1,DAT_0001c59c,DAT_0001c58c,DAT_0001c5a8,DAT_0001c5a4);
        iVar1 = -1;
      }
      else {
        log_print_app(1,DAT_0001c59c,DAT_0001c58c,DAT_0001c5b0,DAT_0001c5ac);
        iVar1 = socket(2,2,0);
        client->fd_rtcp_audio = iVar1;
        if (client->fd_rtcp_audio == -1) {
          log_print_app(1,DAT_0001c59c,DAT_0001c58c,DAT_0001c5b8,DAT_0001c5b4);
          iVar1 = -1;
        }
        else {
          setsockopt(client->fd_rtcp_audio,1,2,&reuse,4);
          rtsp_setnonblocking(client->fd_rtcp_audio);
          bzero(&my_addr3,0x10);
          my_addr3.sin_family = 2;
          my_addr3.sin_port = htons((short)client->index * 4 + 0xe931);
          my_addr3.sin_addr.s_addr = htonl(0);
          bzero(my_addr3.sin_zero,8);
          iVar1 = bind(client->fd_rtcp_audio,(sockaddr *)&my_addr3,0x10);
          if (iVar1 < 0) {
            log_print_app(1,DAT_0001c59c,DAT_0001c58c,DAT_0001c5c0,DAT_0001c5bc);
            iVar1 = -1;
          }
          else {
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


// ==== rtsp_client_udp_send_prepare_audio_ipv6 @ 0001c5c4

int rtsp_client_udp_send_prepare_audio_ipv6(rtsp_client_t *client)

{
  int iVar1;
  rtsp_client_t *client_local;
  sockaddr_in6 my_addr3;
  sockaddr_in6 my_addr2;
  int reuse;
  
  if (client == (rtsp_client_t *)0x0) {
    printf(DAT_0001c8d8,DAT_0001c8d4);
    iVar1 = -1;
  }
  else {
    reuse = 1;
    log_print_app(1,DAT_0001c8e4,DAT_0001c8d4,DAT_0001c8e0,DAT_0001c8dc);
    iVar1 = socket(10,2,0x11);
    client->fd_rtp_audio = iVar1;
    if (client->fd_rtp_audio == -1) {
      log_print_app(0,DAT_0001c8e4,DAT_0001c8d4,DAT_0001c8ec,DAT_0001c8e8);
      iVar1 = -1;
    }
    else {
      setsockopt(client->fd_rtp_audio,1,2,&reuse,4);
      bzero(&my_addr2,0x1c);
      my_addr2.sin6_family = 10;
      my_addr2.sin6_port = htons((uint16_t)((client->index + 0x7499U & 0x7fff) << 1));
      my_addr2.sin6_addr.__in6_u.__u6_addr32[0] = *DAT_0001c8f0;
      my_addr2.sin6_addr.__in6_u.__u6_addr32[1] = DAT_0001c8f0[1];
      my_addr2.sin6_addr.__in6_u.__u6_addr32[2] = DAT_0001c8f0[2];
      my_addr2.sin6_addr.__in6_u.__u6_addr32[3] = DAT_0001c8f0[3];
      iVar1 = bind(client->fd_rtp_audio,(sockaddr *)&my_addr2,0x1c);
      if (iVar1 < 0) {
        log_print_app(0,DAT_0001c8e4,DAT_0001c8d4,DAT_0001c8f8,DAT_0001c8f4);
        iVar1 = -1;
      }
      else {
        log_print_app(1,DAT_0001c8e4,DAT_0001c8d4,DAT_0001c8fc,DAT_0001c8dc);
        iVar1 = socket(10,2,0x11);
        client->fd_rtcp_audio = iVar1;
        if (client->fd_rtcp_audio == -1) {
          log_print_app(0,DAT_0001c8e4,DAT_0001c8d4,DAT_0001c900,DAT_0001c8e8);
          iVar1 = -1;
        }
        else {
          printf(DAT_0001c904,client->fd_rtcp_audio);
          setsockopt(client->fd_rtcp_audio,1,2,&reuse,4);
          printf(DAT_0001c904,client->fd_rtcp_audio);
          rtsp_setnonblocking(client->fd_rtcp_audio);
          printf(DAT_0001c904,client->fd_rtcp_audio);
          bzero(&my_addr3,0x1c);
          my_addr3.sin6_family = 10;
          my_addr3.sin6_port = htons(((short)client->index + 0x7497) * 2 + 5);
          my_addr3.sin6_addr.__in6_u.__u6_addr32[0] = *DAT_0001c8f0;
          my_addr3.sin6_addr.__in6_u.__u6_addr32[1] = DAT_0001c8f0[1];
          my_addr3.sin6_addr.__in6_u.__u6_addr32[2] = DAT_0001c8f0[2];
          my_addr3.sin6_addr.__in6_u.__u6_addr32[3] = DAT_0001c8f0[3];
          iVar1 = bind(client->fd_rtcp_audio,(sockaddr *)&my_addr3,0x1c);
          if (iVar1 < 0) {
            log_print_app(0,DAT_0001c8e4,DAT_0001c8d4,DAT_0001c90c,DAT_0001c908);
            iVar1 = -1;
          }
          else {
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


// ==== rtsp_client_send_stream @ 0001c910

int rtsp_client_send_stream
              (rtsp_client_t *client,int iCodeType,uchar *pSendBuf,int iBufLen,int iFrameType,
              uint32_t pts)

{
  int iBufLen_local;
  uchar *pSendBuf_local;
  int iCodeType_local;
  rtsp_client_t *client_local;
  sockaddr_in6 their_addr3;
  sockaddr_in6 their_addr2;
  sockaddr_in their_addr1;
  sockaddr_in their_addr;
  int iRet;
  
  if ((client == (rtsp_client_t *)0x0) || (pSendBuf == (uchar *)0x0)) {
    iRet = -1;
  }
  else {
    iRet = -1;
    client->send_buf = pSendBuf;
    if ((((iCodeType == 0) || (iCodeType == 1)) || (iCodeType == 2)) &&
       ((client->used == 1 && (client->rtp_send == 1)))) {
      if (client->rtp_tcp == 1) {
        if (iCodeType == 1) {
          send_jpeg_rtp_tcp(client,client->send_buf,iBufLen,iFrameType,pts);
        }
        else {
          iRet = send_rtp_tcp(client,client->send_buf,iBufLen,iFrameType,pts);
        }
      }
      else {
        if (client->IpType == 4) {
          bzero(&their_addr,0x10);
          their_addr.sin_family = 2;
          their_addr.sin_port = htons((uint16_t)client->rtp_port);
          their_addr.sin_addr.s_addr = inet_addr(client->client_ip);
          if (client->rtp_tcp == 2) {
            their_addr.sin_addr.s_addr = inet_addr(DAT_0001ccc0);
          }
          memcpy(&their_addr1,&their_addr,0x10);
          their_addr1.sin_port = htons((short)client->rtp_port + 1);
        }
        else if (client->IpType == 6) {
          bzero(&their_addr2,0x1c);
          their_addr2.sin6_family = 10;
          their_addr2.sin6_port = htons((uint16_t)client->rtp_port);
          inet_pton(10,client->client_ip,&their_addr2.sin6_addr);
          if (client->rtp_tcp == 2) {
            inet_pton(10,DAT_0001ccc4,&their_addr2.sin6_addr);
          }
          memcpy(&their_addr3,&their_addr2,0x1c);
          their_addr3.sin6_port = htons((short)client->rtp_port + 1);
          client->client_changed = 0;
        }
        if (client->media_type == 0) {
          iRet = send_rtp_udp(client,(sockaddr *)&their_addr,(sockaddr *)&their_addr1,
                              (sockaddr6 *)&their_addr2,(sockaddr6 *)&their_addr3,client->send_buf,
                              iBufLen,iFrameType,pts);
        }
        else if (client->media_type == 2) {
          iRet = send_hevc_rtp_udp(client,(sockaddr *)&their_addr,(sockaddr *)&their_addr1,
                                   (sockaddr6 *)&their_addr2,(sockaddr6 *)&their_addr3,
                                   client->send_buf,iBufLen,iFrameType,pts);
        }
        else if (client->media_type == 1) {
          iRet = send_jpeg_rtp_udp(client,(sockaddr *)&their_addr,(sockaddr6 *)&their_addr2,
                                   client->send_buf,iBufLen,iFrameType,pts);
        }
      }
    }
  }
  return iRet;
}


// ==== rtsp_client_audio_send @ 0001ccc8

int rtsp_client_audio_send
              (rtsp_client_t *client,int iAudioType,uchar *pSendBuf,int iBufLen,uint32_t pts)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  size_t __n;
  RtpPacket *rtpPacket_00;
  int iBufLen_local;
  uchar *pSendBuf_local;
  int iAudioType_local;
  rtsp_client_t *client_local;
  uint8_t exData [16];
  sockaddr_in6 their_addr6;
  sockaddr_in their_addr4;
  sockaddr_in their_addr;
  RtpPacket *rtpPacket;
  int iRet;
  
  rtpPacket_00 = (RtpPacket *)client->rtpPacketAudio;
  if (client->rtp_tcp == 1) {
    iRet = send_audio_rtp_tcp(client,iAudioType,pSendBuf,iBufLen,pts,*DAT_0001d14c);
    *DAT_0001d14c = *DAT_0001d14c + 1;
  }
  else {
    if (client->client_audio_change == 1) {
      if (client->rtp_tcp == 2) {
        memset(client->client_ip,0,0x40);
        __n = strlen(DAT_0001d150);
        memcpy(client->client_ip,DAT_0001d150,__n);
      }
      their_addr.sin_family = 2;
      their_addr.sin_port = htons((uint16_t)client->rtp_audio_port);
      their_addr.sin_addr.s_addr = inet_addr(client->client_ip);
      bzero(their_addr.sin_zero,8);
      log_print_app(1,DAT_0001d160,DAT_0001d15c,DAT_0001d158,DAT_0001d154,client->client_ip);
      bzero(&their_addr4,0x10);
      their_addr4.sin_family = 2;
      their_addr4.sin_port = htons((short)client->rtp_audio_port + 1);
      their_addr4.sin_addr.s_addr = inet_addr(client->client_ip);
      bzero(their_addr4.sin_zero,8);
      bzero(&their_addr6,0x1c);
      their_addr6.sin6_family = 10;
      their_addr6.sin6_port = htons((short)client->rtp_audio_port + 1);
      inet_pton(10,client->client_ip,&their_addr6.sin6_addr);
      client->client_audio_change = 0;
    }
    if (client->wait_audio == 1) {
      client->wait_audio = 0;
      iRet = send_audio_rtp_udp(client,(sockaddr *)&their_addr,(sockaddr *)&their_addr4,
                                (sockaddr6 *)&their_addr6,(uchar *)0x0,0,0,pts);
    }
    else {
      if ((int)client->NtpTime == 0 && *(int *)((int)&client->NtpTime + 4) == 0) {
        rtpHeaderInit(rtpPacket_00,0,0,0,2,(uint8_t)iAudioType,1,(uint16_t)*DAT_0001d14c,pts,
                      DAT_0001d164);
        memcpy(rtpPacket_00 + 1,pSendBuf,iBufLen);
        iRet = rtpSendPacket(client,rtpPacket_00,iBufLen + 0xc);
      }
      else {
        rtpHeaderInit(rtpPacket_00,0,1,0,2,(uint8_t)iAudioType,1,(uint16_t)*DAT_0001d14c,pts,
                      DAT_0001d164);
        exData[4] = 0;
        exData[5] = 0;
        exData[6] = 0;
        exData[7] = 0;
        exData[8] = 0;
        exData[9] = 0;
        exData[10] = 0;
        exData[0xb] = 0;
        exData[0xc] = 0;
        exData[0xd] = 0;
        exData[0xe] = 0;
        exData[0xf] = 0;
        exData[0] = 0xab;
        exData[1] = 0xac;
        exData[2] = 0;
        exData[3] = 3;
        exData._4_4_ = htonl((uint32_t)client->NtpTime);
        uVar3 = exData._12_4_;
        uVar1 = client->CEDT;
        uVar2 = client->Cseq;
        exData[0xd] = uVar2;
        exData[0xc] = uVar1;
        exData._14_2_ = SUB42(uVar3,2);
        memcpy(rtpPacket_00 + 1,exData,0x10);
        memcpy(&rtpPacket_00[2].rtpHeader.timestamp,pSendBuf,iBufLen);
        iRet = rtpSendPacket(client,rtpPacket_00,iBufLen + 0x1c);
        *(undefined4 *)&client->NtpTime = 0;
        *(undefined4 *)((int)&client->NtpTime + 4) = 0;
      }
      *DAT_0001d14c = *DAT_0001d14c + 1;
    }
  }
  return iRet;
}


// ==== rtsp_server_get_version @ 0001d168

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * rtsp_server_get_version(void)

{
  return DAT_0001d184;
}


// ==== rtsp_sleep_ms @ 0001d188

int rtsp_sleep_ms(int iMs)

{
  int iMs_local;
  
  usleep(iMs * 1000);
  return 0;
}


// ==== rtsp_server_init_param @ 0001d1bc

int rtsp_server_init_param(rtsp_init_param *pInitParam)

{
  int *piVar1;
  rtsp_init_param *pInitParam_local;
  
  if (pInitParam == (rtsp_init_param *)0x0) {
    log_print_app(1,DAT_0001d348,DAT_0001d344,0x53,DAT_0001d340);
    piVar1 = DAT_0001d34c;
    *(undefined1 *)DAT_0001d34c = 0x2a;
    *(undefined1 *)((int)piVar1 + 1) = 2;
    *(undefined1 *)((int)piVar1 + 2) = 0;
    *(undefined1 *)((int)piVar1 + 3) = 0;
    strcpy(DAT_0001d354,DAT_0001d350);
    strcpy(DAT_0001d35c,DAT_0001d358);
  }
  else {
    memcpy(DAT_0001d34c,pInitParam,0xa4);
    piVar1 = DAT_0001d34c;
    if (*DAT_0001d34c == 0) {
      *(undefined1 *)DAT_0001d34c = 0x2a;
      *(undefined1 *)((int)piVar1 + 1) = 2;
      *(undefined1 *)((int)piVar1 + 2) = 0;
      *(undefined1 *)((int)piVar1 + 3) = 0;
    }
    if ((char)DAT_0001d34c[0x25] == '\0') {
      log_print_app(1,DAT_0001d348,DAT_0001d344,0x61,DAT_0001d360,DAT_0001d350);
      strcpy(DAT_0001d354,DAT_0001d350);
    }
    if ((char)DAT_0001d34c[0x21] == '\0') {
      log_print_app(1,DAT_0001d348,DAT_0001d344,0x66,DAT_0001d360,DAT_0001d358);
      strcpy(DAT_0001d35c,DAT_0001d358);
    }
  }
  return 0;
}


// ==== rtsp_server_set_accept_client_callback @ 0001d364

int rtsp_server_set_accept_client_callback(RTSP_SERVER_ACCEPT_CLIENT_CALLBACK funGetClientInfoCb)

{
  RTSP_SERVER_ACCEPT_CLIENT_CALLBACK funGetClientInfoCb_local;
  
  *(RTSP_SERVER_ACCEPT_CLIENT_CALLBACK *)(DAT_0001d394 + 4) = funGetClientInfoCb;
  return 0;
}


// ==== rtsp_server_set_play_callback @ 0001d398

int rtsp_server_set_play_callback(RTSP_SERVER_PLAY_CALLBACK funPlayCb)

{
  RTSP_SERVER_PLAY_CALLBACK funPlayCb_local;
  
  *(RTSP_SERVER_PLAY_CALLBACK *)(DAT_0001d3c8 + 8) = funPlayCb;
  return 0;
}


// ==== rtsp_server_set_teardown_callback @ 0001d3cc

int rtsp_server_set_teardown_callback(RTSP_SERVER_TEARDOWN_CALLBACK funTeardownCb)

{
  RTSP_SERVER_TEARDOWN_CALLBACK funTeardownCb_local;
  
  *(RTSP_SERVER_TEARDOWN_CALLBACK *)(DAT_0001d3fc + 0xc) = funTeardownCb;
  return 0;
}


// ==== rtsp_server_set_video_callback @ 0001d400

int rtsp_server_set_video_callback(RTSP_SERVER_GET_VIDEO_CALLBACK funGetVideoCb,void *pUserData)

{
  void *pUserData_local;
  RTSP_SERVER_GET_VIDEO_CALLBACK funGetVideoCb_local;
  
  *(RTSP_SERVER_GET_VIDEO_CALLBACK *)(DAT_0001d434 + 0x10) = funGetVideoCb;
  return 0;
}


// ==== rtsp_server_set_audio_callback @ 0001d438

int rtsp_server_set_audio_callback(RTSP_SERVER_GET_AUDIO_CALLBACK funGetAudioCb,void *pUserData)

{
  void *pUserData_local;
  RTSP_SERVER_GET_AUDIO_CALLBACK funGetAudioCb_local;
  
  *(RTSP_SERVER_GET_AUDIO_CALLBACK *)(DAT_0001d46c + 0x14) = funGetAudioCb;
  return 0;
}


// ==== rtsp_server_set_media_callback @ 0001d470

int rtsp_server_set_media_callback(RTSP_SERVER_GET_MEDIA_CALLBACK funGetMediaCb,void *pUserData)

{
  void *pUserData_local;
  RTSP_SERVER_GET_MEDIA_CALLBACK funGetMediaCb_local;
  
  *(RTSP_SERVER_GET_MEDIA_CALLBACK *)(DAT_0001d4a4 + 0x18) = funGetMediaCb;
  return 0;
}


// ==== rtsp_server_set_error_code_callback @ 0001d4a8

int rtsp_server_set_error_code_callback(RTSP_SERVER_GET_ERROR_CODE_CALLBACK funGetErrorCodeCb)

{
  RTSP_SERVER_GET_ERROR_CODE_CALLBACK funGetErrorCodeCb_local;
  
  *DAT_0001d4d8 = funGetErrorCodeCb;
  return 0;
}


// ==== rtsp_live_stream_thread @ 0001d4dc

int rtsp_live_stream_thread(void *pParam)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  void *pParam_local;
  rtsp_frame_info stVideoframe;
  uint32_t pts;
  uint32_t pts_1;
  int iRet;
  int iHandle;
  int iChn;
  rtsp_client_t *client;
  int iAudioType;
  longlong llAudioTime;
  longlong llVideoTime;
  int iWaitIFrame;
  
  if (pParam == (void *)0x0) {
    printf(DAT_0001d9c8,DAT_0001d9c4);
    iVar3 = -1;
  }
  else {
    uVar4 = *(undefined4 *)((int)pParam + 0x74);
    bVar2 = true;
    llVideoTime._0_4_ = 0;
    llVideoTime._4_4_ = 0;
    llAudioTime._0_4_ = 0;
    llAudioTime._4_4_ = 0;
    do {
      do {
        while( true ) {
          while( true ) {
            do {
              while( true ) {
                do {
                  while( true ) {
                    while( true ) {
                      if (*(int *)((int)pParam + 0x118) == 3) goto LAB_0001d994;
                      if (*(int *)((int)pParam + 0x118) != 1) break;
                      log_print_app(0,DAT_0001d9d0,DAT_0001d9c4,0xc9,DAT_0001d9cc);
                      rtsp_sleep_ms(0x32);
                    }
                    if (*(int *)((int)pParam + 0x118) != 0) break;
                    log_print_app(0,DAT_0001d9d0,DAT_0001d9c4,0xcf,DAT_0001d9d4);
                    rtsp_sleep_ms(100);
                  }
                } while (*(int *)((int)pParam + 0x118) != 2);
                if (((*(int *)((int)pParam + 0x10c) != 1) || (*(int *)((int)pParam + 0x108) != 0))
                   && ((*(int *)((int)pParam + 0x10c) != 1 ||
                       ((*(int *)((int)pParam + 0x108) != 1 ||
                        ((int)(llAudioTime._4_4_ -
                              (llVideoTime._4_4_ + (uint)((uint)llAudioTime < (uint)llVideoTime))) <
                         0 != (SBORROW4(llAudioTime._4_4_,llVideoTime._4_4_) !=
                              SBORROW4(llAudioTime._4_4_ - llVideoTime._4_4_,
                                       (uint)((uint)llAudioTime < (uint)llVideoTime))))))))) break;
                memset(&stVideoframe,0,0x30);
                if (*(int *)(DAT_0001d9d8 + 0x10) == 0) {
                  log_print_app(0,DAT_0001d9d0,DAT_0001d9c4,0xde,DAT_0001d9dc);
                  rtsp_sleep_ms(100);
                }
                else {
                  iVar3 = (**(code **)(DAT_0001d9d8 + 0x10))(uVar4,&stVideoframe,0);
                  if ((stVideoframe.uiDataLen == 0) || (iVar3 < 0)) {
                    rtsp_sleep_ms(0x14);
                  }
                  else {
                    if (stVideoframe.iFrameType == 1) {
                      bVar2 = false;
                    }
                    if (bVar2) {
                      rtsp_sleep_ms(0x32);
                    }
                    else {
                      llVideoTime._0_4_ = (uint)stVideoframe.u64Time;
                      llVideoTime._4_4_ = stVideoframe.u64Time._4_4_;
                      if (stVideoframe.iCodeType == 1) {
                        *(int *)((int)pParam + 0x94) = stVideoframe.iWidth;
                        *(int *)((int)pParam + 0x98) = stVideoframe.iHeight;
                      }
                      if (stVideoframe.iFrameType == 1) {
                        iVar3 = 2;
                      }
                      else {
                        iVar3 = 0;
                      }
                      iVar3 = rtsp_client_send_stream
                                        (pParam,stVideoframe.iCodeType,stVideoframe.pData,
                                         stVideoframe.uiDataLen,iVar3,
                                         (uint)stVideoframe.u64Time * 0x5a);
                      if (iVar3 == -10) {
                        log_print_app(0,DAT_0001d9d0,DAT_0001d9c4,DAT_0001d9e4,DAT_0001d9e0);
                        goto LAB_0001d994;
                      }
                    }
                  }
                }
              }
            } while (((*(int *)((int)pParam + 0x108) != 1) || (*(int *)((int)pParam + 0x10c) != 0))
                    && (((*(int *)((int)pParam + 0x10c) != 1 || (*(int *)((int)pParam + 0x108) != 1)
                         ) || ((int)(llAudioTime._4_4_ -
                                    (llVideoTime._4_4_ +
                                    (uint)((uint)llAudioTime < (uint)llVideoTime))) < 0 ==
                               (SBORROW4(llAudioTime._4_4_,llVideoTime._4_4_) !=
                               SBORROW4(llAudioTime._4_4_ - llVideoTime._4_4_,
                                        (uint)((uint)llAudioTime < (uint)llVideoTime)))))));
            memset(&stVideoframe,0,0x30);
            if (*(int *)(DAT_0001d9d8 + 0x14) != 0) break;
            log_print_app(0,DAT_0001d9d0,DAT_0001d9c4,DAT_0001d9ec,DAT_0001d9e8);
            rtsp_sleep_ms(100);
          }
          iVar3 = (**(code **)(DAT_0001d9d8 + 0x14))(uVar4,&stVideoframe,0);
          if ((stVideoframe.uiDataLen != 0) && (-1 < iVar3)) break;
          rtsp_sleep_ms(0x14);
        }
        lVar1 = (longlong)DAT_0001d9f0;
        llAudioTime._0_4_ = (uint)stVideoframe.u64Time;
        llAudioTime._4_4_ = stVideoframe.u64Time._4_4_;
      } while (bVar2);
      iAudioType = 8;
      if (stVideoframe.iCodeType == 4) {
        iAudioType = 0x61;
      }
      else if (stVideoframe.iCodeType == 0x11) {
        iAudioType = 8;
      }
      else if (stVideoframe.iCodeType == 0) {
        iAudioType = 100;
      }
      *(int *)((int)pParam + 0x84) = stVideoframe.iSampleRate;
      iVar3 = rtsp_client_audio_send
                        (pParam,iAudioType,stVideoframe.pData,stVideoframe.uiDataLen,
                         (uint)stVideoframe.u64Time *
                         ((int)(stVideoframe.iSampleRate * lVar1 >> 0x26) -
                         (stVideoframe.iSampleRate >> 0x1f)));
    } while (-1 < iVar3);
    log_print_app(0,DAT_0001d9d0,DAT_0001d9c4,DAT_0001d9f8,DAT_0001d9f4);
LAB_0001d994:
    if (*(int *)(DAT_0001d9d8 + 0xc) != 0) {
      (**(code **)(DAT_0001d9d8 + 0xc))(uVar4);
    }
    iVar3 = 0;
  }
  return iVar3;
}


// ==== rtsp_live_stream_start @ 0001d9fc

int rtsp_live_stream_start(rtsp_client_t *client)

{
  int iVar1;
  rtsp_client_t *client_local;
  char Name [12];
  int iHandle;
  
  if (0 < client->iThreadId) {
    aas_thread_delete(client->iThreadId);
    client->iThreadId = -1;
  }
  Name[0] = '\0';
  Name[1] = '\0';
  Name[2] = '\0';
  Name[3] = '\0';
  Name[4] = '\0';
  Name[5] = '\0';
  Name[6] = '\0';
  Name[7] = '\0';
  Name[8] = '\0';
  Name[9] = '\0';
  Name[10] = '\0';
  Name[0xb] = '\0';
  sprintf(Name,DAT_0001db1c,client->index);
  if (*(int *)(DAT_0001db20 + 8) == 0) {
    log_print_app(0,DAT_0001db30,DAT_0001db2c,DAT_0001db28,DAT_0001db24);
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(DAT_0001db20 + 8))(client->cUrl);
    if (iVar1 < 0) {
      iVar1 = -1;
    }
    else {
      client->play_handle = iVar1;
      aas_thread_new(&client->iThreadId,DAT_0001db34,client,Name,0,0);
      iVar1 = 0;
    }
  }
  return iVar1;
}


// ==== rtsp_live_stream_stop @ 0001db38

int rtsp_live_stream_stop(rtsp_client_t *client)

{
  rtsp_client_t *client_local;
  
  if (0 < client->iThreadId) {
    printf(DAT_0001dbc0,DAT_0001dbbc,client->index);
    aas_thread_delete(client->iThreadId);
    usleep(DAT_0001dbc4);
    printf(DAT_0001dbc0,DAT_0001dbc8,client->index);
    client->iThreadId = -1;
  }
  return 0;
}


// ==== rtsp_replay_stream_thread @ 0001dbcc

int rtsp_replay_stream_thread(void *pParam)

{
  uint uVar1;
  bool bVar2;
  longlong lVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint32_t pts_00;
  uint32_t pts_01;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  void *pParam_local;
  rtsp_frame_info stVideoframe;
  aa_frame_info MediaData;
  longlong T;
  longlong TmpTime;
  uint32_t pts;
  uint32_t pts_1;
  int iRet_1;
  int iRet;
  int MediaType;
  int iHandle;
  rtsp_client_t *client;
  int iAudioType;
  longlong lastSendTime;
  int iWaitIFrame;
  
  if (pParam == (void *)0x0) {
    printf(DAT_0001e1bc,DAT_0001e1b8);
    iVar8 = -1;
  }
  else if (*(int *)(DAT_0001e1c0 + 8) == 0) {
    log_print_app(0,DAT_0001e1cc,DAT_0001e1b8,DAT_0001e1d4,DAT_0001e1d0);
    iVar8 = -1;
  }
  else {
    uVar5 = (**(code **)(DAT_0001e1c0 + 8))((int)pParam + 0x188);
    pts_00 = (int)pParam + 0x188;
    log_print_app(1,DAT_0001e1cc,DAT_0001e1b8,DAT_0001e1c8,DAT_0001e1c4,pts_00);
    bVar2 = true;
    uVar10 = 0;
    do {
      while( true ) {
        do {
          while( true ) {
            while( true ) {
              while( true ) {
                do {
                  while( true ) {
                    lastSendTime._4_4_ = (int)((ulonglong)uVar10 >> 0x20);
                    lastSendTime._0_4_ = (uint)uVar10;
                    if (*(int *)((int)pParam + 0x118) == 3) goto LAB_0001e180;
                    if (*(int *)((int)pParam + 0x118) != 1) break;
                    log_print_app(0,DAT_0001e1cc,DAT_0001e1b8,0x18c,DAT_0001e1d8,pts_00);
                    usleep(DAT_0001e1dc);
                  }
                } while (*(int *)((int)pParam + 0x118) != 2);
                memset(&stVideoframe,0,0x30);
                if (*(int *)(DAT_0001e1c0 + 0x18) != 0) break;
                log_print_app(0,DAT_0001e1cc,DAT_0001e1b8,DAT_0001e1ec,DAT_0001e1e8,pts_00);
                rtsp_sleep_ms(100);
              }
              iVar8 = (**(code **)(DAT_0001e1c0 + 0x18))(uVar5,&stVideoframe,0);
              uVar1 = (uint)stVideoframe.u64Time;
              puVar4 = DAT_0001e1f0;
              if (-1 < iVar8) break;
              usleep(DAT_0001e1dc);
              log_print_app(1,DAT_0001e1cc,DAT_0001e1b8,DAT_0001e1e4,DAT_0001e1e0);
            }
            if (stVideoframe.iFrameType == 2) break;
            if (((*(int *)((int)pParam + 0x108) == 0) && (*(int *)((int)pParam + 0x10c) == 1)) ||
               ((*(int *)((int)pParam + 0x10c) == 1 && (*(int *)((int)pParam + 0x108) == 1)))) {
              if (stVideoframe.iFrameType == 1) {
                bVar2 = false;
              }
              if (bVar2) {
                *DAT_0001e1f0 = (uint)stVideoframe.u64Time;
                puVar4[1] = stVideoframe.u64Time._4_4_;
                usleep(DAT_0001e1f4);
              }
              else {
                if (*(int *)((int)pParam + 0x114) != 0) {
                  iVar8 = (int)((ulonglong)(uint)stVideoframe.u64Time * (ulonglong)DAT_0001e1f8);
                  if (*(uint *)((int)pParam + 0x114) <
                      (uint)((ulonglong)(uint)stVideoframe.u64Time * (ulonglong)DAT_0001e1f8 >> 0x26
                            )) {
                    log_print_app(0,DAT_0001e1cc,DAT_0001e1b8,0x1b8,DAT_0001e1fc,pts_00);
                    goto LAB_0001e180;
                  }
                }
                uVar10 = aas_get_sys_run_time64(iVar8);
                uVar7 = (uint)uVar10 - (uint)lastSendTime;
                uVar6 = (uint)stVideoframe.u64Time - *DAT_0001e1f0;
                iVar8 = uVar6 - uVar7;
                if ((int)(uint)(iVar8 == 0) <=
                    (int)((stVideoframe.u64Time._4_4_ -
                          (DAT_0001e1f0[1] + (uint)((uint)stVideoframe.u64Time < *DAT_0001e1f0))) -
                         (((int)((ulonglong)uVar10 >> 0x20) -
                          (lastSendTime._4_4_ + (uint)((uint)uVar10 < (uint)lastSendTime))) +
                         (uint)(uVar6 < uVar7)))) {
                  usleep(iVar8 * 1000);
                }
                puVar4 = DAT_0001e1f0;
                *DAT_0001e1f0 = (uint)stVideoframe.u64Time;
                puVar4[1] = stVideoframe.u64Time._4_4_;
                uVar10 = aas_get_sys_run_time64();
                bVar9 = CARRY4(DAT_0001e1b0,*(uint *)((int)pParam + 0x170));
                uVar7 = DAT_0001e1b0 + *(uint *)((int)pParam + 0x170);
                iVar8 = DAT_0001e1b4 + *(int *)((int)pParam + 0x174);
                uVar6 = (uint)((ulonglong)uVar1 * (ulonglong)DAT_0001e1f8 >> 0x26);
                *(uint *)((int)pParam + 0x180) = uVar6 + uVar7;
                *(uint *)((int)pParam + 0x184) = iVar8 + (uint)bVar9 + (uint)CARRY4(uVar6,uVar7);
                if (stVideoframe.iFrameType == 1) {
                  iVar8 = 2;
                }
                else {
                  iVar8 = 0;
                }
                pts_00 = uVar1 * 0x5a;
                iVar8 = rtsp_client_send_stream
                                  (pParam,stVideoframe.iCodeType,stVideoframe.pData,
                                   stVideoframe.uiDataLen,iVar8,pts_00);
                if (iVar8 == -10) {
                  log_print_app(0,DAT_0001e1cc,DAT_0001e1b8,DAT_0001e204,DAT_0001e200);
                  goto LAB_0001e180;
                }
              }
            }
          }
        } while (((*(int *)((int)pParam + 0x108) != 1) || (*(int *)((int)pParam + 0x10c) != 0)) &&
                ((*(int *)((int)pParam + 0x10c) != 1 || (*(int *)((int)pParam + 0x108) != 1))));
        if (stVideoframe.uiDataLen != 0) break;
        usleep(0x14);
      }
      pts_01 = (uint)stVideoframe.u64Time * 0x5a;
      if (*(int *)((int)pParam + 0x114) != 0) {
        uVar7 = *(uint *)((int)pParam + 0x114);
        uVar1 = (int)uVar7 >> 0x1f;
        uVar11 = __aeabi_uldivmod((uint)stVideoframe.u64Time,stVideoframe.u64Time._4_4_,1000,0);
        uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
        bVar9 = uVar6 <= uVar1;
        if (uVar1 == uVar6) {
          bVar9 = (uint)uVar11 <= uVar7;
        }
        if (!bVar9) {
          log_print_app(0,DAT_0001e1cc,DAT_0001e1b8,0x1e4,DAT_0001e1fc);
          goto LAB_0001e180;
        }
      }
      iAudioType = 8;
      if (stVideoframe.iCodeType == 4) {
        iAudioType = 0x61;
      }
      else if (stVideoframe.iCodeType == 0x11) {
        iAudioType = 8;
      }
      *(int *)((int)pParam + 0x84) = stVideoframe.iSampleRate;
      lVar3 = *(longlong *)((int)pParam + 0x170);
      lVar12 = __aeabi_uldivmod((uint)stVideoframe.u64Time,stVideoframe.u64Time._4_4_,1000,0);
      *(longlong *)((int)pParam + 0x180) = lVar12 + lVar3 + CONCAT44(DAT_0001e1b4,DAT_0001e1b0);
      iVar8 = rtsp_client_audio_send
                        (pParam,iAudioType,stVideoframe.pData,stVideoframe.uiDataLen,pts_01);
      if (*(int *)((int)pParam + 0x10c) == 0) {
        usleep(DAT_0001e208);
      }
    } while (-1 < iVar8);
    log_print_app(0,DAT_0001e1cc,DAT_0001e1b8,DAT_0001e210,DAT_0001e20c);
LAB_0001e180:
    if (*(int *)(DAT_0001e1c0 + 0xc) != 0) {
      (**(code **)(DAT_0001e1c0 + 0xc))(uVar5);
    }
    iVar8 = 0;
  }
  return iVar8;
}


// ==== rtsp_replay_stream_start @ 0001e214

int rtsp_replay_stream_start(rtsp_client_t *client)

{
  rtsp_client_t *client_local;
  char Name [12];
  
  if (0 < client->iThreadId) {
    aas_thread_delete(client->iThreadId);
    client->iThreadId = -1;
  }
  Name[0] = '\0';
  Name[1] = '\0';
  Name[2] = '\0';
  Name[3] = '\0';
  Name[4] = '\0';
  Name[5] = '\0';
  Name[6] = '\0';
  Name[7] = '\0';
  Name[8] = '\0';
  Name[9] = '\0';
  Name[10] = '\0';
  Name[0xb] = '\0';
  sprintf(Name,DAT_0001e2b8,client->index);
  aas_thread_new(&client->iThreadId,DAT_0001e2bc,client,Name,0,0);
  return 0;
}


// ==== rtsp_replay_stream_stop @ 0001e2c0

int rtsp_replay_stream_stop(rtsp_client_t *client)

{
  rtsp_client_t *client_local;
  
  rtsp_live_stream_stop(client);
  return 0;
}


// ==== parseSDES @ 0001e2e8

int parseSDES(char *RecvStr)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char *RecvStr_local;
  char value [256];
  uint8_t Length;
  uint8_t Type;
  int numBlocks;
  int i;
  int offset;
  
  bVar1 = RecvStr[1];
  offset = 4;
  for (i = 0; i < (int)(bVar1 - 1); i = i + 1) {
    bVar2 = RecvStr[offset];
    bVar3 = RecvStr[offset + 1];
    memset(value,0,0x100);
    strncpy(value,RecvStr + offset + 2,(uint)bVar3);
    offset = offset + 2 + (uint)bVar3;
    printf(DAT_0001e3e0,(uint)bVar2,(uint)bVar3,value);
  }
  return offset;
}


// ==== rtsp_listen @ 0001e3e4

int rtsp_listen(rtsp_info_mgr *pMgr)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  rtsp_info_mgr *pMgr_local;
  sockaddr_in addr;
  int opt;
  int fd;
  
  opt = 1;
  fd = socket(2,1,0);
  if (fd < 0) {
    printf(DAT_0001e570);
    iVar3 = -1;
  }
  else {
    setsockopt(fd,1,2,&opt,4);
    addr.sin_family = 2;
    addr.sin_port = htons((uint16_t)pMgr->unPort);
    addr.sin_addr.s_addr = htonl(0);
    memset(addr.sin_zero,0,8);
    iVar3 = bind(fd,(sockaddr *)&addr,0x10);
    if (iVar3 == 0) {
      iVar3 = listen(fd,100);
      if (iVar3 == 0) {
        printf(DAT_0001e57c,pMgr->unPort,fd);
        pMgr->iListenFd = fd;
        iVar3 = 0;
      }
      else {
        piVar1 = __errno_location();
        pcVar2 = strerror(*piVar1);
        printf(DAT_0001e578,pcVar2);
        close(fd);
        iVar3 = -1;
      }
    }
    else {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      printf(DAT_0001e574,pcVar2);
      close(fd);
      iVar3 = -1;
    }
  }
  return iVar3;
}


// ==== rtsp_accept_client @ 0001e580

int rtsp_accept_client(rtsp_info_mgr *pMgr)

{
  uint16_t uVar1;
  int iVar2;
  char *pcVar3;
  uchar *puVar4;
  rtsp_client_t *prVar5;
  code *pcVar6;
  rtsp_info_mgr *pMgr_local;
  int addrlen;
  sockaddr_in client_addr;
  rtsp_client_t *client;
  int iRecvFd;
  int i;
  
  addrlen = 0x10;
  iVar2 = accept(pMgr->iListenFd,(sockaddr *)&client_addr,(socklen_t *)&addrlen);
  if (iVar2 != -1) {
    pcVar3 = inet_ntoa((in_addr)client_addr.sin_addr.s_addr);
    uVar1 = ntohs(client_addr.sin_port);
    log_print_app(0,DAT_0001e8d4,DAT_0001e8d0,DAT_0001e8cc,DAT_0001e8c8,pcVar3,uVar1);
    for (i = 0; i < 8; i = i + 1) {
      if (pMgr->rtsp_client[i].used == 0) {
        log_print_app(0,DAT_0001e8d4,DAT_0001e8d0,DAT_0001e8dc,DAT_0001e8d8,i,iVar2);
        pMgr->rtsp_client[i].used = 1;
        pMgr->rtsp_client[i].sock_fd = iVar2;
        pMgr->rtsp_client[i].wait_iframe = 1;
        pMgr->rtsp_client[i].index = i;
        pMgr->rtsp_client[i].vops = 0x14;
        pMgr->rtsp_client[i].IpType = 4;
        memset(pMgr->rtsp_client[i].client_ip,0,0x40);
        pcVar3 = inet_ntoa((in_addr)client_addr.sin_addr.s_addr);
        sprintf(pMgr->rtsp_client[i].client_ip,DAT_0001e8e0,pcVar3);
        prVar5 = pMgr->rtsp_client + i;
        puVar4 = malloc(DAT_0001e8e4);
        prVar5->rtp_buf = puVar4;
        if (prVar5->rtp_buf == (uchar *)0x0) {
          return -1;
        }
        puVar4 = malloc(0x800);
        prVar5->recv_buf = puVar4;
        log_print_app(1,DAT_0001e8d4,DAT_0001e8d0,DAT_0001e8ec,DAT_0001e8e8,prVar5,prVar5->recv_buf)
        ;
        if (prVar5->recv_buf == (uchar *)0x0) {
          return -1;
        }
        pcVar3 = malloc(0x400);
        prVar5->rtpPacketAudio = pcVar3;
        if (prVar5->recv_buf == (uchar *)0x0) {
          return -1;
        }
        if (*(int *)(DAT_0001e8f0 + 4) == 0) {
          return 0;
        }
        pcVar6 = *(code **)(DAT_0001e8f0 + 4);
        uVar1 = ntohs(client_addr.sin_port);
        (*pcVar6)(prVar5->client_ip,uVar1);
        return 0;
      }
    }
  }
  return 0;
}


// ==== process_rtcp_packet @ 0001e8f4

int process_rtcp_packet(char *packet,int PacketSize,int *pPos)

{
  int *pPos_local;
  int PacketSize_local;
  char *packet_local;
  int i;
  
  i = 0;
  while( true ) {
    if (PacketSize <= i) {
      return -1;
    }
    if ((packet[i] == '$') && ((packet[i + 1] == '\x03' || (packet[i + 1] == '\x01')))) break;
    i = i + 1;
  }
  *pPos = CONCAT11(packet[i + 2],packet[i + 3]) + 4;
  return i;
}


// ==== rtsp_recv_req @ 0001e9dc

int rtsp_recv_req(rtsp_client_t *pClient)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  rtsp_client_t *pClient_local;
  char tmp [1024];
  int iRtcpLen;
  int pos;
  int iRtcpStart;
  int length;
  int res;
  int iBoundaryLen;
  
  iBoundaryLen = strlen(DAT_0001ecd4);
  res = 1;
  length = recv(pClient->sock_fd,pClient->recv_buf + pClient->recv_len,0x800 - pClient->recv_len,0);
  if (0x700 < pClient->recv_len) {
    pClient->recv_len = 0;
  }
  if (length < 1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    log_print_app(0,DAT_0001ece4,DAT_0001ece0,DAT_0001ecdc,DAT_0001ecd8,iVar3,pcVar2);
    rtsp_deinit_client(pClient);
  }
  else {
    pClient->recv_len = pClient->recv_len + length;
    iRtcpStart = -1;
    while( true ) {
      iRtcpLen = 0;
      iRtcpStart = process_rtcp_packet((char *)pClient->recv_buf,pClient->recv_len,&iRtcpLen);
      if ((0 < iRtcpStart) || (iRtcpStart < 0)) break;
      if (pClient->recv_len < iRtcpLen + iRtcpStart) {
        return 0;
      }
      memmove(pClient->recv_buf,pClient->recv_buf + iRtcpStart,
              (pClient->recv_len - iRtcpStart) - iRtcpLen);
      pClient->recv_len = (pClient->recv_len - iRtcpStart) - iRtcpLen;
    }
    while (pos = aa_find_str_from_buf
                           (pClient->recv_buf,pClient->recv_len,DAT_0001ecd4,iBoundaryLen,0),
          0 < pos) {
      memset(tmp,0,0x400);
      memcpy(tmp,pClient->recv_buf,pos + iBoundaryLen);
      res = do_command(tmp,pos + iBoundaryLen,pClient);
      if (pClient->recv_buf == (uchar *)0x0) {
        pClient->recv_len = 0;
        return 0;
      }
      pClient->recv_len = (pClient->recv_len - pos) - iBoundaryLen;
      memmove(pClient->recv_buf,pClient->recv_buf + pos + iBoundaryLen,pClient->recv_len);
    }
  }
  return 0;
}


// ==== rtsp_accept_client_ipv6 @ 0001ece8

int rtsp_accept_client_ipv6(rtsp_info_mgr *pMgr)

{
  uint16_t uVar1;
  int iVar2;
  uchar *puVar3;
  char *pcVar4;
  rtsp_info_mgr *pMgr_local;
  int addrlen;
  char clientIp [64];
  sockaddr_in6 client_addr;
  rtsp_client_t *client;
  int iRecvFd;
  int i;
  
  addrlen = 0x1c;
  iVar2 = accept(pMgr->iListenFdIpv6,(sockaddr *)&client_addr,(socklen_t *)&addrlen);
  if (iVar2 != -1) {
    inet_ntop(10,&client_addr.sin6_addr,clientIp,0x40);
    uVar1 = ntohs(client_addr.sin6_port);
    log_print_app(0,DAT_0001efcc,DAT_0001efc8,0x378,DAT_0001efc4,clientIp,uVar1);
    for (i = 0; i < 8; i = i + 1) {
      if (pMgr->rtsp_client[i].used == 0) {
        log_print_app(0,DAT_0001efcc,DAT_0001efc8,DAT_0001efd4,DAT_0001efd0,i,iVar2);
        pMgr->rtsp_client[i].used = 1;
        pMgr->rtsp_client[i].sock_fd = iVar2;
        pMgr->rtsp_client[i].wait_iframe = 1;
        pMgr->rtsp_client[i].index = i;
        pMgr->rtsp_client[i].vops = 0x14;
        pMgr->rtsp_client[i].IpType = 6;
        memset(pMgr->rtsp_client[i].client_ip,0,0x40);
        strcpy(pMgr->rtsp_client[i].client_ip,clientIp);
        puVar3 = malloc(DAT_0001efd8);
        pMgr->rtsp_client[i].rtp_buf = puVar3;
        if (pMgr->rtsp_client[i].rtp_buf == (uchar *)0x0) {
          return -1;
        }
        puVar3 = malloc(0x800);
        pMgr->rtsp_client[i].recv_buf = puVar3;
        if (pMgr->rtsp_client[i].recv_buf == (uchar *)0x0) {
          return -1;
        }
        pcVar4 = malloc(0x400);
        pMgr->rtsp_client[i].rtpPacketAudio = pcVar4;
        if (pMgr->rtsp_client[i].recv_buf == (uchar *)0x0) {
          return -1;
        }
        return 0;
      }
    }
  }
  return 0;
}


// ==== rtsp_listen_ipv6 @ 0001efdc

int rtsp_listen_ipv6(rtsp_info_mgr *pMgr)

{
  int iVar1;
  rtsp_info_mgr *pMgr_local;
  sockaddr_in6 addr;
  int opt;
  int fd;
  
  opt = 1;
  fd = socket(10,1,0);
  if (fd < 0) {
    printf(DAT_0001f138);
    iVar1 = -1;
  }
  else {
    setsockopt(fd,1,2,&opt,4);
    setsockopt(fd,0x29,0x1a,&opt,4);
    addr.sin6_family = 10;
    addr.sin6_port = htons((uint16_t)pMgr->unPort);
    addr.sin6_addr.__in6_u.__u6_addr32[0] = *DAT_0001f13c;
    addr.sin6_addr.__in6_u.__u6_addr32[1] = DAT_0001f13c[1];
    addr.sin6_addr.__in6_u.__u6_addr32[2] = DAT_0001f13c[2];
    addr.sin6_addr.__in6_u.__u6_addr32[3] = DAT_0001f13c[3];
    iVar1 = bind(fd,(sockaddr *)&addr,0x1c);
    if (iVar1 == 0) {
      iVar1 = listen(fd,100);
      if (iVar1 == 0) {
        printf(DAT_0001f148,pMgr->unPort,fd);
        pMgr->iListenFdIpv6 = fd;
        iVar1 = 0;
      }
      else {
        printf(DAT_0001f144);
        close(fd);
        iVar1 = -1;
      }
    }
    else {
      printf(DAT_0001f140);
      close(fd);
      iVar1 = -1;
    }
  }
  return iVar1;
}


// ==== rtsp_listen_and_recv @ 0001f14c

int rtsp_listen_and_recv(void *pData)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int param5;
  void *pData_local;
  fd_set fds;
  timeval selectTimer;
  int result;
  fd_set *__arr;
  rtsp_info_mgr *pMgr;
  int i_1;
  int i;
  uint32_t __i;
  int iMaxFd;
  
  while ((*DAT_0001f69c != 0 && (iVar4 = aas_thread_check_in(*DAT_0001f6a0), iVar4 != 0))) {
    for (__i = 0; __i < 0x20; __i = __i + 1) {
      fds.fds_bits[__i] = 0;
    }
    iMaxFd = 0;
    if (0 < *(int *)((int)pData + 8)) {
      iMaxFd = *(int *)((int)pData + 8);
    }
    uVar1 = *(uint *)((int)pData + 8) >> 5;
    fds.fds_bits[uVar1] = fds.fds_bits[uVar1] | 1 << (*(uint *)((int)pData + 8) & 0x1f);
    if (0 < *(int *)((int)pData + 0xc)) {
      if (iMaxFd < *(int *)((int)pData + 0xc)) {
        iMaxFd = *(int *)((int)pData + 0xc);
      }
      uVar1 = *(uint *)((int)pData + 0xc) >> 5;
      fds.fds_bits[uVar1] = fds.fds_bits[uVar1] | 1 << (*(uint *)((int)pData + 0xc) & 0x1f);
    }
    for (i = 0; i < 8; i = i + 1) {
      if ((*(int *)((int)pData + i * 0x308 + 0x10) != 0) &&
         (*(int *)((int)pData + i * 0x308 + 0x14) != -1)) {
        iVar4 = *(int *)((int)pData + i * 0x308 + 0x14);
        if (iMaxFd < iVar4) {
          iMaxFd = iVar4;
        }
        uVar1 = *(uint *)((int)pData + i * 0x308 + 0x14) >> 5;
        fds.fds_bits[uVar1] =
             fds.fds_bits[uVar1] | 1 << (*(uint *)((int)pData + i * 0x308 + 0x14) & 0x1f);
        if (fds.fds_bits[uVar1] < 0) {
          *(undefined4 *)((int)pData + i * 0x308 + 0x10) = 0;
          *(undefined4 *)((int)pData + i * 0x308 + 0x14) = 0xffffffff;
          iVar4 = *(int *)((int)pData + i * 0x308 + 0x14);
          piVar2 = __errno_location();
          param5 = *piVar2;
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          printf(DAT_0001f688,DAT_0001f684,DAT_0001f680,i,iVar4,param5,pcVar3);
        }
      }
    }
    selectTimer.tv_sec = 2;
    selectTimer.tv_usec = 0;
    iVar4 = select(iMaxFd + 1,(fd_set *)&fds,(fd_set *)0x0,(fd_set *)0x0,(timeval *)&selectTimer);
    if (iVar4 < 0) {
      piVar2 = __errno_location();
      iVar4 = *piVar2;
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      printf(DAT_0001f690,DAT_0001f684,DAT_0001f68c,iMaxFd,iVar4,pcVar3);
      usleep(DAT_0001f694);
    }
    else if (iVar4 != 0) {
      if ((fds.fds_bits[*(uint *)((int)pData + 8) >> 5] >> (*(uint *)((int)pData + 8) & 0x1f) & 1U)
          == 0) {
        if ((fds.fds_bits[*(uint *)((int)pData + 0xc) >> 5] >> (*(uint *)((int)pData + 0xc) & 0x1f)
            & 1U) != 0) {
          rtsp_accept_client_ipv6(pData);
        }
      }
      else {
        printf(DAT_0001f698,*(int *)((int)pData + 8));
        rtsp_accept_client(pData);
      }
      for (i_1 = 0; i_1 < 8; i_1 = i_1 + 1) {
        if ((*(int *)((int)pData + i_1 * 0x308 + 0x10) != 0) &&
           ((fds.fds_bits[*(uint *)((int)pData + i_1 * 0x308 + 0x14) >> 5] >>
             (*(uint *)((int)pData + i_1 * 0x308 + 0x14) & 0x1f) & 1U) != 0)) {
          rtsp_recv_req((rtsp_client_t *)((int)pData + i_1 * 0x308 + 0x10));
        }
      }
    }
  }
  return 0;
}


// ==== rtsp_init_client @ 0001f6a4

int rtsp_init_client(rtsp_client_t *client)

{
  int iVar1;
  rtsp_client_t *client_local;
  
  if (client == (rtsp_client_t *)0x0) {
    printf(DAT_0001f7e8,DAT_0001f7e4);
    iVar1 = -1;
  }
  else {
    memset(client,0,0x308);
    client->used = 0;
    client->sock_fd = -1;
    client->recv_len = 0;
    client->rtp_port = 0;
    client->seq_no = 1;
    client->vops = 0;
    client->payload_sum = 0;
    client->pkg_sum = 0;
    client->timestamp = 0;
    client->ssrc = DAT_0001f7ec;
    client->client_changed = 0;
    client->chunnel = 0;
    client->fd_rtcp = -1;
    client->fd_rtp = -1;
    client->fd_rtp_audio = -1;
    client->fd_rtcp_audio = -1;
    client->iAudioEnable = 0;
    client->iVideoEnable = 0;
    memset(client->client_ip,0,0x40);
    iVar1 = 0;
  }
  return iVar1;
}


// ==== rtsp_deinit_client @ 0001f7f0

int rtsp_deinit_client(rtsp_client_t *client)

{
  int iVar1;
  rtsp_client_t *client_local;
  int ret;
  
  if (client == (rtsp_client_t *)0x0) {
    printf(DAT_0001fb9c,DAT_0001fb98);
    iVar1 = -1;
  }
  else {
    client->ePlayState = RTSP_PLAY_STATE_STOP;
    if (0 < client->iThreadId) {
      aas_thread_delete(client->iThreadId);
      client->iThreadId = -1;
    }
    client->used = 0;
    client->IpType = 0;
    client->ePlayState = RTSP_PLAY_STATE_INIT;
    printf(DAT_0001fba4,DAT_0001fb98,DAT_0001fba0,client->chunnel);
    client->wait_audio = 0;
    client->client_audio_change = 0;
    client->CEDT = 0;
    *(undefined4 *)&client->NtpTime = 0;
    *(undefined4 *)((int)&client->NtpTime + 4) = 0;
    client->iAudioEnable = 0;
    client->iVideoEnable = 0;
    *(undefined4 *)&client->RecordEndTime = 0;
    *(undefined4 *)((int)&client->RecordEndTime + 4) = 0;
    *(undefined4 *)&client->RecordStartTime = 0;
    *(undefined4 *)((int)&client->RecordStartTime + 4) = 0;
    memset(client->ReplayFilePath,0,0x40);
    if (client->sock_fd != -1) {
      iVar1 = close(client->sock_fd);
      log_print_app(0,DAT_0001fbb0,DAT_0001fb98,DAT_0001fbac,DAT_0001fba8,iVar1,client->sock_fd);
      client->sock_fd = -1;
    }
    if (-1 < client->fd_rtp) {
      log_print_app(0,DAT_0001fbb0,DAT_0001fb98,DAT_0001fbb8,DAT_0001fbb4,client->fd_rtp);
      close(client->fd_rtp);
      client->fd_rtp = -1;
    }
    if (-1 < client->fd_rtp_audio) {
      log_print_app(0,DAT_0001fbb0,DAT_0001fb98,DAT_0001fbbc,DAT_0001fbb4,client->fd_rtp_audio);
      close(client->fd_rtp_audio);
      client->fd_rtp_audio = -1;
    }
    if (-1 < client->fd_rtcp) {
      log_print_app(0,DAT_0001fbb0,DAT_0001fb98,DAT_0001fbc0,DAT_0001fbb4,client->fd_rtcp);
      close(client->fd_rtcp);
      client->fd_rtcp = -1;
    }
    if (client->fd_rtcp_audio != -1) {
      log_print_app(0,DAT_0001fbb0,DAT_0001fb98,DAT_0001fbc4,DAT_0001fbb4,client->fd_rtcp_audio);
      close(client->fd_rtcp_audio);
      client->fd_rtcp_audio = -1;
    }
    if (client->rtp_buf != (uchar *)0x0) {
      free(client->rtp_buf);
      client->rtp_buf = (uchar *)0x0;
    }
    if (client->recv_buf != (uchar *)0x0) {
      free(client->recv_buf);
      client->recv_buf = (uchar *)0x0;
      client->recv_len = 0;
    }
    if (client->rtpPacketAudio != (char *)0x0) {
      free(client->rtpPacketAudio);
      client->rtpPacketAudio = (char *)0x0;
    }
    printf(DAT_0001fbcc,DAT_0001fb98,DAT_0001fbc8,client->chunnel);
    iVar1 = 0;
  }
  return iVar1;
}


// ==== rtsp_server_start @ 0001fbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rtsp_server_start(void)

{
  int i;
  
  if (*DAT_0001fd90 == 0) {
    printf(DAT_0001fdb4,DAT_0001fdb0,DAT_0001fdac,DAT_0001fda8);
    if (*DAT_0001fdb8 == 0) {
      rtsp_server_init_param((rtsp_init_param *)0x0);
    }
    DAT_0001fdbc->unPort = *DAT_0001fdb8;
    for (i = 0; i < 8; i = i + 1) {
      rtsp_init_client(DAT_0001fdbc->rtsp_client + i);
      DAT_0001fdbc->rtsp_client[i].index = i;
    }
    signal(0xd,(__sighandler_t)0x1);
    rtsp_listen(DAT_0001fdbc);
    rtsp_listen_ipv6(DAT_0001fdbc);
    aas_thread_init();
    *DAT_0001fdc0 = 1;
    aas_thread_new(DAT_0001fdcc,DAT_0001fdc8,DAT_0001fdbc,DAT_0001fdc4,0x100000,-1);
    *DAT_0001fd90 = *DAT_0001fd90 + 1;
    printf(DAT_0001fdd4,DAT_0001fda0,DAT_0001fdd0);
  }
  else {
    log_print_app(0,DAT_0001fda4,DAT_0001fda0,DAT_0001fd94,DAT_0001fd9c,DAT_0001fd98,DAT_0001fd94);
  }
  return 0;
}


// ==== rtsp_server_stop @ 0001fdd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rtsp_server_stop(void)

{
  int iVar1;
  int i;
  
  if (*DAT_0001feec == 0) {
    log_print_app(0,DAT_0001ff00,DAT_0001fef8,DAT_0001fef0,DAT_0001fefc,DAT_0001fef8,DAT_0001fef4,
                  DAT_0001fef0);
    iVar1 = -1;
  }
  else {
    printf(DAT_0001ff08,DAT_0001fef8,DAT_0001ff04);
    if (*DAT_0001ff0c != 0) {
      *DAT_0001ff0c = 0;
      aas_thread_delete(*DAT_0001ff10);
      *DAT_0001ff10 = 0;
    }
    for (i = 0; i < 8; i = i + 1) {
      rtsp_deinit_client((rtsp_client_t *)(i * 0x308 + 0x10 + DAT_0001ff14));
    }
    aas_thread_deinit();
    *DAT_0001feec = 0;
    printf(DAT_0001ff1c,DAT_0001fef8,DAT_0001ff18);
    iVar1 = 0;
  }
  return iVar1;
}


// ==== rtsp_get_url_source_token @ 0001ff20

int rtsp_get_url_source_token(char *pSrc,char *pDts,int iDtsLen)

{
  size_t sVar1;
  int iVar2;
  int iDtsLen_local;
  char *pDts_local;
  char *pSrc_local;
  int ret;
  char *pFindUrl;
  
  if ((pSrc == (char *)0x0) || (pDts == (char *)0x0)) {
    log_print_app(0,DAT_0002000c,DAT_00020008,0x3d,DAT_00020004);
    iVar2 = -1;
  }
  else {
    sVar1 = strlen(DAT_00020010);
    memset(pDts,0,iDtsLen);
    iVar2 = get_message(pSrc + sVar1,pDts,DAT_00020018,DAT_00020014);
    if (iVar2 < 0) {
      log_print_app(1,DAT_0002000c,DAT_00020008,0x47,DAT_00020020,*DAT_0002001c);
      iVar2 = -1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}


// ==== rtsp_server_set_dev_param_callback @ 00020024

int rtsp_server_set_dev_param_callback(RTSP_SERVER_GET_DEV_PARAM_CALLBACK funGetDevParamCb)

{
  RTSP_SERVER_GET_DEV_PARAM_CALLBACK funGetDevParamCb_local;
  
  *DAT_00020054 = funGetDevParamCb;
  return 0;
}


// ==== rtsp_server_set_video_param_callback @ 00020058

int rtsp_server_set_video_param_callback(RTSP_SERVER_GET_VIDEO_PARAM_CALLBACK funGetVideoParamCb)

{
  RTSP_SERVER_GET_VIDEO_PARAM_CALLBACK funGetVideoParamCb_local;
  
  *DAT_00020088 = funGetVideoParamCb;
  return 0;
}


// ==== rtsp_server_set_audio_param_callback @ 0002008c

int rtsp_server_set_audio_param_callback(RTSP_SERVER_GET_AUDIO_PARAM_CALLBACK funGetAudioParamCb)

{
  RTSP_SERVER_GET_AUDIO_PARAM_CALLBACK funGetAudioParamCb_local;
  
  *DAT_000200bc = funGetAudioParamCb;
  return 0;
}


// ==== get_message @ 000200c0

int get_message(char *buf,char *result,char *left_str,char *right_str)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char *right_str_local;
  char *left_str_local;
  char *result_local;
  char *buf_local;
  int pos1;
  int pos;
  int buflen;
  int right_len;
  int left_len;
  
  sVar1 = strlen(left_str);
  sVar2 = strlen(right_str);
  sVar3 = strlen(buf);
  iVar4 = aa_find_str_from_buf(buf,sVar3,left_str,sVar1,0);
  if (iVar4 < 0) {
    iVar4 = -1;
  }
  else {
    iVar5 = aa_find_str_from_buf(buf + iVar4,sVar3 - iVar4,right_str,sVar2,0);
    if (iVar5 < 0) {
      iVar4 = -1;
    }
    else {
      memcpy(result,buf + iVar4 + sVar1,iVar5 - sVar1);
      iVar4 = 0;
    }
  }
  return iVar4;
}


// ==== DoCommandNotFind @ 000201c0

void DoCommandNotFind(char *cmdstr,rtsp_client_t *client)

{
  int iVar1;
  size_t buflen;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char cseq_str [1024];
  char rtsp_str [1024];
  int res;
  int cseq;
  
  memset(rtsp_str,0,0x400);
  iVar1 = get_message(cmdstr,cseq_str,DAT_000202bc,DAT_000202b8);
  if (iVar1 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  memset(rtsp_str,0,0x400);
  sprintf(rtsp_str,DAT_000202c0,cseq);
  buflen = strlen(rtsp_str);
  do_client_send(client,rtsp_str,buflen);
  return;
}


// ==== get_channel @ 000202c4

int get_channel(char *pUrl)

{
  char *pcVar1;
  size_t sVar2;
  char *pUrl_local;
  char *pStart;
  int res;
  
  pcVar1 = strstr(pUrl,DAT_00020350);
  if (pcVar1 == (char *)0x0) {
    res = -1;
    pcVar1 = strstr(pUrl,DAT_00020354);
    if (pcVar1 != (char *)0x0) {
      sVar2 = strlen(DAT_00020354);
      res = atoi(pcVar1 + sVar2);
    }
  }
  else {
    res = 0;
  }
  return res;
}


// ==== getport @ 00020358

int getport(char *port_str)

{
  size_t sVar1;
  int iVar2;
  char *port_str_local;
  char tmpstr [1024];
  int len;
  int i;
  
  memset(tmpstr,0,0x400);
  sVar1 = strlen(port_str);
  for (i = 0; (i < (int)sVar1 && (port_str[i] != '-')); i = i + 1) {
    tmpstr[i] = port_str[i];
  }
  iVar2 = atoi(tmpstr);
  return iVar2;
}


// ==== DoOptions @ 0002042c

void DoOptions(char *cmdstr,rtsp_client_t *client)

{
  int iVar1;
  size_t buflen;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char cseq_str [1024];
  char head_str [1024];
  int res;
  int cseq;
  
  memset(head_str,0,0x400);
  memset(cseq_str,0,0x400);
  iVar1 = get_message(cmdstr,cseq_str,DAT_00020528,DAT_00020524);
  if (iVar1 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  sprintf(head_str,DAT_0002052c,cseq);
  buflen = strlen(head_str);
  do_client_send(client,head_str,buflen);
  return;
}


// ==== DoDescribe @ 00020530

void DoDescribe(char *cmdstr,rtsp_client_t *client)

{
  int param1;
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  rtsp_dev_param local_1530;
  rtsp_audio_enc_param stParamA;
  rtsp_video_enc_param param;
  char IpAddr [64];
  char IpType [12];
  char Require [64];
  char send_str [2048];
  char cseq_str [1024];
  char rtsp_str [1024];
  char head_str [1024];
  char *pPcmType;
  int res;
  int chunnel;
  int ret;
  int iVideoTpye;
  rtsp_param_type_e e;
  char *enc_type;
  int cseq;
  
                    /* Unresolved local var: int BackChannel@[???] */
  IpAddr._0_4_ = *(undefined4 *)DAT_00020db0;
  IpAddr._4_4_ = *(undefined4 *)(DAT_00020db0 + 4);
  memset(IpAddr + 8,0,0x38);
  param1 = get_channel(client->cUrl);
  if (param1 == -1) {
    memset(rtsp_str,0,0x400);
    sprintf(rtsp_str,DAT_00020db8);
    memset(head_str,0,0x400);
    sVar1 = strlen(rtsp_str);
    sprintf(head_str,DAT_00020dbc,cseq,client->cUrl,sVar1);
    memset(send_str,0,0x800);
    sprintf(send_str,DAT_00020dc0,head_str,rtsp_str);
    sVar1 = strlen(send_str);
    do_client_send(client,send_str,sVar1);
    printf(DAT_00020dc4);
  }
  else {
    sprintf(IpType,DAT_00020dc8,client->IpType);
    memset(cseq_str,0,0x400);
    iVar2 = get_message(cmdstr,cseq_str,DAT_00020dd0,DAT_00020dcc);
    if (iVar2 == 0) {
      cseq = atoi(cseq_str);
    }
    else {
      cseq = 0;
    }
    if (*DAT_00020dd4 == 0) {
      if (client->IpType == 6) {
        memset(IpAddr,0,0x40);
        strcpy(IpAddr,DAT_00020dd8);
      }
    }
    else {
      e = (rtsp_param_type_e)(client->IpType == 6);
      memset(IpAddr,0,0x40);
      memset(&local_1530,0,0x50);
      (*(code *)*DAT_00020dd4)(e,&local_1530);
      if (client->IpType == 6) {
        strcpy(IpAddr,local_1530.cAddrIPv6);
      }
      else {
        strcpy(IpAddr,local_1530.cAddrIPv4);
      }
    }
    printf(DAT_00020ddc,param1);
    if (1 < param1) {
      printf(DAT_00020de0,2);
    }
    param.eCodeType = RTSP_VIDEO_H264;
    param.iWidth = 0;
    param.iHeight = 0;
    param.iFps = 0;
    param.iBps = 0;
    if (*DAT_00020de4 != 0) {
      (*(code *)*DAT_00020de4)(client->cSourceToken,&param);
    }
    iVideoTpye = 0x60;
    if (param.eCodeType == RTSP_VIDEO_MJPEG) {
      client->media_type = 1;
      enc_type = DAT_00020df8;
      iVideoTpye = 0x1a;
      printf(DAT_00020df4,client->index,DAT_00020df8);
    }
    else if (param.eCodeType == RTSP_VIDEO_H264) {
      client->media_type = 0;
      enc_type = DAT_00020de8;
      printf(DAT_00020dec,client->index,DAT_00020de8);
    }
    else if (param.eCodeType == RTSP_VIDEO_H265) {
      client->media_type = 2;
      enc_type = DAT_00020df0;
      printf(DAT_00020df4,client->index,DAT_00020df0);
    }
    else {
      client->media_type = 0;
      enc_type = DAT_00020de8;
    }
    memset(rtsp_str,0,0x400);
    sprintf(rtsp_str,DAT_00020dfc,IpType,IpAddr,client->cUrl,IpType,IpAddr,iVideoTpye,iVideoTpye,
            enc_type,iVideoTpye);
    stParamA.eCodeType = RTSP_AUDIO_TYPE_G726;
    stParamA.iChannelNum = 0;
    stParamA.iSampleBits = 0;
    stParamA.iSampleRate = 0;
    ret = -1;
    if ((*DAT_00020e00 != 0) &&
       (ret = (*(code *)*DAT_00020e00)(client->cSourceToken,&stParamA), ret != 0)) {
      *DAT_00020e04 = 0;
    }
    if (ret == 0) {
      if (stParamA.eCodeType == RTSP_AUDIO_TYPE_PCM_ALAW) {
        sprintf(head_str,DAT_00020e0c,DAT_00020e08,stParamA.iSampleRate);
      }
      else if (stParamA.eCodeType == RTSP_AUDIO_TYPE_PCM_ULAW) {
        sprintf(head_str,DAT_00020e0c,DAT_00020e10,stParamA.iSampleRate);
      }
      else if (stParamA.eCodeType == RTSP_AUDIO_TYPE_AAC) {
        sprintf(head_str,DAT_00020e14,stParamA.iSampleRate);
      }
      else if (stParamA.eCodeType == RTSP_AUDIO_TYPE_G726) {
        sprintf(head_str,DAT_00020e18,0x28,stParamA.iSampleRate);
      }
      strcat(rtsp_str,head_str);
    }
    pcVar3 = strstr(cmdstr,DAT_00020e1c);
    if (pcVar3 == (char *)0x0) {
      strcat(rtsp_str,DAT_00020e24);
    }
    else {
      strcat(rtsp_str,DAT_00020e20);
    }
    memset(head_str,0,0x400);
    sVar1 = strlen(rtsp_str);
    sprintf(head_str,DAT_00020e28,cseq,client->cUrl,sVar1);
    memset(send_str,0,0x800);
    sprintf(send_str,DAT_00020dc0,head_str,rtsp_str);
    sVar1 = strlen(send_str);
    do_client_send(client,send_str,sVar1);
  }
  return;
}


// ==== DoSetup @ 00020e2c

void DoSetup(char *cmdstr,rtsp_client_t *client)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char transport_str [1024];
  char client_port_str [1024];
  char cseq_str [1024];
  char head_str [1024];
  int ret;
  int res;
  int cmdlen;
  char *pMulticastAddr;
  int cseq;
  
  sVar1 = strlen(cmdstr);
  memset(cseq_str,0,0x400);
  iVar2 = get_message(cmdstr,cseq_str,DAT_00021954,DAT_00021950);
  if (iVar2 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  memset(client_port_str,0,0x400);
  iVar2 = get_message(cmdstr,client_port_str,DAT_00021958,DAT_00021950);
  if (iVar2 != 0) {
    sprintf(client_port_str,DAT_0002195c);
  }
  memset(transport_str,0,0x400);
  iVar2 = get_message(cmdstr,transport_str,DAT_00021960,DAT_00021950);
  if (iVar2 != 0) {
    sprintf(transport_str,DAT_00021964);
  }
  sVar3 = strlen(transport_str);
  iVar2 = aa_find_str_from_buf(transport_str,sVar3,DAT_00021968,3,0);
  if (iVar2 < 0) {
    sVar3 = strlen(transport_str);
    sVar4 = strlen(DAT_0002197c);
    iVar2 = aa_find_str_from_buf(transport_str,sVar3,DAT_0002197c,sVar4,0);
    if (iVar2 < 0) {
      log_print_app(1,DAT_00021978,DAT_00021974,DAT_00021990,DAT_0002198c);
      client->rtp_tcp = 0;
    }
    else {
      log_print_app(1,DAT_00021978,DAT_00021974,DAT_00021984,DAT_00021980);
      client->rtp_tcp = 2;
      memset(client_port_str,0,0x400);
      get_message(cmdstr,client_port_str,DAT_00021988,DAT_00021950);
    }
  }
  else {
    log_print_app(1,DAT_00021978,DAT_00021974,DAT_00021970,DAT_0002196c);
    client->rtp_tcp = 1;
  }
  if (client->rtp_tcp == 0) {
    memset(head_str,0,0x400);
    sVar3 = strlen(DAT_00021994);
    iVar2 = aa_find_str_from_buf(cmdstr,sVar1,DAT_00021994,sVar3,0);
    if (iVar2 < 0) {
      sprintf(head_str,DAT_000219a0,cseq,transport_str,client_port_str,(client->index + 0x3a4c) * 4,
              client->index * 4 + 0xe931,*(char **)(DAT_00021998 + client->index * 4));
      iVar2 = getport(client_port_str);
      client->rtp_audio_port = iVar2;
      if (*DAT_000219a4 == 1) {
        client->iAudioEnable = 1;
      }
      if (client->IpType == 4) {
        rtsp_client_udp_send_prepare_audio(client);
      }
      else if (client->IpType == 6) {
        rtsp_client_udp_send_prepare_audio_ipv6(client);
      }
    }
    else {
      sprintf(head_str,DAT_0002199c,cseq,transport_str,client->index * 4 + 0xe92e,
              client->index * 4 + 0xe92f,*(char **)(DAT_00021998 + client->index * 4));
      iVar2 = getport(client_port_str);
      client->rtp_port = iVar2;
      client->iVideoEnable = 1;
      if (client->IpType == 4) {
        rtsp_client_udp_send_prepare(client);
      }
      else if (client->IpType == 6) {
        rtsp_client_udp_send_prepare_video_ipv6(client);
      }
    }
  }
  else if (client->rtp_tcp == 2) {
    pMulticastAddr = (char *)0x0;
    memset(head_str,0,0x400);
    sVar3 = strlen(DAT_00021994);
    iVar2 = aa_find_str_from_buf(cmdstr,sVar1,DAT_00021994,sVar3,0);
    if (iVar2 < 0) {
      if (client_port_str[0] == '\0') {
        client->rtp_audio_port = DAT_000219bc;
      }
      else {
        iVar2 = atoi(client_port_str);
        client->rtp_audio_port = iVar2;
      }
      log_print_app(1,DAT_00021978,DAT_00021974,DAT_000219c4,DAT_000219c0,client->rtp_audio_port);
      sprintf(head_str,DAT_000219c8,cseq,transport_str,client->rtp_audio_port + client->index * 2,
              client->rtp_audio_port + client->index * 2 + 1,DAT_000219b0,
              *(char **)(DAT_00021998 + client->index * 4));
      if (*DAT_000219a4 == 1) {
        client->iAudioEnable = 1;
      }
      rtsp_client_multicast_send_prepare_audio(client);
    }
    else {
      if (client_port_str[0] == '\0') {
        client->rtp_port = DAT_000219a8;
      }
      else {
        iVar2 = atoi(client_port_str);
        client->rtp_port = iVar2;
      }
      log_print_app(1,DAT_00021978,DAT_00021974,0x1ec,DAT_000219ac,client->rtp_port);
      client->iVideoEnable = 1;
      if (client->IpType == 4) {
        pMulticastAddr = DAT_000219b0;
        rtsp_client_multicast_send_prepare(client);
      }
      else if (client->IpType == 6) {
        pMulticastAddr = DAT_000219b4;
        rtsp_client_multicast_send_prepare_ipv6(client);
      }
      sprintf(head_str,DAT_000219b8,cseq,transport_str,pMulticastAddr,
              *(char **)(DAT_00021998 + client->index * 4));
    }
  }
  else {
    memset(head_str,0,0x400);
    sVar3 = strlen(DAT_00021994);
    iVar2 = aa_find_str_from_buf(cmdstr,sVar1,DAT_00021994,sVar3,0);
    if (iVar2 < 0) {
      sVar3 = strlen(DAT_000219d0);
      iVar2 = aa_find_str_from_buf(cmdstr,sVar1,DAT_000219d0,sVar3,0);
      if (iVar2 < 0) {
        sprintf(head_str,DAT_000219cc,cseq,transport_str,
                *(char **)(DAT_00021998 + client->index * 4));
        client->iVideoEnable = 1;
        if (*DAT_000219a4 == 1) {
          client->iAudioEnable = 1;
        }
      }
      else {
        sprintf(head_str,DAT_000219d4,cseq,transport_str,
                *(char **)(DAT_00021998 + client->index * 4));
        if (*DAT_000219a4 == 1) {
          client->iAudioEnable = 1;
        }
      }
    }
    else {
      sprintf(head_str,DAT_000219cc,cseq,transport_str,*(char **)(DAT_00021998 + client->index * 4))
      ;
      client->iVideoEnable = 1;
    }
  }
  sVar1 = strlen(head_str);
  do_client_send(client,head_str,sVar1);
  return;
}


// ==== DoPlay @ 000219d8

void DoPlay(char *cmdstr,rtsp_client_t *client)

{
  int iVar1;
  int iVar2;
  size_t buflen;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char cseq_str [1024];
  char head_str [1024];
  int ret;
  int res;
  int chunnel;
  longlong RunTime;
  int cseq;
  
  aas_get_sys_run_time64();
  iVar1 = get_channel(client->cUrl);
  if (iVar1 == -1) {
    printf(DAT_00021bb8);
  }
  else {
    memset(cseq_str,0,0x400);
    iVar2 = get_message(cmdstr,cseq_str,DAT_00021bc0,DAT_00021bbc);
    if (iVar2 == 0) {
      cseq = atoi(cseq_str);
    }
    else {
      cseq = 0;
    }
    printf(DAT_00021bc4);
    printf(DAT_00021bc8,iVar1,client->cUrl);
    client->chunnel = iVar1;
    client->client_changed = 1;
    client->rtp_send = 1;
    client->wait_audio = 1;
    client->client_audio_change = 1;
    client->ePlayState = RTSP_PLAY_STATE_PLAY;
    memset(head_str,0,0x400);
    sprintf(head_str,DAT_00021bd0,cseq,*(char **)(DAT_00021bcc + client->index * 4));
    iVar1 = rtsp_live_stream_start(client);
    if (iVar1 < 0) {
      sprintf(head_str,DAT_00021bd4,cseq,*(char **)(DAT_00021bcc + client->index * 4));
    }
    buflen = strlen(head_str);
    do_client_send(client,head_str,buflen);
  }
  return;
}


// ==== DoTeardown @ 00021bd8

void DoTeardown(char *cmdstr,rtsp_client_t *client)

{
  int iVar1;
  size_t buflen;
  longlong param1;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char cseq_str [1024];
  char head_str [1024];
  int res;
  int cseq;
  
  param1 = aas_get_sys_run_time64();
  printf(DAT_00021d58,param1);
  memset(cseq_str,0,0x400);
  iVar1 = get_message(cmdstr,cseq_str,DAT_00021d60,DAT_00021d5c);
  if (iVar1 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  client->rtp_send = 0;
  client->ePlayState = RTSP_PLAY_STATE_STOP;
  memset(head_str,0,0x400);
  sprintf(head_str,DAT_00021d68,cseq,*(char **)(DAT_00021d64 + client->index * 4));
  printf(DAT_00021d6c,0x288,client->index,client->iThreadId);
  rtsp_live_stream_stop(client);
  client->ePlayState = RTSP_PLAY_STATE_INIT;
  buflen = strlen(head_str);
  do_client_send(client,head_str,buflen);
  rtsp_deinit_client(client);
  printf(DAT_00021d74,DAT_00021d70,client->index);
  return;
}


// ==== do_command @ 00021d78

int do_command(char *cmdstr,int cmdlen,rtsp_client_t *client)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  rtsp_client_t *client_local;
  int cmdlen_local;
  char *cmdstr_local;
  int chunnel;
  int index;
  int pos;
  
  sVar1 = strlen(DAT_00022414);
  iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00022414,sVar1,0);
  if (iVar2 < 1) {
    log_print_app(0,DAT_00022424,DAT_00022420,DAT_0002241c,DAT_00022418,cmdstr);
  }
  else {
    sVar1 = strlen(DAT_00022428);
    iVar3 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00022428,sVar1,0);
    if (iVar3 < 1) {
      log_print_app(0,DAT_00022424,DAT_00022420,DAT_0002242c,DAT_00022418,cmdstr);
    }
    else {
      memset(client->cUrl,0,0x100);
      memcpy(client->cUrl,cmdstr + iVar3,iVar2 - iVar3);
      *(undefined1 *)((int)client + (iVar2 - iVar3) + 0x188) = 0;
      log_print_app(1,DAT_00022424,DAT_00022420,DAT_00022434,DAT_00022430,client->cUrl);
      rtsp_get_url_source_token(client->cUrl,client->cSourceToken,0x80);
      pcVar4 = strstr(client->cUrl,DAT_00022438);
      if (pcVar4 == (char *)0x0) {
        client->IpType = 4;
      }
      else {
        client->IpType = 6;
      }
      pcVar4 = strstr(cmdstr,DAT_0002243c);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = strstr(client->cUrl,DAT_00022448);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = strstr(client->cUrl,DAT_00022474);
          if ((pcVar4 != (char *)0x0) ||
             (pcVar4 = strstr(client->cUrl,DAT_00022478), pcVar4 != (char *)0x0)) {
            printf(DAT_0002247c,cmdstr);
            sVar1 = strlen(DAT_00022454);
            iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00022454,sVar1,0);
            if (iVar2 < 0) {
              sVar1 = strlen(DAT_00022458);
              iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00022458,sVar1,0);
              if (iVar2 < 0) {
                sVar1 = strlen(DAT_0002245c);
                iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_0002245c,sVar1,0);
                if (iVar2 < 0) {
                  sVar1 = strlen(DAT_00022460);
                  iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00022460,sVar1,0);
                  if (iVar2 < 0) {
                    sVar1 = strlen(DAT_00022468);
                    iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00022468,sVar1,0);
                    if (iVar2 < 0) {
                      sVar1 = strlen(DAT_0002246c);
                      iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_0002246c,sVar1,0);
                      if (iVar2 < 0) {
                        DoCommandNotFind(cmdstr,client);
                        printf(DAT_00022470,cmdstr);
                      }
                      else {
                        rs_pause(cmdstr,client);
                      }
                    }
                    else {
                      rs_teardown(cmdstr,client);
                    }
                  }
                  else {
                    rs_play(cmdstr,client);
                  }
                }
                else {
                  rs_setup(cmdstr,client);
                }
              }
              else {
                printf(DAT_00022484,DAT_00022480,client->cUrl);
                rs_describe(cmdstr,client);
              }
            }
            else {
              DoOptions(cmdstr,client);
            }
          }
        }
        else {
          iVar2 = get_channel(client->cUrl);
          if (iVar2 == -1) {
            DoCommandNotFind(cmdstr,client);
          }
          log_print_app(1,DAT_00022424,DAT_00022420,DAT_00022450,DAT_0002244c,cmdstr);
          sVar1 = strlen(DAT_00022454);
          iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00022454,sVar1,0);
          if (iVar2 < 0) {
            sVar1 = strlen(DAT_00022458);
            iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00022458,sVar1,0);
            if (iVar2 < 0) {
              sVar1 = strlen(DAT_0002245c);
              iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_0002245c,sVar1,0);
              if (iVar2 < 0) {
                sVar1 = strlen(DAT_00022460);
                iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00022460,sVar1,0);
                if (iVar2 < 0) {
                  sVar1 = strlen(DAT_00022468);
                  iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00022468,sVar1,0);
                  if (iVar2 < 0) {
                    sVar1 = strlen(DAT_0002246c);
                    iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_0002246c,sVar1,0);
                    if (iVar2 < 0) {
                      DoCommandNotFind(cmdstr,client);
                      printf(DAT_00022470,cmdstr);
                    }
                    else {
                      rs_pause(cmdstr,client);
                    }
                  }
                  else {
                    DoTeardown(cmdstr,client);
                  }
                }
                else {
                  DoPlay(cmdstr,client);
                  usleep(DAT_00022464);
                }
              }
              else {
                DoSetup(cmdstr,client);
              }
            }
            else {
              DoDescribe(cmdstr,client);
            }
          }
          else {
            DoOptions(cmdstr,client);
          }
        }
      }
      else {
        log_print_app(0,DAT_00022424,DAT_00022420,DAT_00022444,DAT_00022440,client->IpType);
        bc_do_command(cmdstr,cmdlen,client);
      }
    }
  }
  return 0;
}


// ==== get_message @ 00022488

int get_message(char *buf,char *result,char *left_str,char *right_str)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char *right_str_local;
  char *left_str_local;
  char *result_local;
  char *buf_local;
  int pos1;
  int pos;
  int buflen;
  int right_len;
  int left_len;
  
  sVar1 = strlen(left_str);
  sVar2 = strlen(right_str);
  sVar3 = strlen(buf);
  iVar4 = aa_find_str_from_buf(buf,sVar3,left_str,sVar1,0);
  if (iVar4 < 0) {
    iVar4 = -1;
  }
  else {
    iVar5 = aa_find_str_from_buf(buf + iVar4,sVar3 - iVar4,right_str,sVar2,0);
    if (iVar5 < 0) {
      iVar4 = -1;
    }
    else {
      memcpy(result,buf + iVar4 + sVar1,iVar5 - sVar1);
      iVar4 = 0;
    }
  }
  return iVar4;
}


// ==== generate_random_string @ 00022588

void generate_random_string(char *random_string,int length)

{
  uint uVar1;
  int length_local;
  char *random_string_local;
  char charset [79];
  int i;
  
  memcpy(charset,DAT_0002265c,0x4f);
  uVar1 = time((time_t *)0x0);
  srand(uVar1);
  for (i = 0; i < length + -1; i = i + 1) {
    uVar1 = rand();
    random_string[i] =
         charset[uVar1 + (uint)((ulonglong)(uVar1 >> 1) * (ulonglong)DAT_00022660 >> 0x25) * -0x4e];
  }
  random_string[length + -1] = '\0';
  return;
}


// ==== getport @ 00022664

int getport(char *port_str)

{
  size_t sVar1;
  int iVar2;
  char *port_str_local;
  char tmpstr [1024];
  int len;
  int i;
  
  memset(tmpstr,0,0x400);
  sVar1 = strlen(port_str);
  for (i = 0; (i < (int)sVar1 && (port_str[i] != '-')); i = i + 1) {
    tmpstr[i] = port_str[i];
  }
  iVar2 = atoi(tmpstr);
  return iVar2;
}


// ==== rtsp_digst_fault @ 00022738

void rtsp_digst_fault(rtsp_client_t *client,int cseq)

{
  size_t buflen;
  int cseq_local;
  rtsp_client_t *client_local;
  char AuthRandom [36];
  char rtsp_str [1024];
  
  generate_random_string(AuthRandom,0x24);
  sprintf(rtsp_str,DAT_000227bc,cseq,AuthRandom);
  buflen = strlen(rtsp_str);
  do_client_send(client,rtsp_str,buflen);
  return;
}


// ==== rtsp_digst @ 000227c0

int rtsp_digst(char *DigstBuf)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  char *DigstBuf_local;
  char Res [48];
  char Hs2 [48];
  char Hs1 [48];
  MD5_CTX md5ctx;
  char Value [256];
  char HS2Value [256];
  char HS1Value [256];
  uint8_t EncryValue [16];
  uint8_t EncryValue2 [16];
  uint8_t EncryValue1 [16];
  char Method [32];
  char Pwd [32];
  char Response [128];
  char Uri [128];
  char Nonce [128];
  char Realm [32];
  char Username [32];
  int res;
  char *p;
  int i_2;
  int i_1;
  int i;
  int iPos;
  
  memset(Method,0,0x20);
  pcVar1 = strstr(DigstBuf,DAT_00022d28);
  memcpy(Method,DigstBuf,(size_t)(pcVar1 + (-1 - (int)DigstBuf)));
  printf(DAT_00022d2c,Method);
  memset(Username,0,0x20);
  iVar2 = get_message(DigstBuf,Username,DAT_00022d34,DAT_00022d30);
  if (iVar2 == 0) {
    pcVar1 = strstr(DigstBuf,Username);
    memset(Realm,0,0x20);
    iVar2 = get_message(pcVar1,Realm,DAT_00022d38,DAT_00022d30);
    if (iVar2 == 0) {
      pcVar1 = strstr(pcVar1,Realm);
      memset(Nonce,0,0x80);
      iVar2 = get_message(pcVar1,Nonce,DAT_00022d3c,DAT_00022d30);
      if (iVar2 == 0) {
        pcVar1 = strstr(pcVar1,Nonce);
        memset(Uri,0,0x80);
        iVar2 = get_message(pcVar1,Uri,DAT_00022d40,DAT_00022d30);
        if (iVar2 == 0) {
          pcVar1 = strstr(pcVar1,Uri);
          memset(Response,0,0x80);
          iVar2 = get_message(pcVar1,Response,DAT_00022d48,DAT_00022d44);
          if (iVar2 == 0) {
            strstr(pcVar1,Response);
            printf(DAT_00022d4c,Username,Realm,Nonce,Uri,Response);
            iVar2 = strcmp(Username,DAT_00022d50);
            if (iVar2 == 0) {
              strcpy(Pwd,DAT_00022d54);
              sprintf(HS1Value,DAT_00022d58,Username,Realm,Pwd);
              sprintf(HS2Value,DAT_00022d5c,Method,Uri);
              MD5Init(&md5ctx);
              sVar3 = strlen(HS1Value);
              MD5Update(&md5ctx,HS1Value,sVar3);
              MD5Final(EncryValue1,&md5ctx);
              MD5Init(&md5ctx);
              sVar3 = strlen(HS2Value);
              MD5Update(&md5ctx,HS2Value,sVar3);
              MD5Final(EncryValue2,&md5ctx);
              iPos = 0;
              for (i = 0; i < 0x10; i = i + 1) {
                sprintf(Hs1 + iPos,DAT_00022d60,(uint)EncryValue1[i]);
                iPos = iPos + 2;
              }
              iPos = 0;
              for (i_1 = 0; i_1 < 0x10; i_1 = i_1 + 1) {
                sprintf(Hs2 + iPos,DAT_00022d60,(uint)EncryValue2[i_1]);
                iPos = iPos + 2;
              }
              sprintf(Value,DAT_00022d58,Hs1,Nonce,Hs2);
              MD5Init(&md5ctx);
              sVar3 = strlen(Value);
              MD5Update(&md5ctx,Value,sVar3);
              MD5Final(EncryValue,&md5ctx);
              iPos = 0;
              for (i_2 = 0; i_2 < 0x10; i_2 = i_2 + 1) {
                sprintf(Res + iPos,DAT_00022d60,(uint)EncryValue[i_2]);
                iPos = iPos + 2;
              }
              printf(DAT_00022d64,Res);
              iVar2 = strcmp(Res,Response);
              if (iVar2 == 0) {
                iVar2 = 0;
              }
              else {
                iVar2 = -2;
              }
            }
            else {
              iVar2 = -2;
            }
          }
          else {
            iVar2 = -1;
          }
        }
        else {
          iVar2 = -1;
        }
      }
      else {
        iVar2 = -1;
      }
    }
    else {
      iVar2 = -1;
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


// ==== rs_describe @ 00022d68

void rs_describe(char *cmdstr,rtsp_client_t *client)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  size_t sVar4;
  ulonglong uVar5;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  rtsp_dev_param param;
  rtsp_audio_enc_param paramA;
  rtsp_video_enc_param paramV;
  char IpAddr [32];
  char send_str [2048];
  char cseq_str [1024];
  char rtsp_str [2048];
  char tmp_str [1024];
  char head_str [1024];
  int RecordHandle;
  int res;
  int iAudioCodeType;
  char *AudioCodeType;
  char *enc_type;
  int cseq;
  
  enc_type = DAT_00023460;
  printf(DAT_00023464,0x118,client->cUrl);
  memset(cseq_str,0,0x400);
  iVar3 = get_message(cmdstr,cseq_str,DAT_0002346c,DAT_00023468);
  if (iVar3 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  printf(DAT_00023464,0x124,client->cUrl);
  iVar3 = rtsp_digst(cmdstr);
  if (iVar3 == 0) {
    printf(DAT_00023464,DAT_00023470,client->cUrl);
    IpAddr._0_4_ = *(undefined4 *)DAT_00023474;
    IpAddr._4_4_ = *(undefined4 *)(DAT_00023474 + 4);
    IpAddr[8] = '\0';
    IpAddr[9] = '\0';
    IpAddr[10] = '\0';
    IpAddr[0xb] = '\0';
    IpAddr[0xc] = '\0';
    IpAddr[0xd] = '\0';
    IpAddr[0xe] = '\0';
    IpAddr[0xf] = '\0';
    IpAddr[0x10] = '\0';
    IpAddr[0x11] = '\0';
    IpAddr[0x12] = '\0';
    IpAddr[0x13] = '\0';
    IpAddr[0x14] = '\0';
    IpAddr[0x15] = '\0';
    IpAddr[0x16] = '\0';
    IpAddr[0x17] = '\0';
    IpAddr[0x18] = '\0';
    IpAddr[0x19] = '\0';
    IpAddr[0x1a] = '\0';
    IpAddr[0x1b] = '\0';
    IpAddr[0x1c] = '\0';
    IpAddr[0x1d] = '\0';
    IpAddr[0x1e] = '\0';
    IpAddr[0x1f] = '\0';
    if (*DAT_00023478 != 0) {
      memset(&param,0,0x50);
      (*(code *)*DAT_00023478)(0,&param);
      memset(IpAddr,0,0x20);
      strcpy(IpAddr,param.cAddrIPv4);
    }
    paramV.eCodeType = RTSP_VIDEO_H264;
    paramV.iWidth = 0;
    paramV.iHeight = 0;
    paramV.iFps = 0;
    paramV.iBps = 0;
    if (*DAT_0002347c != 0) {
      (*(code *)*DAT_0002347c)(client->cSourceToken,&paramV);
    }
    if (paramV.eCodeType == RTSP_VIDEO_H264) {
      iVar3 = 0;
    }
    else {
      iVar3 = 2;
    }
    client->media_type = iVar3;
    paramA.eCodeType = RTSP_AUDIO_TYPE_G726;
    paramA.iChannelNum = 0;
    paramA.iSampleBits = 0;
    paramA.iSampleRate = 0;
    if (*DAT_00023480 != 0) {
      (*(code *)*DAT_00023480)(client->cSourceToken,&paramA);
    }
    AudioCodeType = (char *)0x0;
    iAudioCodeType = 8;
    if (paramA.eCodeType == RTSP_AUDIO_TYPE_PCM_ALAW) {
      AudioCodeType = DAT_00023484;
      iAudioCodeType = 8;
    }
    else if (paramA.eCodeType == RTSP_AUDIO_TYPE_PCM_ULAW) {
      AudioCodeType = DAT_00023488;
      iAudioCodeType = 8;
    }
    else if (paramA.eCodeType == RTSP_AUDIO_TYPE_AAC) {
      AudioCodeType = DAT_0002348c;
      iAudioCodeType = 0x61;
    }
    printf(DAT_00023464,DAT_00023490,client->cUrl);
    if (client->media_type == 0) {
      enc_type = DAT_00023494;
      printf(DAT_00023498,client->index,DAT_00023494);
    }
    else if (client->media_type == 2) {
      enc_type = DAT_0002349c;
      printf(DAT_000234a0,client->index,DAT_0002349c);
    }
    printf(DAT_00023464,DAT_000234a4,client->cUrl);
    memset(rtsp_str,0,0x800);
    uVar5 = aas_get_local_time64();
    iVar3 = DAT_000234a8 * (int)(uVar5 >> 0x20);
    lVar1 = (ulonglong)DAT_000234a8 * (uVar5 & 0xffffffff);
    uVar5 = aas_get_local_time64();
    lVar2 = (ulonglong)DAT_000234a8 * (uVar5 & 0xffffffff);
    sprintf(rtsp_str,DAT_000234ac,CONCAT44(iVar3 + (int)((ulonglong)lVar1 >> 0x20),(int)lVar1),
            CONCAT44(DAT_000234a8 * (int)(uVar5 >> 0x20) + (int)((ulonglong)lVar2 >> 0x20),
                     (int)lVar2),IpAddr,client->cUrl,IpAddr,enc_type);
    memset(tmp_str,0,0x400);
    sprintf(tmp_str,DAT_000234b0,IpAddr,iAudioCodeType,AudioCodeType,paramA.iSampleRate);
    strcat(rtsp_str,tmp_str);
    memset(tmp_str,0,0x400);
    sprintf(tmp_str,DAT_000234b4,IpAddr);
    strcat(rtsp_str,tmp_str);
    memset(head_str,0,0x400);
    sVar4 = strlen(rtsp_str);
    sprintf(head_str,DAT_000234b8,cseq,client->cUrl,sVar4);
    memset(send_str,0,0x800);
    sprintf(send_str,DAT_000234bc,head_str,rtsp_str);
    sVar4 = strlen(send_str);
    do_client_send(client,send_str,sVar4);
  }
  else {
    rtsp_digst_fault(client,cseq);
  }
  return;
}


// ==== rs_setup @ 000234c0

void rs_setup(char *cmdstr,rtsp_client_t *client)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  char *param2;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char transport_str [1024];
  char client_port_str [1024];
  char cseq_str [1024];
  char head_str [1024];
  char tmp_str [1024];
  int res;
  int cmdlen;
  int cseq;
  
  memset(tmp_str,0,0x400);
  memset(head_str,0,0x400);
  memset(cseq_str,0,0x400);
  memset(client_port_str,0,0x400);
  memset(transport_str,0,0x400);
  sVar1 = strlen(cmdstr);
  memset(cseq_str,0,0x400);
  iVar2 = get_message(cmdstr,cseq_str,DAT_00023b98,DAT_00023b94);
  if (iVar2 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  iVar2 = rtsp_digst(cmdstr);
  if (iVar2 == 0) {
    memset(client_port_str,0,0x400);
    get_message(cmdstr,client_port_str,DAT_00023b9c,DAT_00023b94);
    memset(transport_str,0,0x400);
    iVar2 = get_message(cmdstr,transport_str,DAT_00023ba4,DAT_00023ba0);
    if (iVar2 != 0) {
      sprintf(transport_str,DAT_00023ba8);
    }
    sVar3 = strlen(transport_str);
    iVar2 = aa_find_str_from_buf(transport_str,sVar3,DAT_00023bac,3,0);
    if (iVar2 < 0) {
      client->rtp_tcp = 0;
    }
    else {
      client->rtp_tcp = 1;
    }
    if (client->rtp_tcp == 0) {
      memset(head_str,0,0x400);
      sVar3 = strlen(DAT_00023bb0);
      iVar2 = aa_find_str_from_buf(cmdstr,sVar1,DAT_00023bb0,sVar3,0);
      if (iVar2 < 0) {
        sprintf(head_str,DAT_00023bb8,cseq,*(char **)(DAT_00023bb4 + client->index * 4),
                transport_str,client_port_str,(client->index + 0x7499) * 2,
                (client->index + 0x7497) * 2 + 5);
        client->iAudioEnable = 1;
        iVar2 = getport(client_port_str);
        client->rtp_audio_port = iVar2;
        rtsp_client_udp_send_prepare_audio(client);
      }
      else {
        sprintf(head_str,DAT_00023bb8,cseq,*(char **)(DAT_00023bb4 + client->index * 4),
                transport_str,client_port_str,(client->index + 0x7497) * 2,
                (client->index + 0x7497) * 2 + 1);
        client->iVideoEnable = 1;
        iVar2 = getport(client_port_str);
        client->rtp_port = iVar2;
        rtsp_client_udp_send_prepare(client);
      }
    }
    else {
      memset(head_str,0,0x400);
      sVar3 = strlen(DAT_00023bb0);
      iVar2 = aa_find_str_from_buf(cmdstr,sVar1,DAT_00023bb0,sVar3,0);
      if (iVar2 < 0) {
        sVar3 = strlen(DAT_00023bc0);
        iVar2 = aa_find_str_from_buf(cmdstr,sVar1,DAT_00023bc0,sVar3,0);
        if (-1 < iVar2) {
          client->iAudioEnable = 1;
          sprintf(head_str,DAT_00023bc4,cseq,*(char **)(DAT_00023bb4 + client->index * 4),
                  transport_str);
        }
      }
      else {
        client->iVideoEnable = 1;
        sprintf(head_str,DAT_00023bbc,cseq,*(char **)(DAT_00023bb4 + client->index * 4),
                transport_str);
      }
    }
    param2 = (char *)aas_get_hms_time64();
    sprintf(tmp_str,DAT_00023bc8,param2);
    strcat(head_str,tmp_str);
    sVar1 = strlen(head_str);
    do_client_send(client,head_str,sVar1);
  }
  else {
    rtsp_digst_fault(client,cseq);
  }
  return;
}


// ==== rs_play @ 00023bcc

void rs_play(char *cmdstr,rtsp_client_t *client)

{
  int iVar1;
  size_t buflen;
  char *param3;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char Name [12];
  char RecordTime [64];
  char cseq_str [1024];
  char head_str [1024];
  int res;
  int cseq;
  
  memset(cseq_str,0,0x400);
  iVar1 = get_message(cmdstr,cseq_str,DAT_00023e90,DAT_00023e8c);
  if (iVar1 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  iVar1 = rtsp_digst(cmdstr);
  if (iVar1 == 0) {
    if (client->ePlayState == RTSP_PLAY_STATE_PLAY) {
      client->ePlayState = RTSP_PLAY_STATE_STOP;
      usleep(DAT_00023e94);
      if (0 < client->iThreadId) {
        aas_thread_delete(client->iThreadId);
        client->iThreadId = -1;
      }
      client->CEDT = 0x20;
    }
    if ((client->ePlayState == RTSP_PLAY_STATE_STOP) || (client->ePlayState == RTSP_PLAY_STATE_INIT)
       ) {
      printf(DAT_00023e98);
      client->client_changed = 1;
      client->rtp_send = 1;
      client->wait_audio = 1;
      client->client_audio_change = 1;
      if (0 < client->iThreadId) {
        aas_thread_delete(client->iThreadId);
        client->iThreadId = -1;
      }
      Name[0] = '\0';
      Name[1] = '\0';
      Name[2] = '\0';
      Name[3] = '\0';
      Name[4] = '\0';
      Name[5] = '\0';
      Name[6] = '\0';
      Name[7] = '\0';
      Name[8] = '\0';
      Name[9] = '\0';
      Name[10] = '\0';
      Name[0xb] = '\0';
      sprintf(Name,DAT_00023e9c,client->index);
      printf(DAT_00023ea0,client->ReplayFilePath);
      aas_thread_new(&client->iThreadId,DAT_00023ea4,client,Name,0,0);
    }
    client->ePlayState = RTSP_PLAY_STATE_PLAY;
    client->Cseq = (uint8_t)cseq;
    memset(head_str,0,0x400);
    param3 = *(char **)(DAT_00023ea8 + client->index * 4);
    aas_get_hms_time64();
    sprintf(head_str,DAT_00023eac,cseq,param3,client->cUrl);
    buflen = strlen(head_str);
    do_client_send(client,head_str,buflen);
  }
  else {
    rtsp_digst_fault(client,cseq);
  }
  return;
}


// ==== rs_pause @ 00023eb0

void rs_pause(char *cmdstr,rtsp_client_t *client)

{
  int iVar1;
  size_t buflen;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char cseq_str [1024];
  char head_str [1024];
  int res;
  int cseq;
  
  memset(cseq_str,0,0x400);
  iVar1 = get_message(cmdstr,cseq_str,DAT_00023fc4,DAT_00023fc0);
  if (iVar1 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  client->ePlayState = RTSP_PLAY_STATE_PAUSE;
  memset(head_str,0,0x400);
  sprintf(head_str,DAT_00023fcc,cseq,*(char **)(DAT_00023fc8 + client->index * 4));
  buflen = strlen(head_str);
  do_client_send(client,head_str,buflen);
  return;
}


// ==== rs_teardown @ 00023fd0

void rs_teardown(char *cmdstr,rtsp_client_t *client)

{
  int iVar1;
  size_t buflen;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char cseq_str [1024];
  char head_str [1024];
  int res;
  int cseq;
  
  memset(cseq_str,0,0x400);
  iVar1 = get_message(cmdstr,cseq_str,DAT_00024164,DAT_00024160);
  if (iVar1 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  iVar1 = rtsp_digst(cmdstr);
  if (iVar1 == 0) {
    client->rtp_send = 0;
    client->ePlayState = RTSP_PLAY_STATE_STOP;
    memset(head_str,0,0x400);
    sprintf(head_str,DAT_0002416c,cseq,*(char **)(DAT_00024168 + client->index * 4));
    printf(DAT_00024174,DAT_00024170,client->index);
    aas_thread_delete(client->iThreadId);
    client->iThreadId = -1;
    buflen = strlen(head_str);
    do_client_send(client,head_str,buflen);
    printf(DAT_00024174,DAT_00024178,client->index);
    rtsp_deinit_client(client);
  }
  else {
    rtsp_digst_fault(client,cseq);
  }
  return;
}


// ==== get_message @ 0002417c

int get_message(char *buf,char *result,char *left_str,char *right_str)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char *right_str_local;
  char *left_str_local;
  char *result_local;
  char *buf_local;
  int pos1;
  int pos;
  int buflen;
  int right_len;
  int left_len;
  
  sVar1 = strlen(left_str);
  sVar2 = strlen(right_str);
  sVar3 = strlen(buf);
  iVar4 = aa_find_str_from_buf(buf,sVar3,left_str,sVar1,0);
  if (iVar4 < 0) {
    iVar4 = -1;
  }
  else {
    iVar5 = aa_find_str_from_buf(buf + iVar4,sVar3 - iVar4,right_str,sVar2,0);
    if (iVar5 < 0) {
      iVar4 = -1;
    }
    else {
      memcpy(result,buf + iVar4 + sVar1,iVar5 - sVar1);
      iVar4 = 0;
    }
  }
  return iVar4;
}


// ==== getport @ 0002427c

int getport(char *port_str)

{
  size_t sVar1;
  int iVar2;
  char *port_str_local;
  char tmpstr [1024];
  int len;
  int i;
  
  memset(tmpstr,0,0x400);
  sVar1 = strlen(port_str);
  for (i = 0; (i < (int)sVar1 && (port_str[i] != '-')); i = i + 1) {
    tmpstr[i] = port_str[i];
  }
  iVar2 = atoi(tmpstr);
  return iVar2;
}


// ==== bc_describe @ 00024350

void bc_describe(char *cmdstr,rtsp_client_t *client)

{
  int iVar1;
  size_t sVar2;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char IpAddr [24];
  char IpType [12];
  char cUrl [256];
  char send_str [2048];
  char cseq_str [1024];
  char rtsp_str [1024];
  char tmp_str [1024];
  char head_str [1024];
  int iVideoTpye;
  int res;
  char *enc_type;
  int cseq;
  
  memset(cUrl,0,0x100);
  iVar1 = get_message(cmdstr,cUrl,DAT_000246ec,DAT_000246e8);
  if (iVar1 == 0) {
    strcpy(client->cUrl,cUrl);
  }
  printf(DAT_000246f0,0x67,client->cUrl);
  IpType[0] = '\0';
  IpType[1] = '\0';
  IpType[2] = '\0';
  IpType[3] = '\0';
  IpType[4] = '\0';
  IpType[5] = '\0';
  IpType[6] = '\0';
  IpType[7] = '\0';
  IpType[8] = '\0';
  IpType[9] = '\0';
  IpType[10] = '\0';
  IpType[0xb] = '\0';
  IpAddr._0_4_ = *(undefined4 *)DAT_000246f4;
  IpAddr._4_4_ = *(undefined4 *)(DAT_000246f4 + 4);
  IpAddr[8] = '\0';
  IpAddr[9] = '\0';
  IpAddr[10] = '\0';
  IpAddr[0xb] = '\0';
  IpAddr[0xc] = '\0';
  IpAddr[0xd] = '\0';
  IpAddr[0xe] = '\0';
  IpAddr[0xf] = '\0';
  IpAddr[0x10] = '\0';
  IpAddr[0x11] = '\0';
  IpAddr[0x12] = '\0';
  IpAddr[0x13] = '\0';
  IpAddr[0x14] = '\0';
  IpAddr[0x15] = '\0';
  IpAddr[0x16] = '\0';
  IpAddr[0x17] = '\0';
  sprintf(IpType,DAT_000246f8,client->IpType);
  if (client->IpType == 6) {
    memset(IpAddr,0,0x18);
    strcpy(IpAddr,DAT_000246fc);
  }
  memset(cseq_str,0,0x400);
  iVar1 = get_message(cmdstr,cseq_str,DAT_00024704,DAT_00024700);
  if (iVar1 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  memset(rtsp_str,0,0x400);
  sprintf(rtsp_str,DAT_0002470c,IpType,IpAddr,0x60,0x60,DAT_00024708,0x60);
  sprintf(head_str,DAT_00024710);
  strcat(rtsp_str,head_str);
  memset(head_str,0,0x400);
  sVar2 = strlen(rtsp_str);
  sprintf(head_str,DAT_00024714,cseq,client->cUrl,sVar2);
  memset(send_str,0,0x800);
  sprintf(send_str,DAT_00024718,head_str,rtsp_str);
  sVar2 = strlen(send_str);
  do_client_send(client,send_str,sVar2);
  return;
}


// ==== bc_setup @ 0002471c

void bc_setup(char *cmdstr,rtsp_client_t *client)

{
  int iVar1;
  size_t sVar2;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char transport_str [1024];
  char client_port_str [1024];
  char cseq_str [1024];
  char head_str [1024];
  int res;
  int cmdlen;
  int cseq;
  
  strlen(cmdstr);
  memset(cseq_str,0,0x400);
  iVar1 = get_message(cmdstr,cseq_str,DAT_00024aa8,DAT_00024aa4);
  if (iVar1 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  memset(client_port_str,0,0x400);
  iVar1 = get_message(cmdstr,client_port_str,DAT_00024aac,DAT_00024aa4);
  if (iVar1 != 0) {
    sprintf(client_port_str,DAT_00024ab0);
  }
  memset(transport_str,0,0x400);
  iVar1 = get_message(cmdstr,transport_str,DAT_00024ab4,DAT_00024aa4);
  if (iVar1 != 0) {
    sprintf(transport_str,DAT_00024ab8);
  }
  sVar2 = strlen(transport_str);
  iVar1 = aa_find_str_from_buf(transport_str,sVar2,DAT_00024abc,3,0);
  if (iVar1 < 0) {
    log_print_app(1,DAT_00024ac8,DAT_00024ac4,0xb9,DAT_00024acc);
    client->rtp_tcp = 0;
  }
  else {
    log_print_app(1,DAT_00024ac8,DAT_00024ac4,0xb3,DAT_00024ac0);
    client->rtp_tcp = 1;
  }
  if (client->rtp_tcp == 0) {
    memset(head_str,0,0x400);
    sprintf(head_str,DAT_00024ad4,cseq,transport_str,(client->index + 0x7499) * 2,
            (client->index + 0x7497) * 2 + 5,*(char **)(DAT_00024ad0 + client->index * 4));
  }
  else {
    sprintf(head_str,DAT_00024ad8,cseq,transport_str,*(char **)(DAT_00024ad0 + client->index * 4));
  }
  sVar2 = strlen(head_str);
  do_client_send(client,head_str,sVar2);
  return;
}


// ==== bc_play @ 00024adc

void bc_play(char *cmdstr,rtsp_client_t *client)

{
  int iVar1;
  size_t buflen;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char cseq_str [1024];
  char head_str [1024];
  int res;
  longlong RunTime;
  int cseq;
  
  aas_get_sys_run_time64();
  memset(cseq_str,0,0x400);
  iVar1 = get_message(cmdstr,cseq_str,DAT_00024bd0,DAT_00024bcc);
  if (iVar1 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  sprintf(head_str,DAT_00024bd8,cseq,*(char **)(DAT_00024bd4 + client->index * 4));
  buflen = strlen(head_str);
  do_client_send(client,head_str,buflen);
  return;
}


// ==== bc_teardown @ 00024bdc

void bc_teardown(char *cmdstr,rtsp_client_t *client)

{
  int iVar1;
  size_t buflen;
  longlong param1;
  rtsp_client_t *client_local;
  char *cmdstr_local;
  char cseq_str [1024];
  char head_str [1024];
  int res;
  int cseq;
  
  param1 = aas_get_sys_run_time64();
  printf(DAT_00024d44,param1);
  memset(cseq_str,0,0x400);
  iVar1 = get_message(cmdstr,cseq_str,DAT_00024d4c,DAT_00024d48);
  if (iVar1 == 0) {
    cseq = atoi(cseq_str);
  }
  else {
    cseq = 0;
  }
  client->rtp_send = 0;
  client->ePlayState = RTSP_PLAY_STATE_STOP;
  memset(head_str,0,0x400);
  sprintf(head_str,DAT_00024d54,cseq,*(char **)(DAT_00024d50 + client->index * 4));
  printf(DAT_00024d5c,DAT_00024d58,client->index);
  buflen = strlen(head_str);
  do_client_send(client,head_str,buflen);
  rtsp_deinit_client(client);
  printf(DAT_00024d5c,DAT_00024d60,client->index);
  return;
}


// ==== bc_do_command @ 00024d64

void bc_do_command(char *cmdstr,int cmdlen,rtsp_client_t *client)

{
  size_t sVar1;
  int iVar2;
  rtsp_client_t *client_local;
  int cmdlen_local;
  char *cmdstr_local;
  
  sVar1 = strlen(DAT_00024ea4);
  iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00024ea4,sVar1,0);
  if (iVar2 < 0) {
    sVar1 = strlen(DAT_00024ea8);
    iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00024ea8,sVar1,0);
    if (iVar2 < 0) {
      sVar1 = strlen(DAT_00024eac);
      iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00024eac,sVar1,0);
      if (iVar2 < 0) {
        sVar1 = strlen(DAT_00024eb0);
        iVar2 = aa_find_str_from_buf(cmdstr,cmdlen,DAT_00024eb0,sVar1,0);
        if (-1 < iVar2) {
          bc_teardown(cmdstr,client);
        }
      }
      else {
        bc_play(cmdstr,client);
      }
    }
    else {
      bc_setup(cmdstr,client);
    }
  }
  else {
    bc_describe(cmdstr,client);
  }
  return;
}


// ==== aas_malloc_do @ 00024eb4

int aas_malloc_do(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_00024ee4)();
  if (iVar1 != 0) {
    (*DAT_00024ee8)(iVar1,0,param_1);
  }
  return iVar1;
}


// ==== aas_free @ 00024eec

undefined4 aas_free(void)

{
  (*DAT_00024f00)();
  return 0;
}


// ==== aas_mem_init @ 00024f04

undefined4 aas_mem_init(void)

{
  return 0;
}


// ==== aas_mem_get_info @ 00024f0c

undefined4 aas_mem_get_info(void)

{
  return 0xffffffff;
}


// ==== aas_mem_deinit @ 00024f14

undefined4 aas_mem_deinit(void)

{
  return 0;
}


// ==== aas_yuv420sp_roi_resize @ 00024f1c

undefined4
aas_yuv420sp_roi_resize
          (int param_1,uint param_2,uint param_3,int param_4,ushort param_5,ushort param_6,
          ushort param_7,ushort param_8,ushort param_9,int param_10)

{
  code *pcVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined2 *puVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 local_1060;
  undefined4 uStack_105c;
  ushort *local_1054;
  int local_1050;
  undefined4 uStack_104c;
  ushort local_1028 [1024];
  short local_828 [1026];
  
  pcVar1 = DAT_000254d4;
  uVar21 = (uint)param_6;
  uVar22 = (uint)param_7;
  uVar23 = (uint)param_8;
  uVar15 = (uint)param_9;
  if (param_10 == 0 || param_1 == 0) {
    (*DAT_000254fc)(DAT_0002550c);
    return 0xffffffff;
  }
  if (((param_2 | param_3) & 1) != 0) {
    (*DAT_000254fc)(DAT_00025508);
    return 0xffffffff;
  }
  if (uVar15 == 0 || uVar23 == 0) {
    (*DAT_000254fc)(DAT_00025504);
    return 0xffffffff;
  }
  uVar25 = (*DAT_000254d4)(param_4 + (uint)(param_6 >> 1));
  uVar5 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uVar26 = (*pcVar1)((uint)param_5 + (uint)(param_7 >> 1));
  uVar6 = (undefined4)((ulonglong)uVar26 >> 0x20);
  if ((int)(uVar21 * uVar15) < (int)(uVar23 * uVar22)) {
    uVar27 = (*pcVar1)(uVar23 * uVar22);
    pcVar2 = DAT_000254d8;
    uVar28 = (*pcVar1)(uVar15);
    (*pcVar2)((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
              (int)((ulonglong)uVar28 >> 0x20));
    uVar17 = (*DAT_000254dc)();
    uVar3 = uVar22;
  }
  else {
    uVar27 = (*pcVar1)();
    pcVar2 = DAT_000254d8;
    uVar28 = (*pcVar1)(uVar23);
    (*pcVar2)((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
              (int)((ulonglong)uVar28 >> 0x20));
    uVar3 = (*DAT_000254dc)();
    uVar17 = uVar21;
  }
  if ((int)uVar17 < 0) {
    uVar17 = uVar17 + 3;
  }
  if ((int)uVar3 < 0) {
    uVar3 = uVar3 + 3;
  }
  uVar16 = uVar3 & 0xfffffffc;
  uVar24 = uVar17 & 0xfffffffc;
  if (((int)param_2 < (int)(param_4 + uVar21)) || ((int)param_3 < (int)(param_5 + uVar22))) {
    (*DAT_000254fc)(DAT_00025500);
    return 0xffffffff;
  }
  uVar29 = (*pcVar1)((int)uVar24 >> 1);
  pcVar2 = DAT_000254e0;
  uVar7 = (undefined4)((ulonglong)uVar29 >> 0x20);
  uVar27 = (*DAT_000254e0)((int)uVar25,uVar5,(int)uVar29,uVar7);
  uVar30 = (*pcVar1)((int)uVar16 >> 1);
  uVar28 = (*pcVar2)((int)uVar26,uVar6);
  pcVar2 = DAT_000254e4;
  uVar25 = (*DAT_000254e4)((int)uVar25,uVar5,(int)uVar29,uVar7);
  uVar26 = (*pcVar2)((int)uVar26,uVar6,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
  pcVar2 = DAT_000254e8;
  (*DAT_000254e8)(local_1028,0,0x800);
  (*pcVar2)(local_828,0,0x800);
  pcVar2 = DAT_000254ec;
  iVar4 = (*DAT_000254ec)((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0);
  if (iVar4 != 0) {
    uVar25 = (*DAT_000254d4)(uVar24);
    uVar27 = 0;
  }
  uStack_104c = (undefined4)((ulonglong)uVar25 >> 0x20);
  local_1050 = (int)uVar25;
  iVar4 = (*pcVar2)((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0);
  if (iVar4 != 0) {
    uVar26 = (*pcVar1)(uVar16);
    uVar28 = 0;
  }
  uVar25 = (*pcVar1)(param_2);
  pcVar2 = DAT_000254f0;
  iVar4 = (*DAT_000254f0)(local_1050,uStack_104c,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
  if (iVar4 != 0) {
    uVar27 = (*DAT_000254d4)(param_2 - uVar24);
  }
  uVar25 = (*pcVar1)(param_3);
  iVar4 = (*pcVar2)((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar25,
                    (int)((ulonglong)uVar25 >> 0x20));
  if (iVar4 != 0) {
    uVar28 = (*DAT_000254d4)(param_3 - uVar16);
  }
  pcVar1 = DAT_000254f4;
  uStack_105c = (undefined4)((ulonglong)uVar28 >> 0x20);
  local_1060 = (undefined4)uVar28;
  uVar21 = (*DAT_000254f4)((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  pcVar2 = DAT_000254f8;
  uVar22 = (*pcVar1)(local_1060,uStack_105c);
  uVar17 = uVar17 & 0xfffc;
  iVar4 = (*pcVar2)(uVar17 << 0x10,uVar23);
  uVar24 = 0;
  iVar8 = 0;
  puVar10 = local_1028;
  do {
    iVar8 = iVar8 + 1;
    if (uVar24 >> 0x10 < uVar17) {
      *puVar10 = (ushort)(uVar24 >> 0x10);
    }
    else {
      *puVar10 = (short)uVar17 - 1;
    }
    uVar24 = uVar24 + iVar4;
    puVar10 = puVar10 + 1;
  } while (iVar8 < (int)uVar23);
  iVar4 = (*pcVar2)(uVar16 << 0x10,uVar15);
  uVar17 = 0;
  iVar8 = 0;
  psVar11 = local_828;
  do {
    iVar8 = iVar8 + 1;
    if (uVar17 >> 0x10 < (uVar3 & 0xfffc)) {
      *psVar11 = (short)(uVar17 >> 0x10);
    }
    else {
      *psVar11 = (short)uVar16 + -1;
    }
    uVar17 = uVar17 + iVar4;
    psVar11 = psVar11 + 1;
  } while (iVar8 < (int)uVar15);
  iVar4 = 0;
  local_1054 = (ushort *)(local_828 + 1);
  local_1050 = 0;
  do {
    iVar20 = (uint)local_1054[-1] + (uVar22 & 0xffff);
    iVar12 = iVar20 * param_2 + param_1;
    puVar10 = local_1028;
    iVar13 = ((uint)*local_1054 + (uVar22 & 0xffff)) * param_2 + param_1;
    puVar19 = (undefined2 *)(param_10 + uVar23 * (local_1050 >> 1) + uVar23 * uVar15 + -2);
    iVar18 = uVar23 + iVar4;
    iVar8 = 0;
    puVar14 = (undefined1 *)(param_10 + iVar4 + 1);
    do {
      uVar17 = (uint)*puVar10 + (uVar21 & 0xffff);
      iVar9 = (uint)puVar10[1] + (uVar21 & 0xffff);
      puVar19 = puVar19 + 1;
      *puVar19 = *(undefined2 *)
                  (param_1 + (iVar20 >> 1) * param_2 + param_3 * param_2 + (uVar17 & 0xfffffffe));
      puVar10 = puVar10 + 2;
      puVar14[-1] = *(undefined1 *)(iVar12 + uVar17);
      *puVar14 = *(undefined1 *)(iVar12 + iVar9);
      *(undefined1 *)(param_10 + iVar18 + iVar8) = *(undefined1 *)(iVar13 + uVar17);
      iVar8 = iVar8 + 2;
      puVar14[iVar18 - iVar4] = *(undefined1 *)(iVar13 + iVar9);
      puVar14 = puVar14 + 2;
    } while (iVar8 < (int)uVar23);
    local_1050 = local_1050 + 2;
    iVar4 = uVar23 + iVar18;
    local_1054 = local_1054 + 2;
  } while (local_1050 < (int)uVar15);
  return 0;
}


// ==== yuv420sp_roi_copy @ 00025510

undefined4
yuv420sp_roi_copy(int param_1,int param_2,int param_3,int param_4,ushort param_5,ushort param_6,
                 ushort param_7,int param_8)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  pcVar1 = DAT_000255e8;
  uVar2 = (uint)param_7;
  iVar4 = param_1 + param_2 * (uint)param_5 + param_4;
  uVar3 = (uint)param_6;
  if (uVar2 != 0) {
    iVar5 = 0;
    iVar6 = param_8;
    do {
      iVar5 = iVar5 + 1;
      (*pcVar1)(iVar6,iVar4,uVar3);
      iVar4 = iVar4 + param_2;
      iVar6 = iVar6 + uVar3;
    } while (iVar5 < (int)uVar2);
  }
  pcVar1 = DAT_000255e8;
  param_1 = param_1 + param_2 * (uint)(param_5 >> 1) + param_2 * param_3 + param_4;
  param_8 = uVar2 * uVar3 + param_8;
  if (param_7 >> 1 != 0) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      (*pcVar1)(param_8,param_1,uVar3);
      param_1 = param_1 + param_2;
      param_8 = param_8 + uVar3;
    } while (iVar4 < (int)(uint)(param_7 >> 1));
  }
  return 0;
}


// ==== aas_toup @ 000255ec

undefined4 aas_toup(byte *param_1)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  
  if (param_1 == (byte *)0x0) {
    return 0xffffffff;
  }
  iVar1 = (*DAT_00025640)();
  if (0 < iVar1) {
    pbVar3 = param_1;
    do {
      pbVar2 = pbVar3 + 1;
      if (*pbVar3 - 0x61 < 0x1a) {
        *pbVar3 = *pbVar3 - 0x20;
      }
      pbVar3 = pbVar2;
    } while (pbVar2 != param_1 + iVar1);
  }
  return 0;
}


// ==== aas_get_file_size @ 00025644

undefined4 aas_get_file_size(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_60 [44];
  undefined4 local_34;
  
  (*DAT_00025688)(auStack_60,0,0x58);
  iVar1 = (*DAT_0002568c)(param_1,auStack_60);
  if (iVar1 < 0) {
    local_34 = 0xffffffff;
  }
  return local_34;
}


// ==== aas_get_file_name @ 00025690

undefined4 aas_get_file_name(char *param_1,char *param_2,uint param_3,uint param_4)

{
  char cVar1;
  code *pcVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  
  pcVar3 = DAT_0002576c;
  pcVar2 = DAT_00025764;
  bVar7 = param_2 == (char *)0x0;
  uVar4 = 0;
  if (!bVar7) {
    uVar4 = param_3;
  }
  if ((bVar7 || param_3 == 0) || (int)uVar4 < 0) {
    param_4 = 1;
  }
  if ((!bVar7 && param_3 != 0) && (int)uVar4 >= 0) {
    param_4 = 0;
  }
  if (param_1 == (char *)0x0) {
    param_4 = param_4 | 1;
  }
  if (param_4 != 0) {
    return 0xffffffff;
  }
  (*DAT_00025764)(DAT_00025768,param_1);
  uVar4 = (*pcVar3)(param_1);
  iVar5 = uVar4 - 1;
  if (iVar5 < 0) {
    if (uVar4 == 0) goto LAB_0002570c;
  }
  else {
    pcVar6 = param_1 + iVar5;
    cVar1 = param_1[iVar5];
    while (cVar1 != '/') {
      bVar7 = iVar5 == 0;
      iVar5 = iVar5 + -1;
      if (bVar7) goto LAB_0002570c;
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
  }
  param_1 = param_1 + iVar5 + 1;
  uVar4 = (*pcVar3)(param_1);
  if (param_3 < uVar4) {
    return 0xffffffff;
  }
LAB_0002570c:
  (*DAT_00025770)(param_2,param_1,uVar4);
  (*pcVar2)(DAT_00025774,param_2);
  return 0;
}


// ==== aas_get_file_path @ 00025778

undefined4 aas_get_file_path(char *param_1,char *param_2,int param_3,uint param_4)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  
  pcVar2 = DAT_00025840;
  bVar6 = param_2 == (char *)0x0;
  iVar4 = 0;
  if (!bVar6) {
    iVar4 = param_3;
  }
  if ((bVar6 || param_3 == 0) || iVar4 < 0) {
    param_4 = 1;
  }
  if ((!bVar6 && param_3 != 0) && iVar4 >= 0) {
    param_4 = 0;
  }
  if (param_1 == (char *)0x0) {
    param_4 = param_4 | 1;
  }
  if (param_4 != 0) {
    return 0xffffffff;
  }
  (*DAT_00025840)(DAT_00025844,param_1);
  iVar3 = (*DAT_00025848)(param_1);
  iVar4 = iVar3 + -1;
  if (iVar4 < 0) {
    if (iVar3 == 0) {
      return 0xffffffff;
    }
  }
  else {
    pcVar5 = param_1 + iVar4;
    cVar1 = param_1[iVar4];
    while (cVar1 != '/') {
      bVar6 = iVar4 == 0;
      iVar4 = iVar4 + -1;
      if (bVar6) {
        return 0xffffffff;
      }
      pcVar5 = pcVar5 + -1;
      cVar1 = *pcVar5;
    }
    if (param_3 <= iVar4) {
      return 0xffffffff;
    }
  }
  (*DAT_0002584c)(param_2,param_1,iVar4 + 1);
  (*pcVar2)(DAT_00025850,param_2);
  return 0;
}


// ==== aas_has_file @ 00025854

bool aas_has_file(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_00025870)(param_1,0);
  return iVar1 == 0;
}


// ==== ak_set_time @ 00025874

undefined4 ak_set_time(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  code *pcVar3;
  int extraout_r2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int local_28;
  int local_24;
  
  (*DAT_00025960)(&local_28,0);
  pcVar3 = DAT_00025968;
  lVar2 = (longlong)local_28 * 1000 +
          (longlong)
          ((int)((longlong)DAT_00025964 * (longlong)local_24 >> 0x26) - (local_24 >> 0x1f));
  uVar4 = (uint)lVar2;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  local_28 = (*DAT_00025968)(param_1,param_2,1000,0);
  (*pcVar3)(param_1,param_2,1000,0);
  bVar7 = uVar5 <= param_2;
  if (param_2 == uVar5) {
    bVar7 = uVar4 <= param_1;
  }
  local_24 = extraout_r2 * 1000;
  uVar6 = param_3 * 1000;
  uVar1 = (int)uVar6 >> 0x1f;
  if (bVar7) {
    param_2 = param_2 - (uVar5 + (param_1 < uVar4));
    bVar7 = uVar1 <= param_2;
    if (param_2 == uVar1) {
      bVar7 = uVar6 <= param_1 - uVar4;
    }
    if (!bVar7 || param_2 == uVar1 && param_1 - uVar4 == uVar6) goto LAB_0002591c;
  }
  else {
    uVar5 = uVar5 - (param_2 + (uVar4 < param_1));
    bVar7 = uVar1 <= uVar5;
    if (uVar5 == uVar1) {
      bVar7 = uVar6 <= uVar4 - param_1;
    }
    if (!bVar7 || uVar5 == uVar1 && uVar4 - param_1 == uVar6) goto LAB_0002591c;
  }
  (*DAT_00025970)(&local_28,0);
LAB_0002591c:
  *DAT_0002596c = 1;
  return 0;
}


// ==== aa_timed @ 00025974

undefined4 aa_timed(void)

{
  return *DAT_00025980;
}


// ==== aa_system_state_get @ 00025984

undefined4 aa_system_state_get(void)

{
  return *(undefined4 *)(DAT_00025990 + 4);
}


// ==== aa_system_state_set @ 00025994

undefined4 aa_system_state_set(undefined4 param_1)

{
  *(undefined4 *)(DAT_000259a4 + 4) = param_1;
  return 0;
}


// ==== ak_get_time @ 000259a8

undefined4 ak_get_time(longlong *param_1)

{
  int local_10;
  int local_c;
  
  (*DAT_000259f8)(&local_10,0);
  *param_1 = (longlong)local_10 * 1000 +
             (longlong)
             ((int)((longlong)local_c * (longlong)DAT_000259fc >> 0x26) - (local_c >> 0x1f));
  return 0;
}


// ==== aas_get_sys_run_time64 @ 00025a00

longlong aas_get_sys_run_time64(void)

{
  int local_10;
  int local_c;
  
  (*DAT_00025a4c)(1,&local_10);
  return (longlong)local_10 * 1000 +
         (longlong)((int)((longlong)local_c * (longlong)DAT_00025a50 >> 0x32) - (local_c >> 0x1f));
}


// ==== aas_get_sys_run_time_s @ 00025a54

void aas_get_sys_run_time_s(void)

{
  undefined1 local_10 [12];
  
  (*DAT_00025a7c)(1,local_10);
  return;
}


// ==== aas_get_local_time64 @ 00025a80

void aas_get_local_time64(void)

{
  undefined1 local_c [8];
  
  (*DAT_00025aac)(local_c);
  return;
}


// ==== aas_get_date_time64 @ 00025ab0

longlong aas_get_date_time64(void)

{
  int local_10;
  int local_c;
  
  (*DAT_00025afc)(&local_10,0);
  return (longlong)local_10 * 1000 +
         (longlong)((int)((longlong)local_c * (longlong)DAT_00025b00 >> 0x26) - (local_c >> 0x1f));
}


// ==== aas_get_hms_time64 @ 00025b04

char * aas_get_hms_time64(void)

{
  char *pcVar1;
  int *piVar2;
  undefined1 auStack_14 [8];
  
  (*DAT_00025b54)(auStack_14);
  piVar2 = (int *)(*DAT_00025b58)(auStack_14);
  pcVar1 = DAT_00025b5c;
  (*DAT_00025b60)(DAT_00025b5c,DAT_00025b64,piVar2[2],piVar2[1],*piVar2);
  return pcVar1;
}


// ==== aas_string_to_seconds @ 00025b68

undefined4 aas_string_to_seconds(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [24];
  
  pcVar1 = DAT_00025c04;
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = (*DAT_00025c04)();
  iVar3 = (*pcVar1)(DAT_00025c08);
  if (iVar2 == iVar3) {
    (*DAT_00025c10)(param_1,DAT_00025c0c,auStack_28,auStack_2c,auStack_30,auStack_34,auStack_38,
                    auStack_3c);
    uVar4 = (*DAT_00025c14)(auStack_3c);
    return uVar4;
  }
  return 0;
}


// ==== aas_string_to_secondsT @ 00025c18

undefined4 aas_string_to_secondsT(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  int local_28 [6];
  
  pcVar1 = DAT_00025cd0;
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = (*DAT_00025cd0)();
  iVar3 = (*pcVar1)(DAT_00025cd4);
  if (iVar2 == iVar3) {
    (*DAT_00025cdc)(param_1,DAT_00025cd8,local_28,&local_2c,auStack_30,auStack_34,auStack_38,
                    auStack_3c);
    local_28[0] = local_28[0] + -0x76c;
    local_2c = local_2c + -1;
    uVar4 = (*DAT_00025ce0)(auStack_3c);
    return uVar4;
  }
  return 0;
}


// ==== aas_seconds_to_stringT @ 00025ce4

char * aas_seconds_to_stringT(undefined4 param_1)

{
  char *pcVar1;
  int *piVar2;
  undefined4 local_14 [2];
  
  local_14[0] = param_1;
  piVar2 = (int *)(*DAT_00025d54)(local_14);
  pcVar1 = DAT_00025d58;
  (*DAT_00025d5c)(DAT_00025d58,DAT_00025d60,piVar2[5] + 0x76c,piVar2[4] + 1,piVar2[3],piVar2[2],
                  piVar2[1],*piVar2);
  return pcVar1;
}


// ==== aas_get_date_to_string @ 00025d64

char * aas_get_date_to_string(void)

{
  char *param0;
  code *pcVar1;
  int *piVar2;
  undefined4 local_14 [2];
  
  local_14[0] = (*DAT_00025de0)(0);
  pcVar1 = DAT_00025dec;
  param0 = DAT_00025de8;
  piVar2 = (int *)(*DAT_00025de4)(local_14);
  (*pcVar1)(param0,DAT_00025df0,piVar2[5] + 0x76c,piVar2[4] + 1,piVar2[3],piVar2[2],piVar2[1],
            *piVar2);
  return param0;
}


// ==== aa_rect_right @ 00025df4

int aa_rect_right(int *param_1)

{
  return *param_1 + param_1[2];
}


// ==== aa_rect_bottom @ 00025e04

int aa_rect_bottom(int param_1)

{
  return *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc);
}


// ==== aa_rect_intersection @ 00025e14

undefined4 aa_rect_intersection(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  iVar4 = param_2[1];
  iVar6 = param_1[1];
  if (iVar2 < iVar1) {
    iVar3 = iVar1;
  }
  else {
    iVar3 = iVar2;
  }
  iVar5 = iVar4;
  if (iVar4 < iVar6) {
    iVar5 = iVar6;
  }
  if (iVar2 + param_2[2] < iVar1 + param_1[2]) {
    iVar1 = (iVar2 + param_2[2]) - iVar3;
  }
  else {
    iVar1 = (iVar1 + param_1[2]) - iVar3;
  }
  if (iVar6 + param_1[3] < iVar4 + param_2[3]) {
    iVar2 = (iVar6 + param_1[3]) - iVar5;
  }
  else {
    iVar2 = (iVar4 + param_2[3]) - iVar5;
  }
  iVar4 = iVar2;
  if (0 < iVar2) {
    iVar4 = iVar1;
  }
  if (iVar4 < 1) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
    return 1;
  }
  *param_3 = iVar3;
  param_3[1] = iVar5;
  param_3[2] = iVar1;
  param_3[3] = iVar2;
  return 1;
}


// ==== aa_pt_in_rect @ 00025eac

bool aa_pt_in_rect(int *param_1,int *param_2)

{
  if ((*param_1 < *param_2) && (*param_2 < *param_1 + param_1[2])) {
    if (param_1[1] < param_2[1]) {
      return param_2[1] < param_1[1] + param_1[3];
    }
  }
  return false;
}


// ==== cross_product @ 00025efc

int cross_product(int *param_1,int *param_2,int *param_3)

{
  return (param_3[1] - param_1[1]) * (*param_2 - *param_1) -
         (param_2[1] - param_1[1]) * (*param_3 - *param_1);
}


// ==== aa_pt_in_triangle @ 00025f38

bool aa_pt_in_triangle(int *param_1,int *param_2,int *param_3,int *param_4)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  pcVar1 = DAT_0002606c;
  iVar9 = *param_4;
  iVar7 = *param_3;
  iVar10 = param_3[1];
  iVar6 = param_4[1];
  iVar11 = *param_2;
  iVar12 = param_2[1];
  iVar3 = *param_1;
  iVar5 = param_1[1];
  iVar8 = (iVar9 - iVar7) * (iVar5 - iVar10) - (iVar3 - iVar7) * (iVar6 - iVar10);
  iVar6 = (iVar5 - iVar6) * (iVar11 - iVar9) - (iVar12 - iVar6) * (iVar3 - iVar9);
  uVar13 = (*DAT_0002606c)((iVar5 - iVar12) * (iVar7 - iVar11) -
                           (iVar3 - iVar11) * (iVar10 - iVar12));
  pcVar2 = DAT_00026070;
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar3 = (*DAT_00026070)((int)uVar13,uVar4,0,0);
  if (iVar3 != 0) {
    uVar14 = (*pcVar1)(iVar8);
    iVar3 = (*pcVar2)((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
    if (iVar3 != 0) {
      uVar14 = (*pcVar1)(iVar6);
      iVar3 = (*pcVar2)((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
      if (iVar3 != 0) {
        return true;
      }
    }
  }
  pcVar2 = DAT_00026074;
  iVar3 = (*DAT_00026074)((int)uVar13,uVar4,0,0);
  if (iVar3 == 0) {
    return false;
  }
  uVar13 = (*pcVar1)(iVar8);
  iVar3 = (*pcVar2)((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0);
  if (iVar3 == 0) {
    return false;
  }
  uVar13 = (*DAT_0002606c)(iVar6);
  iVar3 = (*pcVar2)((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0);
  return iVar3 != 0;
}


// ==== aa_rect_line_is_intersected_yd @ 00026078

uint aa_rect_line_is_intersected_yd(int *param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint local_2c;
  
  pcVar1 = DAT_000262c0;
  iVar7 = *param_2;
  iVar9 = param_2[1];
  iVar6 = *param_3 - iVar7;
  iVar5 = param_3[1] - iVar9;
  if (iVar6 == 0) {
    uVar8 = 0;
  }
  else {
    iVar4 = *param_1;
    iVar2 = (*DAT_000262c0)(iVar5 * (iVar4 - iVar7),iVar6);
    iVar3 = param_1[1];
    iVar2 = iVar2 + iVar9;
    if (iVar2 < iVar3) {
      uVar8 = 0;
    }
    else {
      if (iVar3 + param_1[3] < iVar2) {
        uVar8 = 0;
        goto LAB_0002614c;
      }
      (*DAT_000262c8)(0,DAT_000262d4,DAT_000262d0,0x2f8,DAT_000262e0,iVar2,iVar3,iVar3 + param_1[3])
      ;
      uVar8 = 1;
      iVar9 = param_2[1];
      iVar4 = *param_1;
      iVar7 = *param_2;
      iVar3 = param_1[1];
    }
    iVar7 = (*pcVar1)(iVar5 * ((iVar4 + param_1[2]) - iVar7),iVar6);
    if ((iVar3 <= iVar7 + iVar9) && (iVar2 <= iVar3 + param_1[3])) {
      (*DAT_000262c8)(0,DAT_000262d4,DAT_000262d0,DAT_000262cc,DAT_000262c4,iVar7 + iVar9,iVar3,
                      iVar3 + param_1[3]);
      uVar8 = 1;
    }
  }
LAB_0002614c:
  pcVar1 = DAT_000262c0;
  if (iVar5 == 0) {
    local_2c = 0;
  }
  else {
    iVar9 = param_2[1];
    iVar3 = param_1[1];
    iVar7 = (*DAT_000262c0)(iVar6 * (iVar3 - iVar9),iVar5);
    iVar4 = *param_2;
    iVar2 = *param_1;
    iVar7 = iVar7 + iVar4;
    if ((iVar7 < iVar2) || (iVar2 + param_1[2] < iVar7)) {
      local_2c = 0;
    }
    else {
      (*DAT_000262c8)(0,DAT_000262d4,DAT_000262d0,DAT_000262dc,DAT_000262d8,iVar7,iVar2,
                      iVar2 + param_1[2]);
      local_2c = 1;
      iVar4 = *param_2;
      iVar9 = param_2[1];
      iVar2 = *param_1;
      iVar3 = param_1[1];
    }
    iVar5 = (*pcVar1)(iVar6 * ((iVar3 + param_1[3]) - iVar9),iVar5);
    iVar5 = iVar5 + iVar4;
    if ((iVar2 <= iVar5) && (iVar5 <= iVar2 + param_1[2])) {
      (*DAT_000262c8)(0,DAT_000262d4,DAT_000262d0,0x310,DAT_000262e4,iVar5,iVar2,iVar2 + param_1[2])
      ;
      return uVar8;
    }
    local_2c = local_2c & uVar8;
  }
  return local_2c;
}


// ==== aa_rect_line_is_intersected @ 000262e8

uint aa_rect_line_is_intersected(int *param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar8 = *param_3;
  iVar6 = *param_2;
  iVar10 = param_3[1];
  iVar7 = param_2[1];
  iVar9 = iVar8 - iVar6;
  iVar5 = iVar10 - iVar7;
  if (iVar9 == 0) goto LAB_000263a0;
  iVar4 = *param_1;
  iVar2 = (*DAT_000264a8)(iVar5 * (iVar4 - iVar6),iVar9);
  iVar11 = param_1[1];
  iVar2 = iVar2 + iVar7;
  if (iVar2 < iVar11) {
    iVar4 = iVar4 + param_1[2];
    iVar3 = (*DAT_000264a8)(iVar5 * (iVar4 - iVar6),iVar9);
    if ((iVar3 + iVar7 < iVar11) || (iVar11 + param_1[3] < iVar2)) goto LAB_000263a0;
  }
  else {
    if (iVar11 + param_1[3] < iVar2) goto LAB_000263a0;
    if ((iVar8 - iVar4) * (iVar6 - iVar4) < 0) {
      return 1;
    }
    iVar4 = iVar4 + param_1[2];
    iVar2 = (*DAT_000264a8)(iVar5 * (iVar4 - iVar6),iVar9);
    if (iVar2 + iVar7 < iVar11) goto LAB_000263a0;
  }
  if ((iVar8 - iVar4) * (iVar6 - iVar4) < 0) {
    return 1;
  }
LAB_000263a0:
  pcVar1 = DAT_000264a8;
  if (iVar5 == 0) {
    return 0;
  }
  iVar2 = param_1[1];
  iVar8 = (*DAT_000264a8)(iVar9 * (iVar2 - iVar7),iVar5);
  iVar4 = *param_1;
  if (((iVar4 <= iVar8 + iVar6) && (iVar8 + iVar6 <= iVar4 + param_1[2])) &&
     ((iVar10 - iVar2) * (iVar7 - iVar2) < 0)) {
    return 1;
  }
  iVar2 = iVar2 + param_1[3];
  iVar5 = (*pcVar1)(iVar9 * (iVar2 - iVar7),iVar5);
  if ((iVar5 + iVar6 < iVar4) || (iVar4 + param_1[2] < iVar5 + iVar6)) {
    return 0;
  }
  return (uint)((iVar10 - iVar2) * (iVar7 - iVar2)) >> 0x1f;
}


// ==== aa_rect_straight_line_is_intersected @ 000264ac

uint aa_rect_straight_line_is_intersected(int *param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar8 = *param_3;
  iVar6 = *param_2;
  iVar10 = param_3[1];
  iVar7 = param_2[1];
  iVar9 = iVar8 - iVar6;
  iVar5 = iVar10 - iVar7;
  if (iVar9 == 0) goto LAB_00026564;
  iVar4 = *param_1;
  iVar2 = (*DAT_0002666c)(iVar5 * (iVar4 - iVar6),iVar9);
  iVar11 = param_1[1];
  iVar2 = iVar2 + iVar7;
  if (iVar2 < iVar11) {
    iVar4 = iVar4 + param_1[2];
    iVar3 = (*DAT_0002666c)(iVar5 * (iVar4 - iVar6),iVar9);
    if ((iVar3 + iVar7 < iVar11) || (iVar11 + param_1[3] < iVar2)) goto LAB_00026564;
  }
  else {
    if (iVar11 + param_1[3] < iVar2) goto LAB_00026564;
    if ((iVar8 - iVar4) * (iVar6 - iVar4) < 0) {
      return 1;
    }
    iVar4 = iVar4 + param_1[2];
    iVar2 = (*DAT_0002666c)(iVar5 * (iVar4 - iVar6),iVar9);
    if (iVar2 + iVar7 < iVar11) goto LAB_00026564;
  }
  if ((iVar8 - iVar4) * (iVar6 - iVar4) < 0) {
    return 1;
  }
LAB_00026564:
  pcVar1 = DAT_0002666c;
  if (iVar5 == 0) {
    return 0;
  }
  iVar2 = param_1[1];
  iVar8 = (*DAT_0002666c)(iVar9 * (iVar2 - iVar7),iVar5);
  iVar4 = *param_1;
  if (((iVar4 <= iVar8 + iVar6) && (iVar8 + iVar6 <= iVar4 + param_1[2])) &&
     ((iVar10 - iVar2) * (iVar7 - iVar2) < 0)) {
    return 1;
  }
  iVar2 = iVar2 + param_1[3];
  iVar5 = (*pcVar1)(iVar9 * (iVar2 - iVar7),iVar5);
  if ((iVar5 + iVar6 < iVar4) || (iVar4 + param_1[2] < iVar5 + iVar6)) {
    return 0;
  }
  return (uint)((iVar10 - iVar2) * (iVar7 - iVar2)) >> 0x1f;
}


// ==== aa_rect_triangle_is_intersected @ 00026670

bool aa_rect_triangle_is_intersected(int *param_1,int *param_2,int *param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int local_74;
  int local_70;
  int local_6c;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar8 = *param_2;
  iVar7 = *param_1;
  if (iVar7 < iVar8) {
    iVar13 = iVar7 + param_1[2];
    if (iVar13 <= iVar8) {
      iVar9 = param_1[1];
      local_70 = *param_3;
      local_74 = iVar9 + param_1[3];
      goto LAB_000266a0;
    }
    iVar11 = param_2[1];
    iVar9 = param_1[1];
    if (iVar9 < iVar11) {
      local_74 = iVar9 + param_1[3];
      local_70 = *param_3;
      if ((local_74 <= iVar11) || (local_70 <= iVar7)) goto LAB_000266a4;
      local_6c = param_3[1];
      if ((iVar13 <= local_70) || (local_6c <= iVar9)) goto LAB_000266ac;
      iVar14 = *param_4;
      if ((local_6c < local_74) && (iVar7 < iVar14)) {
        iVar12 = param_4[1];
        if ((iVar14 < iVar13) && ((iVar9 < iVar12 && (iVar12 < local_74)))) {
          return true;
        }
        goto LAB_000266b4;
      }
      goto LAB_000266b0;
    }
    local_74 = iVar9 + param_1[3];
    local_70 = *param_3;
    local_6c = param_3[1];
    iVar12 = param_4[1];
    iVar14 = *param_4;
  }
  else {
    iVar9 = param_1[1];
    iVar13 = iVar7 + param_1[2];
    local_70 = *param_3;
    local_74 = iVar9 + param_1[3];
LAB_000266a0:
    iVar11 = param_2[1];
LAB_000266a4:
    local_6c = param_3[1];
LAB_000266ac:
    iVar14 = *param_4;
LAB_000266b0:
    iVar12 = param_4[1];
  }
LAB_000266b4:
  iVar5 = local_70 - iVar8;
  iVar6 = local_6c - iVar11;
  iVar2 = (iVar9 - iVar11) * iVar5;
  iVar4 = (iVar7 - iVar8) * iVar6;
  local_34 = local_74;
  local_2c = local_74;
  iVar10 = (iVar9 - local_6c) * (iVar14 - local_70) - (iVar7 - local_70) * (iVar12 - local_6c);
  iVar12 = (iVar9 - iVar12) * (iVar8 - iVar14) - (iVar7 - iVar14) * (iVar11 - iVar12);
  local_40 = iVar13;
  local_3c = iVar9;
  local_38 = iVar13;
  local_30 = iVar7;
  uVar16 = (*DAT_00026acc)(iVar2 - iVar4);
  pcVar1 = DAT_00026ad0;
  uVar3 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar14 = (*DAT_00026ad0)((int)uVar16,uVar3,0,0);
  if (iVar14 == 0) {
LAB_00026794:
    pcVar1 = DAT_00026ad4;
    iVar14 = (*DAT_00026ad4)((int)uVar16,uVar3,0,0);
    if (iVar14 == 0) goto LAB_00026850;
    uVar16 = (*DAT_00026acc)(iVar10);
    iVar14 = (*pcVar1)((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
    if (iVar14 == 0) goto LAB_00026850;
    uVar16 = (*DAT_00026acc)(iVar12);
    iVar14 = (*pcVar1)((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
    if (iVar14 == 0) goto LAB_00026850;
  }
  else {
    uVar17 = (*DAT_00026acc)(iVar10);
    iVar14 = (*pcVar1)((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0);
    if (iVar14 == 0) goto LAB_00026794;
    uVar17 = (*DAT_00026acc)(iVar12);
    iVar14 = (*pcVar1)((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0);
    if (iVar14 == 0) goto LAB_00026794;
  }
  iVar14 = aa_pt_in_triangle(&local_40,param_2,param_3,param_4);
  if (((iVar14 != 0) && (iVar14 = aa_pt_in_triangle(&local_38,param_2,param_3,param_4), iVar14 != 0)
      ) && (iVar14 = aa_pt_in_triangle(&local_30,param_2,param_3,param_4), iVar14 != 0)) {
    return true;
  }
LAB_00026850:
  pcVar1 = DAT_00026ad8;
  if (iVar5 != 0) {
    iVar14 = (*DAT_00026ad8)(iVar4,iVar5);
    iVar14 = iVar14 + iVar11;
    if ((iVar9 <= iVar14 && iVar14 <= local_74) && ((local_70 - iVar7) * (iVar8 - iVar7) < 0)) {
      return true;
    }
    iVar12 = (*pcVar1)((iVar13 - iVar8) * iVar6,iVar5);
    if ((iVar9 <= iVar12 + iVar11 && iVar14 <= local_74) &&
       ((local_70 - iVar13) * (iVar8 - iVar13) < 0)) {
      return true;
    }
  }
  pcVar1 = DAT_00026ad8;
  if (iVar6 != 0) {
    iVar2 = (*DAT_00026ad8)(iVar2,iVar6);
    iVar2 = iVar2 + iVar8;
    bVar15 = SBORROW4(iVar7,iVar2);
    iVar14 = iVar7 - iVar2;
    iVar12 = iVar7;
    if (iVar7 <= iVar2) {
      bVar15 = SBORROW4(iVar2,iVar13);
      iVar14 = iVar2 - iVar13;
      iVar12 = iVar13;
    }
    if ((iVar12 == iVar2 || iVar14 < 0 != bVar15) && ((local_6c - iVar9) * (iVar11 - iVar9) < 0)) {
      return true;
    }
    iVar9 = (*pcVar1)((local_74 - iVar11) * iVar5,iVar6);
    iVar9 = iVar9 + iVar8;
    bVar15 = SBORROW4(iVar7,iVar9);
    iVar8 = iVar7 - iVar9;
    if (iVar7 <= iVar9) {
      bVar15 = SBORROW4(iVar9,iVar13);
      iVar8 = iVar9 - iVar13;
      iVar7 = iVar13;
    }
    if ((iVar7 == iVar9 || iVar8 < 0 != bVar15) && ((local_6c - local_74) * (iVar11 - local_74) < 0)
       ) {
      return true;
    }
  }
  iVar7 = aa_rect_straight_line_is_intersected(param_1,param_3,param_4);
  if (iVar7 == 0) {
    iVar7 = aa_rect_straight_line_is_intersected(param_1,param_4,param_2);
    return iVar7 != 0;
  }
  return true;
}


// ==== aa_rect_polygon_is_intersected @ 00026adc

undefined4 aa_rect_polygon_is_intersected(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int local_7c;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if (param_3 < 3) {
    return 0;
  }
  iVar16 = *param_1;
  iVar15 = param_1[1];
  iVar18 = *param_2;
  iVar19 = param_2[1];
  iVar13 = iVar16 + param_1[2];
  iVar6 = iVar15 + param_1[3];
  local_7c = 1;
  piVar4 = param_2;
  do {
    piVar7 = piVar4 + 2;
    piVar8 = piVar4 + 4;
    if (((iVar16 < iVar18) && (iVar18 < iVar13)) && (iVar15 < iVar19)) {
      iVar11 = piVar4[2];
      if ((iVar19 < iVar6) && (iVar16 < iVar11)) {
        iVar17 = piVar4[3];
        if ((iVar13 <= iVar11) || (iVar17 <= iVar15)) goto LAB_00026be0;
        iVar9 = piVar4[4];
        if ((iVar17 < iVar6) && (iVar16 < iVar9)) {
          iVar5 = piVar4[5];
          if ((iVar9 < iVar13) && ((iVar15 < iVar5 && (iVar5 < iVar6)))) {
            return 1;
          }
          goto LAB_00026be8;
        }
      }
      else {
        iVar17 = piVar4[3];
LAB_00026be0:
        iVar9 = piVar4[4];
      }
      iVar5 = piVar4[5];
    }
    else {
      iVar11 = piVar4[2];
      iVar17 = piVar4[3];
      iVar9 = piVar4[4];
      iVar5 = piVar4[5];
    }
LAB_00026be8:
    iVar12 = iVar17 - iVar19;
    iVar1 = iVar12 * (iVar16 - iVar18);
    iVar14 = iVar11 - iVar18;
    iVar2 = iVar14 * (iVar15 - iVar19);
    iVar10 = (iVar15 - iVar5) * (iVar18 - iVar9) - (iVar16 - iVar9) * (iVar19 - iVar5);
    iVar9 = (iVar15 - iVar17) * (iVar9 - iVar11) - (iVar16 - iVar11) * (iVar5 - iVar17);
    local_40 = iVar13;
    local_3c = iVar15;
    local_38 = iVar13;
    local_34 = iVar6;
    local_30 = iVar16;
    local_2c = iVar6;
    uVar20 = (*DAT_00026fb4)(iVar2 - iVar1);
    uVar3 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar5 = (*DAT_00026fb8)((int)uVar20,uVar3,0,0);
    if (iVar5 == 0) {
LAB_00026cb0:
      iVar5 = (*DAT_00026fbc)((int)uVar20,uVar3,0,0);
      if (iVar5 != 0) {
        uVar20 = (*DAT_00026fb4)(iVar9);
        iVar5 = (*DAT_00026fbc)((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0);
        if (iVar5 != 0) {
          uVar20 = (*DAT_00026fb4)(iVar10);
          iVar5 = (*DAT_00026fbc)((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0);
          if (iVar5 != 0) goto LAB_00026d14;
        }
      }
    }
    else {
      uVar21 = (*DAT_00026fb4)(iVar9);
      iVar5 = (*DAT_00026fb8)((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0);
      if (iVar5 == 0) goto LAB_00026cb0;
      uVar21 = (*DAT_00026fb4)(iVar10);
      iVar5 = (*DAT_00026fb8)((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0);
      if (iVar5 == 0) goto LAB_00026cb0;
LAB_00026d14:
      iVar5 = aa_pt_in_triangle(&local_40,param_2,piVar7,piVar8);
      if (((iVar5 != 0) && (iVar5 = aa_pt_in_triangle(&local_38,param_2,piVar7,piVar8), iVar5 != 0))
         && (iVar5 = aa_pt_in_triangle(&local_30,param_2,piVar7,piVar8), iVar5 != 0)) {
        return 1;
      }
    }
    if (iVar14 != 0) {
      iVar5 = (*DAT_00026fc0)(iVar1,iVar14);
      iVar5 = iVar5 + iVar19;
      if ((iVar15 <= iVar5 && iVar5 <= iVar6) && ((iVar11 - iVar16) * (iVar18 - iVar16) < 0)) {
        return 1;
      }
      iVar9 = (*DAT_00026fc0)(iVar12 * (iVar13 - iVar18),iVar14);
      if ((iVar15 <= iVar9 + iVar19 && iVar5 <= iVar6) &&
         ((iVar11 - iVar13) * (iVar18 - iVar13) < 0)) {
        return 1;
      }
    }
    if (((iVar12 != 0) &&
        (((iVar5 = (*DAT_00026fc0)(iVar2,iVar12),
          iVar5 + iVar18 <= iVar13 && iVar16 <= iVar5 + iVar18 &&
          ((iVar17 - iVar15) * (iVar19 - iVar15) < 0)) ||
         ((iVar5 = (*DAT_00026fc0)(iVar14 * (iVar6 - iVar19),iVar12),
          iVar5 + iVar18 <= iVar13 && iVar16 <= iVar5 + iVar18 &&
          ((iVar17 - iVar6) * (iVar19 - iVar6) < 0)))))) ||
       ((iVar5 = aa_rect_straight_line_is_intersected(param_1,piVar7,piVar8), iVar5 != 0 ||
        (iVar5 = aa_rect_straight_line_is_intersected(param_1,piVar8,param_2), iVar5 != 0)))) {
      return 1;
    }
    local_7c = local_7c + 1;
    piVar4 = piVar7;
    if (local_7c == param_3 + -1) {
      return 0;
    }
  } while( true );
}


// ==== aa_rect_polygon_is_intersected_d @ 00026fc4

undefined4 aa_rect_polygon_is_intersected_d(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  bool bVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  int local_d4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  pcVar1 = DAT_00027764;
  if (10 < param_3 || (param_2 == (undefined4 *)0x0 || param_1 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  (*DAT_00027768)(&local_78,0,0x50);
  (*pcVar1)(*param_1,param_1[1],0,DAT_0002776c);
  pcVar2 = DAT_00027770;
  iVar5 = (*DAT_00027770)();
  local_88 = iVar5;
  (*pcVar1)(param_1[2],param_1[3],0,DAT_0002776c);
  iVar6 = (*pcVar2)();
  local_84 = iVar6;
  (*pcVar1)(param_1[4],param_1[5],0,DAT_0002776c);
  iVar7 = (*pcVar2)();
  local_80 = iVar7;
  (*pcVar1)(param_1[6],param_1[7],0,DAT_0002776c);
  iVar8 = (*pcVar2)();
  local_7c = iVar8;
  if (0 < param_3) {
    (*pcVar1)(*param_2,param_2[1],0,DAT_0002776c);
    local_78 = (*pcVar2)();
    (*pcVar1)(param_2[2],param_2[3],0,DAT_0002776c);
    local_74 = (*pcVar2)();
    if (param_3 == 1) {
      return 0;
    }
    (*pcVar1)(param_2[4],param_2[5],0,DAT_0002776c);
    local_70 = (*pcVar2)();
    (*pcVar1)(param_2[6],param_2[7],0,DAT_0002776c);
    local_6c = (*pcVar2)();
    if (param_3 == 2) {
      return 0;
    }
    (*pcVar1)(param_2[8],param_2[9],0,DAT_0002776c);
    local_68 = (*pcVar2)();
    (*pcVar1)(param_2[10],param_2[0xb],0,DAT_0002776c);
    local_64 = (*pcVar2)();
    if (param_3 == 3) goto LAB_000272b8;
    (*pcVar1)(param_2[0xc],param_2[0xd],0,DAT_0002776c);
    local_60 = (*pcVar2)();
    (*pcVar1)(param_2[0xe],param_2[0xf],0,DAT_0002776c);
    local_5c = (*pcVar2)();
    if (param_3 == 4) goto LAB_000272b8;
    (*pcVar1)(param_2[0x10],param_2[0x11],0,DAT_0002776c);
    local_58 = (*pcVar2)();
    (*pcVar1)(param_2[0x12],param_2[0x13],0,DAT_0002776c);
    local_54 = (*pcVar2)();
    if (param_3 == 5) goto LAB_000272b8;
    (*pcVar1)(param_2[0x14],param_2[0x15],0,DAT_0002776c);
    local_50 = (*pcVar2)();
    (*pcVar1)(param_2[0x16],param_2[0x17],0,DAT_0002776c);
    local_4c = (*pcVar2)();
    if (param_3 == 6) goto LAB_000272b8;
    (*pcVar1)(param_2[0x18],param_2[0x19],0,DAT_0002776c);
    local_48 = (*pcVar2)();
    (*pcVar1)(param_2[0x1a],param_2[0x1b],0,DAT_0002776c);
    local_44 = (*pcVar2)();
    if (param_3 == 7) goto LAB_000272b8;
    (*pcVar1)(param_2[0x1c],param_2[0x1d],0,DAT_0002776c);
    local_40 = (*pcVar2)();
    (*pcVar1)(param_2[0x1e],param_2[0x1f],0,DAT_0002776c);
    local_3c = (*pcVar2)();
    if (param_3 == 8) goto LAB_000272b8;
    (*pcVar1)(param_2[0x20],param_2[0x21],0,DAT_0002776c);
    local_38 = (*pcVar2)();
    (*pcVar1)(param_2[0x22],param_2[0x23],0,DAT_0002776c);
    local_34 = (*pcVar2)();
    if (param_3 == 10) {
      (*pcVar1)(param_2[0x24],param_2[0x25],0,DAT_0002776c);
      local_30 = (*pcVar2)();
      (*pcVar1)(param_2[0x26],param_2[0x27],0,DAT_0002776c);
      local_2c = (*pcVar2)();
      goto LAB_000272b8;
    }
  }
  if (param_3 < 3) {
    return 0;
  }
LAB_000272b8:
  iVar4 = local_74;
  iVar3 = local_78;
  iVar7 = iVar5 + iVar7;
  iVar10 = iVar7 - local_78;
  iVar11 = iVar5 - local_78;
  iVar12 = local_78 - iVar7;
  iVar8 = iVar6 + iVar8;
  iVar13 = local_78 - iVar5;
  iVar14 = iVar8 - local_74;
  iVar15 = iVar6 - local_74;
  iVar20 = local_74 - iVar8;
  local_d4 = 1;
  piVar18 = &local_78;
  do {
    piVar21 = piVar18 + 2;
    piVar22 = piVar18 + 4;
    if (((iVar5 < iVar3) && (iVar3 < iVar7)) && (iVar6 < iVar4)) {
      iVar25 = piVar18[2];
      if ((iVar4 < iVar8) && (iVar5 < iVar25)) {
        iVar28 = piVar18[3];
        if ((iVar7 <= iVar25) || (iVar28 <= iVar6)) goto LAB_00027390;
        iVar23 = piVar18[4];
        if ((iVar28 < iVar8) && (iVar5 < iVar23)) {
          iVar19 = piVar18[5];
          if ((iVar23 < iVar7) && ((iVar6 < iVar19 && (iVar19 < iVar8)))) {
            return 1;
          }
          goto LAB_00027398;
        }
      }
      else {
        iVar28 = piVar18[3];
LAB_00027390:
        iVar23 = piVar18[4];
      }
      iVar19 = piVar18[5];
    }
    else {
      iVar25 = piVar18[2];
      iVar28 = piVar18[3];
      iVar23 = piVar18[4];
      iVar19 = piVar18[5];
    }
LAB_00027398:
    iVar26 = iVar28 - iVar4;
    iVar9 = iVar26 * iVar11;
    iVar27 = iVar25 - iVar3;
    iVar16 = iVar27 * iVar15;
    iVar24 = (iVar6 - iVar19) * (iVar3 - iVar23) - (iVar5 - iVar23) * (iVar4 - iVar19);
    iVar23 = (iVar6 - iVar28) * (iVar23 - iVar25) - (iVar5 - iVar25) * (iVar19 - iVar28);
    local_a0 = iVar7;
    local_9c = iVar6;
    local_98 = iVar7;
    local_94 = iVar8;
    local_90 = iVar5;
    local_8c = iVar8;
    uVar30 = (*DAT_00027774)(iVar16 - iVar9);
    uVar17 = (undefined4)((ulonglong)uVar30 >> 0x20);
    iVar19 = (*DAT_00027778)((int)uVar30,uVar17,0,0);
    if (iVar19 == 0) {
LAB_00027460:
      iVar19 = (*DAT_0002777c)((int)uVar30,uVar17,0,0);
      if (iVar19 != 0) {
        uVar30 = (*DAT_00027774)(iVar23);
        iVar19 = (*DAT_0002777c)((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0);
        if (iVar19 != 0) {
          uVar30 = (*DAT_00027774)(iVar24);
          iVar19 = (*DAT_0002777c)((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0);
          if (iVar19 != 0) goto LAB_000274c4;
        }
      }
    }
    else {
      uVar31 = (*DAT_00027774)(iVar23);
      iVar19 = (*DAT_00027778)((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,0);
      if (iVar19 == 0) goto LAB_00027460;
      uVar31 = (*DAT_00027774)(iVar24);
      iVar19 = (*DAT_00027778)((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,0);
      if (iVar19 == 0) goto LAB_00027460;
LAB_000274c4:
      iVar19 = aa_pt_in_triangle(&local_a0,&local_78,piVar21,piVar22);
      if (((iVar19 != 0) &&
          (iVar19 = aa_pt_in_triangle(&local_98,&local_78,piVar21,piVar22), iVar19 != 0)) &&
         (iVar19 = aa_pt_in_triangle(&local_90,&local_78,piVar21,piVar22), iVar19 != 0)) {
        return 1;
      }
    }
    if (iVar27 != 0) {
      iVar9 = (*DAT_00027780)(iVar9,iVar27);
      iVar9 = iVar9 + iVar4;
      bVar29 = SBORROW4(iVar6,iVar9);
      iVar19 = iVar6 - iVar9;
      iVar23 = iVar6;
      if (iVar6 <= iVar9) {
        bVar29 = SBORROW4(iVar9,iVar8);
        iVar19 = iVar9 - iVar8;
        iVar23 = iVar8;
      }
      if ((iVar23 == iVar9 || iVar19 < 0 != bVar29) && ((iVar25 - iVar5) * iVar13 < 0)) {
        return 1;
      }
      iVar19 = (*DAT_00027780)(iVar26 * iVar10,iVar27);
      if ((iVar6 <= iVar19 + iVar4 && iVar9 <= iVar8) && ((iVar25 - iVar7) * iVar12 < 0)) {
        return 1;
      }
    }
    if (((iVar26 != 0) &&
        (((iVar19 = (*DAT_00027780)(iVar16,iVar26),
          iVar19 + iVar3 <= iVar7 && iVar5 <= iVar19 + iVar3 &&
          ((iVar28 - iVar6) * (iVar4 - iVar6) < 0)) ||
         ((iVar19 = (*DAT_00027780)(iVar27 * iVar14,iVar26),
          iVar5 <= iVar19 + iVar3 && iVar19 + iVar3 <= iVar7 && ((iVar28 - iVar8) * iVar20 < 0))))))
       || ((iVar19 = aa_rect_straight_line_is_intersected(&local_88,piVar21,piVar22), iVar19 != 0 ||
           (iVar19 = aa_rect_straight_line_is_intersected(&local_88,piVar22,&local_78), iVar19 != 0)
           ))) {
      return 1;
    }
    local_d4 = local_d4 + 1;
    piVar18 = piVar21;
    if (local_d4 == param_3 + -1) {
      return 0;
    }
  } while( true );
}


// ==== aa_percent_to_real_value @ 00027784

void aa_percent_to_real_value
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  pcVar1 = DAT_000278d4;
  uVar6 = (*DAT_000278d8)(param_4);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar3 = (*pcVar1)((int)uVar6,uVar4,0,DAT_000278dc);
  if (iVar3 == 0) {
    (*DAT_000278e0)(param_3,param_2);
    pcVar1 = DAT_000278e4;
    uVar7 = (*DAT_000278e4)();
    uVar6 = (*DAT_000278e8)((int)uVar6,uVar4,0,DAT_000278dc);
    uVar6 = (*DAT_000278ec)((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                            (int)((ulonglong)uVar6 >> 0x20));
    uVar6 = (*DAT_000278f0)((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,DAT_000278dc);
    uVar7 = (*pcVar1)(param_2);
    (*DAT_000278f4)((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                    (int)((ulonglong)uVar7 >> 0x20));
    (*DAT_000278f8)();
    return;
  }
  uVar4 = (*DAT_000278e0)(param_2,param_1);
  pcVar1 = DAT_000278e4;
  uVar5 = (*DAT_000278fc)(param_4);
  pcVar2 = DAT_000278f0;
  (*DAT_00027900)(uVar4,uVar5);
  uVar6 = (*pcVar1)();
  uVar6 = (*pcVar2)((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,DAT_000278dc);
  uVar7 = (*pcVar1)(param_1);
  (*DAT_000278f4)((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                  (int)((ulonglong)uVar7 >> 0x20));
  (*DAT_000278f8)();
  return;
}


// ==== aas_percent_to_value @ 00027904

undefined8 aas_percent_to_value(undefined4 param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  pcVar3 = DAT_000279ac;
  uVar5 = (*DAT_000279ac)(100,param_3);
  pcVar4 = DAT_000279b0;
  iVar6 = (*pcVar3)(param_1,uVar5);
  iVar6 = iVar6 + -1;
  (*pcVar4)(1,DAT_000279c0,DAT_000279b8,DAT_000279bc,DAT_000279b4,param_1,param_3);
  if (param_3 <= iVar6 || iVar6 < 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = iVar6 * 8;
  }
  puVar1 = (undefined8 *)(param_2 + iVar7);
  uVar2 = *puVar1;
  if (param_3 <= iVar6 || iVar6 < 0) {
    iVar6 = iVar7;
  }
  (*pcVar4)(1,DAT_000279c0,DAT_000279b8,DAT_000279c8,DAT_000279c4,iVar6,*(undefined4 *)puVar1,
            *(undefined4 *)((int)puVar1 + 4));
  return uVar2;
}


// ==== aa_find_process @ 000279cc

undefined4 aa_find_process(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_110 [128];
  char acStack_90 [132];
  
  if (param_1 == (char *)0x0) {
    (*DAT_00027a94)(DAT_00027a90);
    uVar3 = 0xffffffff;
  }
  else {
    (*DAT_00027a78)(acStack_90,DAT_00027a74,param_1);
    iVar1 = (*DAT_00027a80)(acStack_90,DAT_00027a7c);
    if (iVar1 == 0) {
      (*DAT_00027a94)(DAT_00027a98);
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = (*DAT_00027a84)(auStack_110,0x80,iVar1);
      if (iVar2 == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (*DAT_00027a88)(auStack_110);
      }
      (*DAT_00027a8c)(iVar1);
    }
  }
  return uVar3;
}


// ==== aa_find_str_from_buf @ 00027a9c

int aa_find_str_from_buf(char *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  
  if (param_5 == 0) {
    if (-1 < param_2 - param_4) {
      iVar1 = 0;
      do {
        if ((0 < param_4) && (*param_1 == *param_3)) {
          if (param_4 == 1) {
            return iVar1;
          }
          iVar3 = 0;
          pcVar2 = param_3;
          pcVar4 = param_1;
          while (iVar3 = iVar3 + 1, param_4 != iVar3) {
            pcVar4 = pcVar4 + 1;
            pcVar2 = pcVar2 + 1;
            if (*pcVar4 != *pcVar2) break;
            if (iVar3 == param_4 + -1) {
              return iVar1;
            }
          }
        }
        iVar1 = iVar1 + 1;
        param_1 = param_1 + 1;
      } while (iVar1 <= param_2 - param_4);
    }
  }
  else {
    param_2 = param_2 - param_4;
    if (-1 < param_2) {
      param_1 = param_1 + param_2;
      do {
        if ((0 < param_4) && (*param_1 == *param_3)) {
          if (param_4 == 1) {
            return param_2;
          }
          iVar1 = 0;
          pcVar2 = param_3;
          pcVar4 = param_1;
          while (iVar1 = iVar1 + 1, param_4 != iVar1) {
            pcVar4 = pcVar4 + 1;
            pcVar2 = pcVar2 + 1;
            if (*pcVar4 != *pcVar2) break;
            if (iVar1 == param_4 + -1) {
              return param_2;
            }
          }
        }
        bVar5 = param_2 == 0;
        param_1 = param_1 + -1;
        param_2 = param_2 + -1;
        if (bVar5) {
          return -1;
        }
      } while( true );
    }
  }
  return -1;
}


// ==== aa_rect_scale_with_percent @ 00027ba4

undefined4 aa_rect_scale_with_percent(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_40;
  undefined8 local_38;
  longlong local_30;
  longlong local_28;
  
  pcVar1 = DAT_00027ed0;
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar8 = param_1[2];
  uVar11 = param_1[3];
  uVar21 = uVar8;
  uVar22 = uVar11;
  iVar6 = (*DAT_00027ed0)(uVar8,uVar11,0,DAT_00027ed4);
  pcVar2 = DAT_00027ed8;
  if ((iVar6 == 0) && (iVar6 = (*DAT_00027ed8)(uVar8,uVar11,0,0), iVar6 == 0)) {
    uVar9 = *param_1;
    uVar12 = param_1[1];
    uVar8 = uVar9;
    uVar11 = uVar12;
    iVar6 = (*pcVar1)(uVar9,uVar12,0,DAT_00027ed4);
    if ((iVar6 == 0) && (iVar6 = (*pcVar2)(uVar9,uVar12,0,0), iVar6 == 0)) {
      uVar9 = param_1[4];
      uVar12 = param_1[5];
      iVar6 = (*pcVar1)(uVar9,uVar12,0,DAT_00027ed4);
      if ((iVar6 == 0) && (iVar6 = (*pcVar2)(uVar9,uVar12,0,0), iVar6 == 0)) {
        uVar10 = param_1[6];
        uVar13 = param_1[7];
        iVar6 = (*pcVar1)(uVar10,uVar13,0,DAT_00027ed4);
        if ((iVar6 == 0) && (iVar6 = (*pcVar2)(uVar10,uVar13,0,0), iVar6 == 0)) {
          (*DAT_00027edc)(&local_40,0,0x20);
          (*DAT_00027ee0)(0x3f800000,param_2);
          pcVar3 = DAT_00027ee4;
          uVar14 = (*DAT_00027ee4)();
          pcVar4 = DAT_00027ee8;
          uVar14 = (*DAT_00027ee8)((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,DAT_00027eec);
          pcVar5 = DAT_00027ef0;
          uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
          uVar15 = (*pcVar4)(uVar9,uVar12,(int)uVar14,uVar7);
          uVar15 = (*pcVar5)((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar8,uVar11);
          uVar14 = (*pcVar4)(uVar10,uVar13,(int)uVar14,uVar7);
          uVar14 = (*pcVar5)((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar21,uVar22);
          uVar16 = (*pcVar3)(param_2);
          uVar21 = (undefined4)((ulonglong)uVar16 >> 0x20);
          lVar17 = (*pcVar4)(uVar9,uVar12,(int)uVar16,uVar21);
          lVar18 = (*pcVar4)(uVar10,uVar13,(int)uVar16,uVar21);
          iVar6 = (*pcVar2)((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0);
          if (iVar6 == 0) {
            lVar19 = (*DAT_00027ef4)(0,DAT_00027ed4,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          }
          else {
            lVar19 = (ulonglong)DAT_00027ed4 << 0x20;
            uVar15 = 0;
          }
          uStack_4c = (undefined4)((ulonglong)lVar19 >> 0x20);
          local_50 = (undefined4)lVar19;
          local_40 = uVar15;
          iVar6 = (*pcVar2)((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0,uVar15);
          if (iVar6 == 0) {
            lVar20 = (*DAT_00027ef4)(0,DAT_00027ed4,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
          }
          else {
            lVar20 = (ulonglong)DAT_00027ed4 << 0x20;
            uVar14 = 0;
          }
          local_38 = uVar14;
          iVar6 = (*pcVar2)(local_50,uStack_4c,(int)lVar17,(int)((ulonglong)lVar17 >> 0x20),uVar15,
                            uVar14);
          local_30 = lVar17;
          if (iVar6 != 0) {
            local_30 = lVar19;
          }
          iVar6 = (*pcVar1)((int)lVar18,(int)((ulonglong)lVar18 >> 0x20),(int)lVar20,
                            (int)((ulonglong)lVar20 >> 0x20));
          local_28 = lVar18;
          if (iVar6 != 0) {
            local_28 = lVar20;
          }
          (*DAT_00027ef8)(param_1,&local_40,0x20);
          return 0;
        }
      }
    }
  }
  (*DAT_00027efc)(DAT_00027f00);
  return 0xffffffff;
}


// ==== aas_thread_init @ 00027f04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int aas_thread_init(void)

{
  int i;
  
  if (*DAT_0002802c == 0) {
    g_mutex_init(DAT_00028040);
    for (i = 0; i < 100; i = i + 1) {
      memset((void *)(i * 0x38 + 0x10 + DAT_00028044),0,0x38);
      *(undefined4 *)(DAT_00028044 + i * 0x38 + 0x28) = 0;
      *(undefined4 *)(DAT_00028044 + i * 0x38 + 0x24) = 0xffffffff;
    }
    *DAT_0002802c = *DAT_0002802c + 1;
  }
  else {
    log_print_app(0,DAT_0002803c,DAT_00028038,0x29,DAT_00028034,DAT_00028030,0x29);
  }
  return 0;
}


// ==== aas_thread_deinit @ 00028048

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int aas_thread_deinit(void)

{
  int iVar1;
  
  if (*DAT_000280c4 == 0) {
    log_print_app(0,DAT_000280d4,DAT_000280cc,0x3a,DAT_000280d0,DAT_000280cc,DAT_000280c8,0x3a);
    iVar1 = -1;
  }
  else {
    g_mutex_clear(DAT_000280d8);
    *DAT_000280c4 = 0;
    iVar1 = 0;
  }
  return iVar1;
}


// ==== aas_thread_run @ 000280dc

int aas_thread_run(void *pParam)

{
  int iVar1;
  void *pParam_local;
  int iRet;
  aas_thread_info *pInfo;
  int ith_id;
  
  if (((int)pParam < 0) || (99 < (int)pParam)) {
    printf(DAT_000281a0,DAT_0002819c,0x47,(int)pParam);
    iVar1 = -1;
  }
  else {
    iVar1 = (int)pParam * 0x38 + 0x10 + DAT_000281a4;
    prctl(0xf,iVar1);
    iVar1 = (**(code **)(iVar1 + 0x28))(*(undefined4 *)(iVar1 + 0x24));
    printf(DAT_000281a8,DAT_0002819c,0x55,iVar1);
    iVar1 = 0;
  }
  return iVar1;
}


// ==== aas_thread_new @ 000281ac

int aas_thread_new(int *pHandle,aas_thread_fun pFun,void *pParam,char *pName,int iStackSize,
                  int iPriority)

{
  char *param3;
  int iVar1;
  char *pName_local;
  void *pParam_local;
  aas_thread_fun pFun_local;
  int *pHandle_local;
  sched_param sched_par;
  pthread_attr_t attr;
  int iRet;
  aas_thread_info *pInfo;
  int iSize;
  int iIndex;
  int i;
  
  if (*DAT_000284e4 == 0) {
    log_print_app(0,DAT_000284f4,DAT_000284ec,0x5e,DAT_000284f0,DAT_000284ec,DAT_000284e8,0x5e);
    iVar1 = -1;
  }
  else if ((pHandle == (int *)0x0) || (pFun == (aas_thread_fun)0x0)) {
    printf(DAT_000284f8,DAT_000284ec,0x62);
    iVar1 = -1;
  }
  else {
    pInfo = (aas_thread_info *)0x0;
    i = 0;
    iIndex = -1;
    iRet = -1;
    *pHandle = 0;
    g_mutex_lock(DAT_000284fc);
    for (i = 1; i < 100; i = i + 1) {
      if (DAT_00028500[i * 0xe + 10] == 0) {
        *DAT_00028500 = *DAT_00028500 + 1;
        DAT_00028500[i * 0xe + 9] = *DAT_00028500;
        iIndex = i;
        break;
      }
    }
    if (iIndex < 0) {
      g_mutex_unlock(DAT_000284fc);
      printf(DAT_00028504,DAT_000284ec,0x7b,100);
      iVar1 = -1;
    }
    else {
      pInfo = (aas_thread_info *)(DAT_00028500 + i * 0xe + 4);
      strncpy((char *)pInfo,pName,0xf);
      pInfo->iThrIndex = iIndex;
      pInfo->pParam = pParam;
      pInfo->pFun = pFun;
      pthread_attr_init((pthread_attr_t *)&attr);
      iSize = 0x19000;
      if (0x19000 < iStackSize) {
        iSize = iStackSize;
      }
      pInfo->iSize = iSize;
      pInfo->iPriority = iPriority;
      pthread_attr_setstacksize((pthread_attr_t *)&attr,iSize);
      if ((0 < iPriority) && (iPriority < 100)) {
        sched_par.__sched_priority = iPriority;
        iRet = pthread_attr_setschedparam((pthread_attr_t *)&attr,(sched_param *)&sched_par);
        if (iRet != 0) {
          g_mutex_unlock(DAT_000284fc);
          param3 = strerror(iRet);
          printf(DAT_00028508,DAT_000284ec,0x9a,param3);
          return -1;
        }
      }
      iRet = pthread_create(&pInfo->pSysThrHandle,(pthread_attr_t *)&attr,DAT_0002850c,
                            (void *)iIndex);
      if (iRet == 0) {
        pthread_attr_destroy((pthread_attr_t *)&attr);
        *pHandle = pInfo->pThrHandle;
        g_mutex_unlock(DAT_000284fc);
        iVar1 = 0;
      }
      else {
        g_mutex_unlock(DAT_000284fc);
        printf(DAT_00028510,DAT_000284ec,0xa3);
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


// ==== aas_thread_delete @ 00028514

int aas_thread_delete(int Handle)

{
  int iVar1;
  char *param4;
  int Handle_local;
  aas_thread_info *pInfo;
  int iIndex;
  int i;
  
  if (*DAT_00028764 == 0) {
    log_print_app(0,DAT_00028774,DAT_0002876c,0xb4,DAT_00028770,DAT_0002876c,DAT_00028768,0xb4);
    iVar1 = -1;
  }
  else if (Handle < 1) {
    printf(DAT_00028778,DAT_0002876c,0xb8,Handle);
    iVar1 = 0;
  }
  else {
    g_mutex_lock(DAT_0002877c);
    iIndex = -1;
    for (i = 1; i < 100; i = i + 1) {
      if (*(int *)(DAT_00028780 + i * 0x38 + 0x24) == Handle) {
        iIndex = i;
        break;
      }
    }
    g_mutex_unlock(DAT_0002877c);
    if (iIndex < 0) {
      printf(DAT_00028784,DAT_0002876c,0xca,Handle);
      iVar1 = -1;
    }
    else {
      printf(DAT_00028788,iIndex,(char *)(iIndex * 0x38 + 0x10 + DAT_00028780),
             *(int *)(DAT_00028780 + iIndex * 0x38 + 0x28),
             *(int *)(DAT_00028780 + iIndex * 0x38 + 0x24));
      param4 = (char *)(iIndex * 0x38 + 0x10 + DAT_00028780);
      pthread_join(*(pthread_t *)(param4 + 0x10),(void **)0x0);
      g_mutex_lock(DAT_0002877c);
      memset(param4,0,0x38);
      param4[0x14] = -1;
      param4[0x15] = -1;
      param4[0x16] = -1;
      param4[0x17] = -1;
      g_mutex_unlock(DAT_0002877c);
      printf(DAT_0002878c,DAT_0002876c,0xd7,*(int *)(param4 + 0x14),param4,*(int *)(param4 + 0x18));
      iVar1 = 0;
    }
  }
  return iVar1;
}


// ==== aas_thread_get_info @ 00028790

int aas_thread_get_info(char *pBuff,int iBufLen)

{
  char *param2;
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  int iBufLen_local;
  char *pBuff_local;
  char *pAlive [3];
  char *pStr;
  int index;
  int iCnt;
  int iLen;
  int i;
  
  param2 = DAT_00028a94;
  if (*DAT_00028a80 == 0) {
    log_print_app(0,DAT_00028a90,DAT_00028a88,0xdf,DAT_00028a8c,DAT_00028a88,DAT_00028a84,0xdf);
    iVar2 = -1;
  }
  else if ((pBuff == (char *)0x0) || (iBufLen < 1)) {
    iVar2 = -1;
  }
  else {
    pAlive[0] = (char *)*DAT_00028a98;
    pAlive[1] = (char *)DAT_00028a98[1];
    pAlive[2] = (char *)DAT_00028a98[2];
    iLen = 0;
    g_mutex_lock(DAT_00028a9c);
    iCnt = 0;
    for (i = 1; i < 100; i = i + 1) {
      if (0 < *(int *)(DAT_00028aa0 + i * 0x38 + 0x24)) {
        iVar2 = DAT_00028aa0 + i * 0x38;
        if (*(int *)(iVar2 + 0x40) == 0 && *(int *)(iVar2 + 0x44) == 0) {
          index = 0;
        }
        else {
          index = 2;
          uVar3 = aas_get_sys_run_time_s();
          iVar2 = DAT_00028aa0 + i * 0x38;
          uVar1 = *(uint *)(iVar2 + 0x40);
          if ((int)((int)((ulonglong)uVar3 >> 0x20) -
                   (*(int *)(iVar2 + 0x44) + (uint)((uint)uVar3 < uVar1))) <
              (int)(uint)((uint)uVar3 - uVar1 < 10)) {
            index = 1;
          }
        }
        iVar2 = snprintf(pBuff + iLen,iBufLen,param2,iCnt,(char *)(i * 0x38 + 0x10 + DAT_00028aa0),
                         *(int *)(DAT_00028aa0 + i * 0x38 + 0x24),
                         *(int *)(DAT_00028aa0 + i * 0x38 + 0x28),
                         *(int *)(DAT_00028aa0 + i * 0x38 + 0x20),
                         *(int *)(DAT_00028aa0 + i * 0x38 + 0x30),
                         *(int *)(DAT_00028aa0 + i * 0x38 + 0x2c),pAlive[index]);
        iLen = iLen + iVar2;
        iCnt = iCnt + 1;
      }
    }
    g_mutex_unlock(DAT_00028a9c);
    iVar2 = 0;
  }
  return iVar2;
}


// ==== aas_thread_check_in @ 00028aa4

int aas_thread_check_in(int Handle)

{
  int iVar1;
  undefined8 uVar2;
  int Handle_local;
  int i;
  
  if (*DAT_00028be0 == 0) {
    log_print_app(0,DAT_00028bf4,DAT_00028bec,DAT_00028be4,DAT_00028bf0,DAT_00028bec,DAT_00028be8,
                  DAT_00028be4);
    iVar1 = -1;
  }
  else if ((Handle < 1) || (99 < Handle)) {
    iVar1 = 1;
  }
  else {
    g_mutex_lock(DAT_00028bf8);
    i = 1;
    while ((i < 100 && (*(int *)(DAT_00028bfc + i * 0x38 + 0x24) != Handle))) {
      i = i + 1;
    }
    g_mutex_unlock(DAT_00028bf8);
    if (i == 100) {
      iVar1 = 1;
    }
    else {
      uVar2 = aas_get_sys_run_time_s();
      *(undefined8 *)(DAT_00028bfc + i * 0x38 + 0x40) = uVar2;
      iVar1 = 1;
    }
  }
  return iVar1;
}


// ==== g_mutex_init @ 00028c00

void g_mutex_init(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  
  uVar1 = (*DAT_00028c54)(0x18);
  (*DAT_00028c58)(auStack_14);
  (*DAT_00028c5c)(auStack_14,3);
  (*DAT_00028c60)(uVar1,auStack_14);
  *param_1 = uVar1;
  return;
}


// ==== g_mutex_clear @ 00028c64

void g_mutex_clear(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  (*DAT_00028c88)(uVar1);
  (*DAT_00028c8c)(uVar1);
  return;
}


// ==== g_mutex_lock @ 00028c90

void g_mutex_lock(undefined4 *param_1)

{
  (*DAT_00028c9c)(*param_1);
  return;
}


// ==== g_mutex_unlock @ 00028ca0

void g_mutex_unlock(undefined4 *param_1)

{
  (*DAT_00028cac)(*param_1);
  return;
}


// ==== g_mutex_trylock @ 00028cb0

bool g_mutex_trylock(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_00028ccc)(*param_1);
  return iVar1 == 0;
}


// ==== g_thread_new @ 00028cd0

int g_thread_new(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3c [40];
  
  iVar1 = (*DAT_00028db0)(0x2c);
  if (iVar1 != 0) {
    (*DAT_00028db4)(iVar1,0,0x2c);
    *(undefined4 *)(iVar1 + 0x20) = param_2;
    *(undefined4 *)(iVar1 + 0x24) = param_3;
    if (param_1 != 0) {
      (*DAT_00028db8)(iVar1,param_1,0x1f);
    }
    (*DAT_00028dbc)(auStack_3c);
    (*DAT_00028dc0)(auStack_3c,1);
    iVar2 = (*DAT_00028dc4)(iVar1 + 0x28,auStack_3c,*(undefined4 *)(iVar1 + 0x20),
                            *(undefined4 *)(iVar1 + 0x24));
    (*DAT_00028dc8)(auStack_3c);
    if (iVar2 == 0) {
      *DAT_00028dcc = *DAT_00028dcc + 1;
    }
    else {
      (*DAT_00028dd0)(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


// ==== g_thread_join @ 00028dd4

undefined4 g_thread_join(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  (*DAT_00028e20)(*(undefined4 *)(param_1 + 0x28),0);
  (*DAT_00028e24)(param_1);
  *(int *)(DAT_00028e28 + 4) = *(int *)(DAT_00028e28 + 4) + 1;
  return 0;
}


// ==== log_print_filter @ 00028e30

undefined4
log_print_filter(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((int)(DAT_00028ecc - (param_4 + (uint)(DAT_00028ec8 < param_3))) < 0 !=
      (SBORROW4(DAT_00028ecc,param_4) !=
      SBORROW4(DAT_00028ecc - param_4,(uint)(DAT_00028ec8 < param_3)))) {
    uVar5 = *DAT_00028ed0;
    uVar6 = DAT_00028ed0[1];
    if (uVar5 != 0 || uVar6 != 0) {
      uVar1 = DAT_00028ed0[2];
      uVar4 = DAT_00028ed0[3];
      if ((uVar1 != 0 || uVar4 != 0) &&
         ((int)(param_4 - (uVar6 + (param_3 < uVar5))) < 0 !=
          (SBORROW4(param_4,uVar6) != SBORROW4(param_4 - uVar6,(uint)(param_3 < uVar5))) ||
          (int)(uVar4 - (param_4 + (uint)(uVar1 < param_3))) < 0 !=
          (SBORROW4(uVar4,param_4) != SBORROW4(uVar4 - param_4,(uint)(uVar1 < param_3))))) {
        return 0xffffffff;
      }
    }
  }
  iVar2 = (*DAT_00028ed8)(DAT_00028ed4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = (*DAT_00028edc)(param_5,DAT_00028ed4);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


// ==== log_print_app @ 00028ee0

undefined4
log_print_app(int param_1,char *param_2,char *param_3,int param_4,undefined4 param_5,
             undefined1 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_448;
  undefined4 local_444;
  int local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined2 local_424;
  char acStack_420 [1028];
  
  piVar1 = DAT_00029258;
  if ((param_1 <= *DAT_00029258) &&
     ((((DAT_00029258[0x41] < 0 || (DAT_00029258[0x42] < 1)) ||
       (param_4 <= DAT_00029258[0x42] && DAT_00029258[0x41] <= param_4)) &&
      (((char)DAT_00029258[0x21] == '\0' ||
       (iVar2 = (*DAT_00029264)(DAT_000292b0,param_3), iVar2 == 0)))))) {
    iVar2 = (*DAT_0002925c)(param_2,0x2f);
    if (iVar2 != 0) {
      param_2 = (char *)(iVar2 + 1);
    }
    if (((char)piVar1[1] == '\0') || (iVar2 = (*DAT_00029264)(DAT_00029260,param_2), iVar2 == 0)) {
      (*DAT_00029268)(acStack_420,0,0x400);
      iVar3 = (*DAT_00029270)(acStack_420,DAT_0002926c,param_2,param_3,param_4);
      iVar4 = (*DAT_00029274)(acStack_420 + iVar3,0x3ff - iVar3,param_5,&param_6);
      uVar5 = (*DAT_00029278)(0);
      iVar2 = (int)uVar5 >> 0x1f;
      if ((int)(DAT_00029254 - (iVar2 + (uint)(DAT_00029250 < uVar5))) < 0 !=
          (SBORROW4(DAT_00029254,iVar2) !=
          SBORROW4(DAT_00029254 - iVar2,(uint)(DAT_00029250 < uVar5)))) {
        uVar7 = *DAT_0002927c;
        uVar8 = DAT_0002927c[1];
        if (uVar7 != 0 || uVar8 != 0) {
          uVar10 = DAT_0002927c[2];
          uVar11 = DAT_0002927c[3];
          if ((uVar10 != 0 || uVar11 != 0) &&
             ((int)(uVar11 - (iVar2 + (uint)(uVar10 < uVar5))) < 0 !=
              (SBORROW4(uVar11,iVar2) != SBORROW4(uVar11 - iVar2,(uint)(uVar10 < uVar5))) ||
              (int)(iVar2 - (uVar8 + (uVar5 < uVar7))) < 0 !=
              (SBORROW4(iVar2,uVar8) != SBORROW4(iVar2 - uVar8,(uint)(uVar5 < uVar7))))) {
            return 0xffffffff;
          }
        }
      }
      iVar2 = (*DAT_00029284)(DAT_00029280);
      if ((iVar2 == 0) || (iVar2 = (*DAT_000292b4)(acStack_420,DAT_00029280), iVar2 != 0)) {
        local_438 = 0;
        local_434 = 0;
        local_430 = 0;
        local_42c = 0;
        local_428 = 0;
        local_424 = 0;
        local_43c = 0;
        (*DAT_00029288)(&local_444,0);
        local_448 = local_444;
        uVar6 = (*DAT_0002928c)(&local_448);
        (*DAT_00029290)(&local_43c,0x1a,DAT_00029294,uVar6);
        pcVar9 = (code *)piVar1[0x48];
        if (pcVar9 != (code *)0x0) {
          (*pcVar9)(param_1,&local_43c,local_440,acStack_420,iVar3 + iVar4);
        }
        if (param_1 + 1U < 5) {
          iVar2 = local_440 >> 0x1f;
          switch(param_1) {
          case 0:
            (*DAT_000292a0)(DAT_000292b8,&local_43c,
                            (int)((longlong)local_440 * (longlong)DAT_00029298 >> 0x26) - iVar2,
                            acStack_420);
            break;
          case 1:
            (*DAT_000292a0)(DAT_000292bc,&local_43c,
                            (int)((longlong)local_440 * (longlong)DAT_00029298 >> 0x26) - iVar2,
                            acStack_420);
            break;
          case 2:
            (*DAT_000292a0)(DAT_000292c0,&local_43c,
                            (int)((longlong)local_440 * (longlong)DAT_00029298 >> 0x26) - iVar2,
                            acStack_420);
            break;
          case 3:
            (*DAT_000292a0)(DAT_0002929c,&local_43c,
                            (int)((longlong)local_440 * (longlong)DAT_00029298 >> 0x26) - iVar2,
                            acStack_420);
            break;
          case -1:
            (*DAT_000292a0)(DAT_000292c4,&local_43c,
                            (int)((longlong)local_440 * (longlong)DAT_00029298 >> 0x26) - iVar2,
                            acStack_420);
          }
        }
        pcVar9 = DAT_000292a8;
        (*DAT_000292a8)(*DAT_000292a4);
        (*pcVar9)(*DAT_000292ac);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


// ==== log_print_app_set_filter @ 000292c8

undefined4 log_print_app_set_filter(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (*DAT_00029340)(param_1,DAT_00029344,0x120);
    if (iVar1 == 0) {
      (*DAT_00029350)(DAT_00029354);
      return 0;
    }
    (*DAT_00029348)(DAT_00029344,0,0x120);
    (*DAT_0002934c)(DAT_00029344,param_1,0x120);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== log_print_app_set_cb @ 00029358

undefined4 log_print_app_set_cb(undefined4 param_1)

{
  *(undefined4 *)(DAT_00029368 + 0x120) = param_1;
  return 0;
}


// ==== cirbuf_new @ 0002936c

void * cirbuf_new(int param_1)

{
  int iVar1;
  void *__s;
  
  if (param_1 == 0) {
    printf(DAT_0002948c);
    __s = (void *)0x0;
  }
  else {
    iVar1 = aas_malloc_do(param_1,DAT_00029490,0x3b);
    if (iVar1 == 0) {
      printf(DAT_00029494,param_1);
      __s = (void *)0x0;
    }
    else {
      __s = (void *)aas_malloc_do(DAT_00029498,DAT_00029490,0x43);
      if (__s == (void *)0x0) {
        if (iVar1 != 0) {
          aas_free(iVar1);
        }
        printf(DAT_0002949c);
        __s = (void *)0x0;
      }
      else {
        memset(__s,0,DAT_00029498);
        *(int *)((int)__s + 8) = iVar1;
        *(undefined4 *)((int)__s + 0x10) = 0;
        *(undefined4 *)((int)__s + 0x14) = 0;
        *(undefined4 *)((int)__s + 0x18) = 0xffffffff;
        *(int *)((int)__s + 0xc) = param_1;
        g_mutex_init(__s);
      }
    }
  }
  return __s;
}


// ==== cirbuf_delete @ 000294a0

undefined4 cirbuf_delete(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    g_mutex_clear(param_1);
    iVar1 = *(int *)(param_1 + 8);
    if (param_1 != 0) {
      aas_free(param_1);
    }
    if (iVar1 != 0) {
      aas_free(iVar1);
    }
  }
  return 0;
}


// ==== cirbuf_get_write_buf @ 00029524

int cirbuf_get_write_buf(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    printf(DAT_000295e8);
    iVar1 = 0;
  }
  else if (*(uint *)(param_1 + 0xc) < param_2) {
    printf(DAT_000295ec,*(int *)(param_1 + 0xc),param_2);
    iVar1 = 0;
  }
  else if (*(uint *)(param_1 + 0xc) < *(int *)(param_1 + 0x10) + param_2) {
    iVar1 = *(int *)(param_1 + 8);
  }
  else {
    iVar1 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10);
  }
  return iVar1;
}


// ==== cirbuf_put_write_buf @ 000295f0

undefined4 cirbuf_put_write_buf(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    printf(DAT_00029e98);
    uVar3 = 0xffffffff;
  }
  else if (*(uint *)(param_1 + 0xc) < param_2) {
    printf(DAT_00029e9c,param_2,*(int *)(param_1 + 0xc));
    uVar3 = 0xffffffff;
  }
  else {
    g_mutex_lock(param_1);
    if (*(int *)(param_1 + 0x18) == -1) {
      *(undefined1 *)(param_1 + *(int *)(param_1 + 0x14) * 0xc + 0x1c) = 1;
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x14) * 0xc + 0x20) =
           *(undefined4 *)(param_1 + 0x10);
      *(uint *)(param_1 + *(int *)(param_1 + 0x14) * 0xc + 0x24) = param_2;
      *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_2;
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x18) = 0;
      g_mutex_unlock(param_1);
      uVar3 = 0;
    }
    else {
      if (*(uint *)(param_1 + 0xc) < *(int *)(param_1 + 0x10) + param_2) {
        do {
          if ((*(uint *)(param_1 + *(int *)(param_1 + 0x18) * 0xc + 0x20) <
               *(uint *)(param_1 + 0x10)) ||
             (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + *(int *)(param_1 + 0x18) * 0xc + 0x20)
             )) break;
          memset((void *)(param_1 + *(int *)(param_1 + 0x18) * 0xc + 0x1c),0,0xc);
          for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
            if ((*(char *)(param_1 + local_c * 0x18 + 0x2f0c) == '\x01') &&
               (*(int *)(param_1 + local_c * 0x18 + 0x2f10) == *(int *)(param_1 + 0x18))) {
              *(undefined4 *)(param_1 + local_c * 0x18 + 0x2f10) = *(undefined4 *)(param_1 + 0x14);
              iVar1 = strcmp((char *)(param_1 + local_c * 0x18 + 0x2efc),DAT_00029ea0);
              if ((iVar1 != 0) &&
                 (iVar1 = strcmp((char *)(param_1 + local_c * 0x18 + 0x2efc),DAT_00029ea4),
                 iVar1 != 0)) {
                printf(DAT_00029ea8,0xc3,(char *)(param_1 + local_c * 0x18 + 0x2efc),param_2,
                       *(int *)(param_1 + 0x10),local_c,*(int *)(param_1 + local_c * 0x18 + 0x2f10))
                ;
              }
            }
          }
          iVar1 = *(int *)(param_1 + 0x18) + 1;
          *(int *)(param_1 + 0x18) =
               iVar1 + ((int)((longlong)iVar1 * (longlong)(int)DAT_00029eac >> 0x26) -
                       (iVar1 >> 0x1f)) * -1000;
        } while (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x14));
      }
      if ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10)) < param_2) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      do {
        if ((*(uint *)(param_1 + *(int *)(param_1 + 0x18) * 0xc + 0x20) < *(uint *)(param_1 + 0x10))
           || (*(int *)(param_1 + 0x10) + param_2 <=
               *(uint *)(param_1 + *(int *)(param_1 + 0x18) * 0xc + 0x20))) break;
        memset((void *)(param_1 + *(int *)(param_1 + 0x18) * 0xc + 0x1c),0,0xc);
        for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
          if ((*(char *)(param_1 + local_c * 0x18 + 0x2f0c) == '\x01') &&
             (*(int *)(param_1 + local_c * 0x18 + 0x2f10) == *(int *)(param_1 + 0x18))) {
            *(undefined4 *)(param_1 + local_c * 0x18 + 0x2f10) = *(undefined4 *)(param_1 + 0x14);
            iVar1 = strcmp((char *)(param_1 + local_c * 0x18 + 0x2efc),DAT_00029ea0);
            if ((iVar1 != 0) &&
               (iVar1 = strcmp((char *)(param_1 + local_c * 0x18 + 0x2efc),DAT_00029ea4), iVar1 != 0
               )) {
              printf(DAT_00029ea8,0xe9,(char *)(param_1 + local_c * 0x18 + 0x2efc),param_2,
                     *(int *)(param_1 + 0x10),local_c,*(int *)(param_1 + local_c * 0x18 + 0x2f10));
            }
          }
        }
        iVar1 = *(int *)(param_1 + 0x18) + 1;
        *(int *)(param_1 + 0x18) =
             iVar1 + ((int)((longlong)iVar1 * (longlong)(int)DAT_00029eac >> 0x26) - (iVar1 >> 0x1f)
                     ) * -1000;
      } while (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x14));
      *(undefined1 *)(param_1 + *(int *)(param_1 + 0x14) * 0xc + 0x1c) = 1;
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x14) * 0xc + 0x20) =
           *(undefined4 *)(param_1 + 0x10);
      *(uint *)(param_1 + *(int *)(param_1 + 0x14) * 0xc + 0x24) = param_2;
      uVar2 = *(int *)(param_1 + 0x14) + 1;
      *(uint *)(param_1 + 0x14) =
           uVar2 + (uint)((ulonglong)DAT_00029eac * (ulonglong)uVar2 >> 0x26) * -1000;
      *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_2;
      if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x18)) {
        memset((void *)(param_1 + *(int *)(param_1 + 0x18) * 0xc + 0x1c),0,0xc);
        iVar1 = *(int *)(param_1 + 0x18) + 1;
        *(int *)(param_1 + 0x18) =
             iVar1 + ((int)((longlong)iVar1 * (longlong)(int)DAT_00029eac >> 0x26) - (iVar1 >> 0x1f)
                     ) * -1000;
      }
      g_mutex_unlock(param_1);
      uVar3 = 0;
    }
  }
  return uVar3;
}


// ==== cirbuf_reader_new @ 00029eb0

int cirbuf_reader_new(int param_1,char *param_2)

{
  size_t __n;
  int local_18;
  int local_14;
  
  local_14 = -1;
  if (param_1 == 0) {
    printf(DAT_0002a0a8);
  }
  else {
    g_mutex_lock(param_1);
    for (local_18 = 0; local_18 < 0x10; local_18 = local_18 + 1) {
      if (*(char *)(param_1 + local_18 * 0x18 + 0x2f0c) == '\0') {
        local_14 = local_18;
        break;
      }
    }
    if (local_14 < 0) {
      printf(DAT_0002a0ac);
      g_mutex_unlock(param_1);
    }
    else {
      *(undefined1 *)(param_1 + local_14 * 0x18 + 0x2f0c) = 1;
      *(undefined4 *)(param_1 + local_14 * 0x18 + 0x2f10) = *(undefined4 *)(param_1 + 0x14);
      if (param_2 == (char *)0x0) {
        __n = strlen(DAT_0002a0b0);
        strncpy((char *)(param_1 + local_14 * 0x18 + 0x2efc),DAT_0002a0b0,__n);
      }
      else {
        strncpy((char *)(param_1 + local_14 * 0x18 + 0x2efc),param_2,0xf);
      }
      g_mutex_unlock(param_1);
      printf(DAT_0002a0b4,local_14,param_2,*(int *)(param_1 + 0x14));
    }
  }
  return local_14;
}


// ==== cirbuf_reader_delete @ 0002a0b8

undefined4 cirbuf_reader_delete(int param_1,uint param_2)

{
  undefined4 local_10;
  
  local_10 = 0xffffffff;
  if ((param_1 == 0) || (0xf < param_2)) {
    printf(DAT_0002a200,param_2);
  }
  else {
    g_mutex_lock(param_1);
    *(undefined1 *)(param_1 + param_2 * 0x18 + 0x2f0c) = 0;
    *(undefined4 *)(param_1 + param_2 * 0x18 + 0x2f10) = 0;
    printf(DAT_0002a204,param_2,(char *)(param_1 + param_2 * 0x18 + 0x2efc));
    memset((void *)(param_1 + param_2 * 0x18 + 0x2efc),0,0x18);
    g_mutex_unlock(param_1);
    local_10 = 0;
  }
  return local_10;
}


// ==== cirbuf_get_buff_data @ 0002a208

undefined4
cirbuf_get_buff_data(int param_1,int param_2,int *param_3,undefined4 *param_4,uint param_5)

{
  int iVar1;
  undefined4 local_14;
  uint local_c;
  
  local_c = 0;
  local_14 = 0xffffffff;
  if (((param_1 == 0) || (param_3 == (int *)0x0)) || (param_4 == (undefined4 *)0x0)) {
    printf(DAT_0002a408);
  }
  else {
    iVar1 = *(int *)(param_1 + param_2 * 0x18 + 0x2f10);
    while (g_mutex_lock(param_1), *(char *)(param_1 + iVar1 * 0xc + 0x1c) != '\x01') {
      g_mutex_unlock(param_1);
      if (param_5 == 0) {
        return 0xffffffff;
      }
      if (param_5 <= local_c) {
        return 0xffffffff;
      }
      usleep(DAT_0002a40c);
      local_c = local_c + 5;
    }
    local_14 = 0;
    *param_3 = *(int *)(param_1 + 8) + *(int *)(param_1 + iVar1 * 0xc + 0x20);
    *param_4 = *(undefined4 *)(param_1 + iVar1 * 0xc + 0x24);
    iVar1 = iVar1 + 1;
    *(int *)(param_1 + param_2 * 0x18 + 0x2f10) =
         iVar1 + ((int)((longlong)iVar1 * (longlong)DAT_0002a410 >> 0x26) - (iVar1 >> 0x1f)) * -1000
    ;
    g_mutex_unlock(param_1);
  }
  return local_14;
}


// ==== MD5Transform @ 0002a418

void MD5Transform(int *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
  uVar1 = (uint)param_2[1] << 8 | (uint)param_2[2] << 0x10 | (uint)*param_2 |
          (uint)param_2[3] << 0x18;
  uVar9 = ((param_1[2] ^ param_1[3]) & param_1[1] ^ param_1[3]) + uVar1 + DAT_0002af00 + *param_1;
  uVar10 = param_1[1] + (uVar9 >> 0x19 | uVar9 * 0x80);
  uVar2 = (uint)param_2[5] << 8 | (uint)param_2[6] << 0x10 | (uint)param_2[4] |
          (uint)param_2[7] << 0x18;
  uVar9 = ((param_1[1] ^ param_1[2]) & uVar10 ^ param_1[2]) + uVar2 + DAT_0002af04 + param_1[3];
  uVar9 = uVar10 + (uVar9 >> 0x14 | uVar9 * 0x1000);
  uVar20 = (uint)param_2[10] << 0x10 | (uint)param_2[9] << 8 | (uint)param_2[8] |
           (uint)param_2[0xb] << 0x18;
  uVar13 = (uint)param_2[0xe] << 0x10 | (uint)param_2[0xd] << 8 | (uint)param_2[0xc] |
           (uint)param_2[0xf] << 0x18;
  uVar5 = ((param_1[1] ^ uVar10) & uVar9 ^ param_1[1]) + uVar20 + DAT_0002af08 + param_1[2];
  uVar6 = uVar9 + (uVar5 >> 0xf | uVar5 * 0x20000);
  uVar5 = ((uVar10 ^ uVar9) & uVar6 ^ uVar10) + uVar13 + DAT_0002af0c + param_1[1];
  uVar3 = uVar6 + (uVar5 >> 10 | uVar5 * 0x400000);
  uVar18 = (uint)param_2[0x12] << 0x10 | (uint)param_2[0x11] << 8 | (uint)param_2[0x10] |
           (uint)param_2[0x13] << 0x18;
  uVar5 = ((uVar9 ^ uVar6) & uVar3 ^ uVar9) + uVar18 + DAT_0002af10 + uVar10;
  uVar5 = uVar3 + (uVar5 >> 0x19 | uVar5 * 0x80);
  uVar11 = (uint)param_2[0x16] << 0x10 | (uint)param_2[0x15] << 8 | (uint)param_2[0x14] |
           (uint)param_2[0x17] << 0x18;
  uVar9 = ((uVar6 ^ uVar3) & uVar5 ^ uVar6) + uVar11 + DAT_0002af14 + uVar9;
  uVar21 = uVar5 + (uVar9 >> 0x14 | uVar9 * 0x1000);
  uVar14 = (uint)param_2[0x1a] << 0x10 | (uint)param_2[0x19] << 8 | (uint)param_2[0x18] |
           (uint)param_2[0x1b] << 0x18;
  uVar9 = ((uVar3 ^ uVar5) & uVar21 ^ uVar3) + uVar14 + DAT_0002af18 + uVar6;
  uVar6 = uVar21 + (uVar9 >> 0xf | uVar9 * 0x20000);
  uVar10 = (uint)param_2[0x1e] << 0x10 | (uint)param_2[0x1d] << 8 | (uint)param_2[0x1c] |
           (uint)param_2[0x1f] << 0x18;
  uVar9 = ((uVar5 ^ uVar21) & uVar6 ^ uVar5) + uVar10 + DAT_0002af1c + uVar3;
  uVar9 = uVar6 + (uVar9 >> 10 | uVar9 * 0x400000);
  uVar4 = (uint)param_2[0x22] << 0x10 | (uint)param_2[0x21] << 8 | (uint)param_2[0x20] |
          (uint)param_2[0x23] << 0x18;
  uVar5 = ((uVar21 ^ uVar6) & uVar9 ^ uVar21) + uVar4 + DAT_0002af20 + uVar5;
  uVar7 = (uint)param_2[0x26] << 0x10 | (uint)param_2[0x25] << 8 | (uint)param_2[0x24] |
          (uint)param_2[0x27] << 0x18;
  uVar5 = uVar9 + (uVar5 >> 0x19 | uVar5 * 0x80);
  uVar8 = (uint)param_2[0x2a] << 0x10 | (uint)param_2[0x29] << 8 | (uint)param_2[0x28] |
          (uint)param_2[0x2b] << 0x18;
  uVar3 = ((uVar6 ^ uVar9) & uVar5 ^ uVar6) + uVar7 + DAT_0002af24 + uVar21;
  uVar22 = uVar5 + (uVar3 >> 0x14 | uVar3 * 0x1000);
  uVar16 = (uint)param_2[0x2e] << 0x10 | (uint)param_2[0x2d] << 8 | (uint)param_2[0x2c] |
           (uint)param_2[0x2f] << 0x18;
  uVar3 = ((uVar9 ^ uVar5) & uVar22 ^ uVar9) + (uVar8 - 0xa44f) + uVar6;
  uVar6 = uVar22 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar12 = (uint)param_2[0x32] << 0x10 | (uint)param_2[0x31] << 8 | (uint)param_2[0x30] |
           (uint)param_2[0x33] << 0x18;
  uVar9 = ((uVar5 ^ uVar22) & uVar6 ^ uVar5) + uVar16 + DAT_0002af28 + uVar9;
  uVar9 = uVar6 + (uVar9 >> 10 | uVar9 * 0x400000);
  uVar21 = (uint)param_2[0x36] << 0x10 | (uint)param_2[0x35] << 8 | (uint)param_2[0x34] |
           (uint)param_2[0x37] << 0x18;
  uVar5 = ((uVar22 ^ uVar6) & uVar9 ^ uVar22) + uVar12 + DAT_0002af2c + uVar5;
  uVar3 = uVar9 + (uVar5 >> 0x19 | uVar5 * 0x80);
  uVar17 = (uint)param_2[0x3a] << 0x10 | (uint)param_2[0x39] << 8 | (uint)param_2[0x38] |
           (uint)param_2[0x3b] << 0x18;
  uVar5 = ((uVar6 ^ uVar9) & uVar3 ^ uVar6) + uVar21 + DAT_0002af30 + uVar22;
  uVar22 = uVar3 + (uVar5 >> 0x14 | uVar5 * 0x1000);
  uVar5 = ((uVar9 ^ uVar3) & uVar22 ^ uVar9) + uVar17 + DAT_0002af34 + uVar6;
  uVar6 = uVar22 + (uVar5 >> 0xf | uVar5 * 0x20000);
  uVar19 = (uint)param_2[0x3e] << 0x10 | (uint)param_2[0x3d] << 8 | (uint)param_2[0x3c] |
           (uint)param_2[0x3f] << 0x18;
  uVar9 = ((uVar3 ^ uVar22) & uVar6 ^ uVar3) + uVar19 + DAT_0002af38 + uVar9;
  uVar5 = uVar6 + (uVar9 >> 10 | uVar9 * 0x400000);
  uVar9 = ((uVar6 ^ uVar5) & uVar22 ^ uVar6) + uVar2 + DAT_0002af3c + uVar3;
  uVar3 = uVar5 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar9 = ((uVar5 ^ uVar3) & uVar6 ^ uVar5) + uVar14 + DAT_0002af40 + uVar22;
  uVar22 = uVar3 + (uVar9 >> 0x17 | uVar9 * 0x200);
  uVar9 = ((uVar3 ^ uVar22) & uVar5 ^ uVar3) + uVar16 + DAT_0002af44 + uVar6;
  uVar9 = uVar22 + (uVar9 >> 0x12 | uVar9 * 0x4000);
  uVar5 = ((uVar22 ^ uVar9) & uVar3 ^ uVar22) + uVar1 + DAT_0002af48 + uVar5;
  uVar5 = uVar9 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar3 = ((uVar9 ^ uVar5) & uVar22 ^ uVar9) + uVar11 + DAT_0002af4c + uVar3;
  uVar3 = uVar5 + (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar6 = ((uVar5 ^ uVar3) & uVar9 ^ uVar5) + uVar8 + DAT_0002af50 + uVar22;
  uVar22 = uVar3 + (uVar6 >> 0x17 | uVar6 * 0x200);
  uVar9 = ((uVar3 ^ uVar22) & uVar5 ^ uVar3) + uVar19 + DAT_0002af54 + uVar9;
  uVar6 = uVar22 + (uVar9 >> 0x12 | uVar9 * 0x4000);
  uVar9 = ((uVar22 ^ uVar6) & uVar3 ^ uVar22) + uVar18 + DAT_0002af58 + uVar5;
  uVar5 = uVar6 + (uVar9 >> 0xc | uVar9 * 0x100000);
  uVar9 = ((uVar6 ^ uVar5) & uVar22 ^ uVar6) + uVar7 + DAT_0002af5c + uVar3;
  uVar3 = uVar5 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar9 = ((uVar5 ^ uVar3) & uVar6 ^ uVar5) + uVar17 + DAT_0002af60 + uVar22;
  uVar22 = uVar3 + (uVar9 >> 0x17 | uVar9 * 0x200);
  uVar9 = ((uVar3 ^ uVar22) & uVar5 ^ uVar3) + uVar13 + DAT_0002af64 + uVar6;
  uVar9 = uVar22 + (uVar9 >> 0x12 | uVar9 * 0x4000);
  uVar5 = ((uVar22 ^ uVar9) & uVar3 ^ uVar22) + uVar4 + DAT_0002af68 + uVar5;
  uVar5 = uVar9 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar3 = ((uVar9 ^ uVar5) & uVar22 ^ uVar9) + uVar21 + DAT_0002af6c + uVar3;
  uVar3 = uVar5 + (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar6 = ((uVar5 ^ uVar3) & uVar9 ^ uVar5) + uVar20 + DAT_0002af70 + uVar22;
  uVar6 = uVar3 + (uVar6 >> 0x17 | uVar6 * 0x200);
  uVar9 = ((uVar3 ^ uVar6) & uVar5 ^ uVar3) + uVar10 + DAT_0002af74 + uVar9;
  uVar9 = uVar6 + (uVar9 >> 0x12 | uVar9 * 0x4000);
  uVar5 = (uVar3 & (uVar6 ^ uVar9) ^ uVar6) + uVar12 + DAT_0002af78 + uVar5;
  uVar5 = uVar9 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar3 = (uVar6 ^ uVar9 ^ uVar5) + uVar11 + DAT_0002af7c + uVar3;
  uVar3 = uVar5 + (uVar3 >> 0x1c | uVar3 * 0x10);
  uVar6 = (uVar9 ^ uVar5 ^ uVar3) + uVar4 + DAT_0002af80 + uVar6;
  uVar6 = uVar3 + (uVar6 >> 0x15 | uVar6 * 0x800);
  uVar9 = (uVar5 ^ uVar3 ^ uVar6) + uVar16 + DAT_0002af84 + uVar9;
  uVar9 = uVar6 + (uVar9 >> 0x10 | uVar9 * 0x10000);
  uVar5 = (uVar3 ^ uVar6 ^ uVar9) + uVar17 + DAT_0002af88 + uVar5;
  uVar5 = uVar9 + (uVar5 >> 9 | uVar5 * 0x800000);
  uVar3 = (uVar6 ^ uVar9 ^ uVar5) + uVar2 + DAT_0002af8c + uVar3;
  uVar3 = uVar5 + (uVar3 >> 0x1c | uVar3 * 0x10);
  uVar6 = (uVar9 ^ uVar5 ^ uVar3) + uVar18 + DAT_0002af90 + uVar6;
  uVar15 = uVar3 + (uVar6 >> 0x15 | uVar6 * 0x800);
  uVar9 = (uVar5 ^ uVar3 ^ uVar15) + uVar10 + DAT_0002af94 + uVar9;
  uVar22 = uVar15 + (uVar9 >> 0x10 | uVar9 * 0x10000);
  uVar9 = (uVar3 ^ uVar15 ^ uVar22) + uVar8 + DAT_0002af98 + uVar5;
  uVar6 = uVar22 + (uVar9 >> 9 | uVar9 * 0x800000);
  uVar9 = (uVar15 ^ uVar22 ^ uVar6) + uVar21 + DAT_0002af9c + uVar3;
  uVar3 = uVar6 + (uVar9 >> 0x1c | uVar9 * 0x10);
  uVar9 = (uVar22 ^ uVar6 ^ uVar3) + uVar1 + DAT_0002afa0 + uVar15;
  uVar5 = uVar3 + (uVar9 >> 0x15 | uVar9 * 0x800);
  uVar9 = (uVar6 ^ uVar3 ^ uVar5) + uVar13 + DAT_0002afa4 + uVar22;
  uVar22 = uVar5 + (uVar9 >> 0x10 | uVar9 * 0x10000);
  uVar9 = (uVar3 ^ uVar5 ^ uVar22) + uVar14 + DAT_0002afa8 + uVar6;
  uVar6 = uVar22 + (uVar9 >> 9 | uVar9 * 0x800000);
  uVar9 = (uVar5 ^ uVar22 ^ uVar6) + uVar7 + DAT_0002afac + uVar3;
  uVar9 = uVar6 + (uVar9 >> 0x1c | uVar9 * 0x10);
  uVar5 = (uVar22 ^ uVar6 ^ uVar9) + uVar12 + DAT_0002afb0 + uVar5;
  uVar5 = uVar9 + (uVar5 >> 0x15 | uVar5 * 0x800);
  uVar3 = (uVar6 ^ uVar9 ^ uVar5) + uVar19 + DAT_0002afb4 + uVar22;
  uVar3 = uVar5 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar6 = (uVar9 ^ uVar5 ^ uVar3) + uVar20 + DAT_0002afb8 + uVar6;
  uVar6 = uVar3 + (uVar6 >> 9 | uVar6 * 0x800000);
  uVar9 = ((~uVar5 | uVar6) ^ uVar3) + uVar1 + DAT_0002afbc + uVar9;
  uVar9 = uVar6 + (uVar9 >> 0x1a | uVar9 * 0x40);
  uVar1 = ((~uVar3 | uVar9) ^ uVar6) + uVar10 + DAT_0002afc0 + uVar5;
  uVar1 = uVar9 + (uVar1 >> 0x16 | uVar1 * 0x400);
  uVar5 = ((~uVar6 | uVar1) ^ uVar9) + uVar17 + DAT_0002afc4 + uVar3;
  uVar5 = uVar1 + (uVar5 >> 0x11 | uVar5 * 0x8000);
  uVar3 = ((~uVar9 | uVar5) ^ uVar1) + uVar11 + DAT_0002afc8 + uVar6;
  uVar3 = uVar5 + (uVar3 >> 0xb | uVar3 * 0x200000);
  uVar9 = ((~uVar1 | uVar3) ^ uVar5) + uVar12 + DAT_0002afcc + uVar9;
  uVar9 = uVar3 + (uVar9 >> 0x1a | uVar9 * 0x40);
  uVar1 = ((~uVar5 | uVar9) ^ uVar3) + uVar13 + DAT_0002afd0 + uVar1;
  uVar1 = uVar9 + (uVar1 >> 0x16 | uVar1 * 0x400);
  uVar5 = ((~uVar3 | uVar1) ^ uVar9) + uVar8 + DAT_0002afd4 + uVar5;
  uVar5 = uVar1 + (uVar5 >> 0x11 | uVar5 * 0x8000);
  uVar2 = ((~uVar9 | uVar5) ^ uVar1) + uVar2 + DAT_0002afd8 + uVar3;
  uVar2 = uVar5 + (uVar2 >> 0xb | uVar2 * 0x200000);
  uVar9 = ((~uVar1 | uVar2) ^ uVar5) + uVar4 + DAT_0002afdc + uVar9;
  uVar9 = uVar2 + (uVar9 >> 0x1a | uVar9 * 0x40);
  uVar1 = ((~uVar5 | uVar9) ^ uVar2) + uVar19 + DAT_0002afe0 + uVar1;
  uVar1 = uVar9 + (uVar1 >> 0x16 | uVar1 * 0x400);
  uVar5 = ((~uVar2 | uVar1) ^ uVar9) + uVar14 + DAT_0002afe4 + uVar5;
  uVar5 = uVar1 + (uVar5 >> 0x11 | uVar5 * 0x8000);
  uVar2 = ((~uVar9 | uVar5) ^ uVar1) + uVar21 + DAT_0002afe8 + uVar2;
  uVar2 = uVar5 + (uVar2 >> 0xb | uVar2 * 0x200000);
  uVar9 = ((~uVar1 | uVar2) ^ uVar5) + uVar18 + DAT_0002afec + uVar9;
  uVar9 = uVar2 + (uVar9 >> 0x1a | uVar9 * 0x40);
  uVar1 = ((~uVar5 | uVar9) ^ uVar2) + uVar16 + DAT_0002aff0 + uVar1;
  uVar1 = uVar9 + (uVar1 >> 0x16 | uVar1 * 0x400);
  uVar5 = ((~uVar2 | uVar1) ^ uVar9) + uVar20 + DAT_0002aff4 + uVar5;
  uVar5 = uVar1 + (uVar5 >> 0x11 | uVar5 * 0x8000);
  uVar2 = ((~uVar9 | uVar5) ^ uVar1) + uVar7 + DAT_0002aff8 + uVar2;
  *param_1 = *param_1 + uVar9;
  param_1[3] = param_1[3] + uVar1;
  param_1[2] = param_1[2] + uVar5;
  param_1[1] = param_1[1] + uVar5 + (uVar2 >> 0xb | uVar2 * 0x200000);
  return;
}


// ==== MD5Init @ 0002affc

void MD5Init(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_0002b03c;
  uVar2 = DAT_0002b038;
  uVar1 = DAT_0002b030;
  *param_1 = DAT_0002b034;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[5] = 0;
  param_1[4] = 0;
  return;
}


// ==== MD5Update @ 0002b040

void MD5Update(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  
  uVar11 = *(uint *)(param_1 + 0x10);
  uVar8 = uVar11 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar8;
  iVar9 = *(int *)(param_1 + 0x14);
  uVar11 = uVar11 >> 3 & 0x3f;
  if (uVar8 < param_3 * 8) {
    iVar9 = iVar9 + 1;
  }
  uVar8 = 0x40 - uVar11;
  iVar3 = uVar11 + 0x18;
  *(uint *)(param_1 + 0x14) = iVar9 + (param_3 >> 0x1d);
  if (param_3 < uVar8) {
    puVar4 = (undefined4 *)(param_1 + iVar3);
    uVar8 = 0;
  }
  else {
    puVar4 = (undefined4 *)(param_1 + iVar3);
    if ((((uint)param_2 | (uint)puVar4) & 3) == 0 &&
        (9 < uVar8 && (param_2 + 1 <= puVar4 || (undefined4 *)(param_1 + uVar11 + 0x1c) <= param_2))
       ) {
      *(undefined4 *)(param_1 + iVar3) = *param_2;
      iVar9 = (0x3c - uVar11 >> 2) + 1;
      puVar4[1] = param_2[1];
      uVar5 = iVar9 * 4;
      if (((((iVar9 != 2) && (puVar4[2] = param_2[2], iVar9 != 3)) &&
           (puVar4[3] = param_2[3], iVar9 != 4)) &&
          ((((puVar4[4] = param_2[4], iVar9 != 5 && (puVar4[5] = param_2[5], iVar9 != 6)) &&
            ((puVar4[6] = param_2[6], iVar9 != 7 &&
             ((puVar4[7] = param_2[7], iVar9 != 8 && (puVar4[8] = param_2[8], iVar9 != 9)))))) &&
           (puVar4[9] = param_2[9], iVar9 != 10)))) &&
         ((((puVar4[10] = param_2[10], iVar9 != 0xb && (puVar4[0xb] = param_2[0xb], iVar9 != 0xc))
           && (puVar4[0xc] = param_2[0xc], iVar9 != 0xd)) &&
          ((puVar4[0xd] = param_2[0xd], iVar9 != 0xe && (puVar4[0xe] = param_2[0xe], iVar9 == 0x10))
          )))) {
        puVar4[0xf] = param_2[0xf];
      }
      if (uVar8 != uVar5) {
        uVar1 = uVar5 + 1;
        *(undefined1 *)(puVar4 + iVar9) = *(undefined1 *)(param_2 + iVar9);
        if (uVar1 < uVar8) {
          uVar5 = uVar5 + 2;
          *(undefined1 *)((int)puVar4 + uVar1) = *(undefined1 *)((int)param_2 + uVar1);
          if (uVar5 < uVar8) {
            *(undefined1 *)((int)puVar4 + uVar5) = *(undefined1 *)((int)param_2 + uVar5);
          }
        }
      }
    }
    else {
      puVar10 = (undefined1 *)((int)puVar4 + -1);
      puVar4 = param_2;
      do {
        puVar2 = (undefined4 *)((int)puVar4 + 1);
        puVar10 = puVar10 + 1;
        *puVar10 = *(undefined1 *)puVar4;
        puVar4 = puVar2;
      } while (puVar2 != (undefined4 *)((int)param_2 + uVar8));
    }
    puVar4 = (undefined4 *)(param_1 + 0x18);
    MD5Transform(param_1,puVar4);
    if (0x7f - uVar11 < param_3) {
      do {
        MD5Transform(param_1,(undefined1 *)((int)param_2 + uVar8));
        uVar11 = uVar8 + 0x7f;
        uVar8 = uVar8 + 0x40;
      } while (uVar11 < param_3);
    }
  }
  param_3 = param_3 - uVar8;
  if (param_3 == 0) {
    return;
  }
  puVar2 = (undefined4 *)((int)param_2 + uVar8);
  if ((((uint)puVar4 | (uint)puVar2) & 3) != 0 ||
      (param_3 < 10 || puVar4 < (undefined4 *)((int)param_2 + uVar8 + 4) && puVar2 < puVar4 + 1)) {
    puVar6 = puVar4;
    do {
      puVar7 = (undefined4 *)((int)puVar6 + 1);
      *(undefined1 *)puVar6 = *(undefined1 *)puVar2;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
      puVar6 = puVar7;
    } while (puVar7 != (undefined4 *)((int)puVar4 + param_3));
    return;
  }
  uVar11 = (param_3 - 4 >> 2) + 1;
  uVar8 = uVar11 * 4;
  puVar7 = puVar2 + -1;
  uVar5 = 0;
  puVar6 = puVar4;
  do {
    puVar7 = puVar7 + 1;
    uVar5 = uVar5 + 1;
    *puVar6 = *puVar7;
    puVar6 = puVar6 + 1;
  } while (uVar5 < uVar11);
  if (param_3 == uVar8) {
    return;
  }
  uVar5 = uVar8 + 1;
  *(undefined1 *)(puVar4 + uVar11) = *(undefined1 *)(puVar2 + uVar11);
  if (param_3 <= uVar5) {
    return;
  }
  uVar8 = uVar8 + 2;
  *(undefined1 *)((int)puVar4 + uVar5) = *(undefined1 *)((int)puVar2 + uVar5);
  if (uVar8 < param_3) {
    *(undefined1 *)((int)puVar4 + uVar8) = *(undefined1 *)((int)puVar2 + uVar8);
    return;
  }
  return;
}


// ==== MD5Final @ 0002b354

void MD5Final(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined1 local_28 [12];
  
  uVar4 = param_2[4];
  iVar16 = param_2[5];
  uVar2 = uVar4 >> 3 & 0x3f;
  if (uVar2 < 0x38) {
    uVar13 = 0x38 - uVar2;
  }
  else {
    uVar13 = 0x78 - uVar2;
  }
  local_28[3] = (char)(uVar4 >> 0x18);
  local_28[7] = (char)((uint)iVar16 >> 0x18);
  uVar17 = uVar13 * 8;
  local_28[0] = (char)uVar4;
  uVar5 = uVar17 + uVar4;
  param_2[4] = uVar5;
  uVar15 = 0x40 - uVar2;
  uVar6 = uVar5;
  if (uVar5 < uVar17) {
    uVar6 = iVar16 + 1;
  }
  local_28[1] = (char)(uVar4 >> 8);
  if (uVar5 < uVar17) {
    param_2[5] = uVar6;
  }
  puVar12 = DAT_0002b938;
  local_28[2] = (char)(uVar4 >> 0x10);
  local_28[4] = (char)iVar16;
  local_28[5] = (char)((uint)iVar16 >> 8);
  local_28[6] = (char)((uint)iVar16 >> 0x10);
  if (uVar13 < uVar15) {
    puVar10 = (undefined4 *)((int)param_2 + uVar2 + 0x18);
    uVar15 = 0;
LAB_0002b3ec:
    puVar1 = (undefined4 *)((int)puVar12 + uVar15);
    if ((((uint)puVar1 | (uint)puVar10) & 3) == 0 &&
        (9 < uVar13 &&
        (puVar10 + 1 <= puVar1 || (undefined4 *)((int)puVar12 + uVar15 + 4) <= puVar10))) {
      uVar4 = (uVar13 - 4 >> 2) + 1;
      puVar1 = puVar1 + -1;
      uVar2 = uVar4 * 4;
      uVar17 = 0;
      puVar3 = puVar10;
      do {
        puVar1 = puVar1 + 1;
        uVar17 = uVar17 + 1;
        *puVar3 = *puVar1;
        puVar3 = puVar3 + 1;
      } while (uVar17 < uVar4);
      if (uVar13 != uVar2) {
        uVar17 = uVar2 + 1;
        *(undefined1 *)(puVar10 + uVar4) = *(undefined1 *)((int)puVar12 + uVar4 * 4 + uVar15);
        if (uVar17 < uVar13) {
          uVar2 = uVar2 + 2;
          *(undefined1 *)((int)puVar10 + uVar17) = *(undefined1 *)((int)puVar12 + uVar17 + uVar15);
          if (uVar2 < uVar13) {
            *(undefined1 *)((int)puVar10 + uVar2) = *(undefined1 *)((int)puVar12 + uVar2 + uVar15);
          }
        }
      }
    }
    else {
      puVar12 = puVar10;
      do {
        puVar3 = (undefined4 *)((int)puVar12 + 1);
        *(undefined1 *)puVar12 = *(undefined1 *)puVar1;
        puVar12 = puVar3;
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      } while ((undefined4 *)((int)puVar10 + uVar13) != puVar3);
    }
  }
  else {
    puVar10 = (undefined4 *)((int)param_2 + uVar2 + 0x18);
    if (((uint)puVar10 & 3) == 0 &&
        (8 < uVar15 &&
        (DAT_0002b938 + 1 <= puVar10 || (undefined4 *)((int)param_2 + uVar2 + 0x1c) <= DAT_0002b938)
        )) {
      *(undefined4 *)((int)param_2 + uVar2 + 0x18) = *DAT_0002b938;
      iVar16 = (0x3c - uVar2 >> 2) + 1;
      uVar2 = iVar16 * 4;
      puVar10[1] = puVar12[1];
      if (((((((iVar16 != 2) && (puVar10[2] = puVar12[2], iVar16 != 3)) &&
             (puVar10[3] = puVar12[3], iVar16 != 4)) &&
            ((puVar10[4] = puVar12[4], iVar16 != 5 && (puVar10[5] = puVar12[5], iVar16 != 6)))) &&
           (puVar10[6] = puVar12[6], iVar16 != 7)) &&
          (((puVar10[7] = puVar12[7], iVar16 != 8 && (puVar10[8] = puVar12[8], iVar16 != 9)) &&
           ((puVar10[9] = puVar12[9], iVar16 != 10 &&
            (((puVar10[10] = puVar12[10], iVar16 != 0xb &&
              (puVar10[0xb] = puVar12[0xb], iVar16 != 0xc)) &&
             (puVar10[0xc] = puVar12[0xc], iVar16 != 0xd)))))))) &&
         ((puVar10[0xd] = puVar12[0xd], iVar16 != 0xe &&
          (puVar10[0xe] = puVar12[0xe], iVar16 == 0x10)))) {
        puVar10[0xf] = puVar12[0xf];
      }
      if (uVar15 != uVar2) {
        uVar4 = uVar2 + 1;
        *(undefined1 *)(puVar10 + iVar16) = *(undefined1 *)(puVar12 + iVar16);
        puVar1 = DAT_0002b938;
        if (uVar4 < uVar15) {
          uVar2 = uVar2 + 2;
          *(undefined1 *)((int)puVar10 + uVar4) = *(undefined1 *)((int)DAT_0002b938 + uVar4);
          if (uVar2 < uVar15) {
            *(undefined1 *)((int)puVar10 + uVar2) = *(undefined1 *)((int)puVar1 + uVar2);
          }
        }
      }
    }
    else {
      puVar1 = DAT_0002b938;
      puVar3 = puVar10;
      do {
        puVar9 = (undefined4 *)((int)puVar3 + 1);
        *(undefined1 *)puVar3 = *(undefined1 *)puVar1;
        puVar1 = (undefined4 *)((int)puVar1 + 1);
        puVar3 = puVar9;
      } while (puVar9 != (undefined4 *)((int)puVar10 + uVar15));
    }
    puVar10 = param_2 + 6;
    MD5Transform(param_2,puVar10);
    uVar13 = uVar13 - uVar15;
    if (uVar13 != 0) goto LAB_0002b3ec;
  }
  uVar4 = param_2[4];
  uVar2 = uVar4 + 0x40;
  param_2[4] = uVar2;
  uVar4 = uVar4 >> 3 & 0x3f;
  if (uVar2 < 0x40) {
    uVar2 = 0x40 - uVar4;
    param_2[5] = param_2[5] + 1;
    if (uVar2 < 9) goto LAB_0002b4cc;
LAB_0002b85c:
    iVar16 = 8;
    puVar12 = (undefined4 *)((int)param_2 + uVar4 + 0x18);
    puVar7 = local_28 + 8;
    *(undefined1 *)((int)param_2 + uVar4 + 0x18) = local_28[0];
  }
  else {
    uVar2 = 0x40 - uVar4;
    if (8 < uVar2) goto LAB_0002b85c;
LAB_0002b4cc:
    puVar7 = (undefined1 *)((int)param_2 + uVar4 + 0x18);
    *puVar7 = local_28[0];
    if ((((uVar2 != 1) && (puVar7[1] = local_28[1], uVar2 != 2)) &&
        ((puVar7[2] = local_28[2], uVar2 != 3 &&
         (((puVar7[3] = local_28[3], uVar2 != 4 && (puVar7[4] = local_28[4], uVar2 != 5)) &&
          (puVar7[5] = local_28[5], uVar2 != 6)))))) && (puVar7[6] = local_28[6], uVar2 == 8)) {
      puVar7[7] = local_28[7];
    }
    puVar12 = param_2 + 6;
    MD5Transform(param_2,puVar12);
    iVar16 = 8 - uVar2;
    if (iVar16 == 0) goto LAB_0002b578;
    puVar7 = local_28 + uVar2 + 8;
    *(undefined1 *)(param_2 + 6) = local_28[uVar2];
    if (iVar16 == 1) goto LAB_0002b578;
  }
  *(undefined1 *)((int)puVar12 + 1) = puVar7[-7];
  if ((((iVar16 != 2) && (*(undefined1 *)((int)puVar12 + 2) = puVar7[-6], iVar16 != 3)) &&
      ((*(undefined1 *)((int)puVar12 + 3) = puVar7[-5], iVar16 != 4 &&
       ((*(undefined1 *)(puVar12 + 1) = puVar7[-4], iVar16 != 5 &&
        (*(undefined1 *)((int)puVar12 + 5) = puVar7[-3], iVar16 != 6)))))) &&
     (*(undefined1 *)((int)puVar12 + 6) = puVar7[-2], iVar16 == 8)) {
    *(undefined1 *)((int)puVar12 + 7) = puVar7[-1];
  }
LAB_0002b578:
  *param_1 = (char)*param_2;
  uVar4 = -(int)param_2 & 3;
  param_1[1] = (char)((uint)*param_2 >> 8);
  param_1[2] = (char)*(undefined2 *)((int)param_2 + 2);
  param_1[3] = *(undefined1 *)((int)param_2 + 3);
  param_1[4] = (char)param_2[1];
  param_1[5] = (char)((uint)param_2[1] >> 8);
  param_1[6] = (char)*(undefined2 *)((int)param_2 + 6);
  param_1[7] = *(undefined1 *)((int)param_2 + 7);
  param_1[8] = (char)param_2[2];
  param_1[9] = (char)((uint)param_2[2] >> 8);
  param_1[10] = (char)*(undefined2 *)((int)param_2 + 10);
  param_1[0xb] = *(undefined1 *)((int)param_2 + 0xb);
  param_1[0xc] = (char)param_2[3];
  param_1[0xd] = (char)((uint)param_2[3] >> 8);
  param_1[0xe] = (char)*(undefined2 *)((int)param_2 + 0xe);
  param_1[0xf] = *(undefined1 *)((int)param_2 + 0xf);
  uVar2 = uVar4;
  if (uVar4 == 0) {
    iVar16 = 0x58;
    iVar14 = 0x58;
    iVar11 = 0x58;
    uVar13 = 0x16;
  }
  else {
    *(undefined1 *)param_2 = 0;
    if (uVar4 == 1) {
      iVar16 = 0x57;
    }
    else {
      *(undefined1 *)((int)param_2 + 1) = 0;
      if (uVar4 == 3) {
        iVar16 = 0x55;
        *(undefined1 *)((int)param_2 + 2) = 0;
      }
      else {
        iVar16 = 0x56;
        uVar2 = 2;
      }
    }
    iVar14 = 0x58 - uVar4;
    uVar13 = 0x15;
    iVar11 = 0x54;
  }
  uVar17 = 0;
  puVar12 = (undefined4 *)((int)param_2 + uVar4);
  do {
    uVar17 = uVar17 + 1;
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  } while (uVar17 < uVar13);
  iVar8 = iVar11 + uVar2;
  if (iVar11 != iVar14) {
    *(undefined1 *)((int)param_2 + iVar8) = 0;
    if (iVar16 - iVar11 != 1) {
      *(undefined1 *)((int)param_2 + iVar8 + 1) = 0;
      if (iVar16 - iVar11 != 2) {
        *(undefined1 *)((int)param_2 + iVar8 + 2) = 0;
      }
    }
  }
  return;
}


// ==== MD5Auth_CvtHex @ 0002b93c

void MD5Auth_CvtHex(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  
  pbVar1 = (byte *)(param_1 + -1);
  iVar2 = 0;
  iVar4 = param_2;
  do {
    pbVar1 = pbVar1 + 1;
    bVar3 = *pbVar1 >> 4;
    if (bVar3 < 10) {
      *(byte *)(param_2 + iVar2) = bVar3 + 0x30;
    }
    else {
      *(byte *)(param_2 + iVar2) = bVar3 + 0x57;
    }
    iVar2 = iVar2 + 2;
    bVar3 = *pbVar1 & 0xf;
    if (bVar3 < 10) {
      *(byte *)(iVar4 + 1) = bVar3 + 0x30;
    }
    else {
      *(byte *)(iVar4 + 1) = bVar3 + 0x57;
    }
    iVar4 = iVar4 + 2;
  } while (iVar2 != 0x20);
  *(undefined1 *)(param_2 + 0x20) = 0;
  return;
}


// ==== MD5Auth_DigestCalcHA1 @ 0002b9a0

void MD5Auth_DigestCalcHA1
               (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
               undefined1 *param_5,undefined4 *param_6,int param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80 [4];
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [3];
  undefined4 local_58;
  undefined4 local_54 [10];
  undefined4 local_2c;
  undefined1 auStack_29 [5];
  
  local_80[0] = DAT_0002c7b8;
  local_6c = 0;
  local_70 = 0;
  local_80[1] = DAT_0002c7c0;
  local_80[2] = DAT_0002c7bc;
  local_80[3] = DAT_0002c7b4;
  uVar2 = (*DAT_0002c7c4)();
  local_6c = uVar2 >> 0x1d;
  local_70 = uVar2 << 3;
  if (uVar2 < 0x40) {
    iVar4 = 0;
  }
  else {
    if (((uint)param_1 & 3) == 0) {
      local_68 = *param_1;
      local_64[0] = param_1[1];
      local_64[1] = param_1[2];
      local_64[2] = param_1[3];
      local_58 = param_1[4];
      local_54[0] = param_1[5];
      local_54[1] = param_1[6];
      local_54[2] = param_1[7];
      local_54[3] = param_1[8];
      local_54[4] = param_1[9];
      local_54[5] = param_1[10];
      local_54[6] = param_1[0xb];
      local_54[7] = param_1[0xc];
      local_54[8] = param_1[0xd];
      local_54[9] = param_1[0xe];
      local_2c = param_1[0xf];
    }
    else {
      puVar5 = (undefined1 *)((int)param_1 - 1);
      puVar11 = (undefined1 *)((int)&local_6c + 3);
      do {
        puVar5 = puVar5 + 1;
        puVar11 = puVar11 + 1;
        *puVar11 = *puVar5;
      } while (puVar11 != (undefined1 *)((int)register0x00000054 + -0x29));
    }
    MD5Transform(local_80,&local_68);
    if (uVar2 < 0x80) {
      iVar4 = 0x40;
    }
    else {
      puVar13 = param_1 + 0x10;
      do {
        puVar12 = puVar13 + 0x10;
        MD5Transform(local_80,puVar13);
        puVar13 = puVar12;
      } while ((uint)((0x3f - (int)param_1) + (int)puVar12) < uVar2);
      iVar4 = (uVar2 - 0x80 & 0xffffffc0) + 0x80;
    }
  }
  uVar3 = uVar2 - iVar4;
  if (uVar3 != 0) {
    puVar5 = (undefined1 *)((int)param_1 + iVar4);
    if (uVar3 < 9 || ((uint)puVar5 & 3) != 0) {
      puVar11 = (undefined1 *)((int)&local_6c + 3);
      do {
        puVar7 = puVar5 + 1;
        puVar11 = puVar11 + 1;
        *puVar11 = *puVar5;
        puVar5 = puVar7;
      } while ((undefined1 *)((int)param_1 + uVar2) != puVar7);
    }
    else {
      uVar14 = uVar3 - 4 >> 2;
      uVar8 = uVar14 + 1;
      uVar2 = uVar8 * 4;
      puVar12 = (undefined4 *)(puVar5 + -4);
      uVar15 = 0;
      puVar13 = &local_68;
      do {
        puVar12 = puVar12 + 1;
        uVar15 = uVar15 + 1;
        *puVar13 = *puVar12;
        puVar13 = puVar13 + 1;
      } while (uVar15 < uVar8);
      if (uVar3 != uVar2) {
        *(undefined1 *)(local_64 + uVar14) = puVar5[uVar8 * 4];
        if (uVar2 + 1 < uVar3) {
          *(undefined1 *)((int)local_64 + (uVar2 - 3)) = puVar5[uVar2 + 1];
          if (uVar2 + 2 < uVar3) {
            *(undefined1 *)((int)local_64 + (uVar2 - 2)) = puVar5[uVar2 + 2];
          }
        }
      }
    }
  }
  uVar3 = local_70 + 8;
  uVar2 = local_70 >> 3 & 0x3f;
  if (uVar3 < 8) {
    local_6c = local_6c + 1;
  }
  if (uVar2 == 0x3f) {
    local_2c = 0x3a000000;
    local_70 = uVar3;
    MD5Transform(local_80,&local_68);
  }
  else {
    *(undefined1 *)((int)local_64 + (uVar2 - 4)) = 0x3a;
    local_70 = uVar3;
  }
  uVar2 = local_70;
  uVar3 = (*DAT_0002c7c4)(param_4);
  local_70 = uVar3 * 8 + uVar2;
  uVar2 = uVar2 >> 3 & 0x3f;
  if (local_70 < uVar3 * 8) {
    local_6c = local_6c + 1;
  }
  uVar14 = 0x40 - uVar2;
  local_6c = local_6c + (uVar3 >> 0x1d);
  if (uVar3 < uVar14) {
    uVar14 = 0;
  }
  else {
    uVar8 = (int)local_80 + uVar2 + 0x18;
    if (uVar14 < 9 || (((uint)param_4 | uVar8) & 3) != 0) {
      puVar5 = (undefined1 *)((int)local_64 + (uVar2 - 5));
      puVar13 = param_4;
      do {
        puVar12 = (undefined4 *)((int)puVar13 + 1);
        puVar5 = puVar5 + 1;
        *puVar5 = *(undefined1 *)puVar13;
        puVar13 = puVar12;
      } while (puVar12 != (undefined4 *)((int)param_4 + uVar14));
    }
    else {
      uVar9 = param_4[1];
      iVar4 = (0x3c - uVar2 >> 2) + 1;
      *(undefined4 *)((int)local_80 + uVar2 + 0x18) = *param_4;
      uVar15 = iVar4 * 4;
      *(undefined4 *)((int)local_64 + uVar2) = uVar9;
      if (((((iVar4 != 2) && (*(undefined4 *)((int)local_64 + uVar2 + 4) = param_4[2], iVar4 != 3))
           && (*(undefined4 *)((int)local_64 + uVar2 + 8) = param_4[3], iVar4 != 4)) &&
          (((*(undefined4 *)((int)local_64 + uVar2 + 0xc) = param_4[4], iVar4 != 5 &&
            (*(undefined4 *)((int)local_54 + uVar2) = param_4[5], iVar4 != 6)) &&
           ((*(undefined4 *)((int)local_54 + uVar2 + 4) = param_4[6], iVar4 != 7 &&
            ((*(undefined4 *)((int)local_54 + uVar2 + 8) = param_4[7], iVar4 != 8 &&
             (*(undefined4 *)((int)local_54 + uVar2 + 0xc) = param_4[8], iVar4 != 9)))))))) &&
         ((*(undefined4 *)((int)local_54 + uVar2 + 0x10) = param_4[9], iVar4 != 10 &&
          ((((*(undefined4 *)((int)local_54 + uVar2 + 0x14) = param_4[10], iVar4 != 0xb &&
             (*(undefined4 *)((int)local_54 + uVar2 + 0x18) = param_4[0xb], iVar4 != 0xc)) &&
            (*(undefined4 *)((int)local_54 + uVar2 + 0x1c) = param_4[0xc], iVar4 != 0xd)) &&
           ((*(undefined4 *)((int)local_54 + uVar2 + 0x20) = param_4[0xd], iVar4 != 0xe &&
            (*(undefined4 *)((int)local_54 + uVar2 + 0x24) = param_4[0xe], iVar4 == 0x10)))))))) {
        *(undefined4 *)((int)local_54 + uVar2 + 0x28) = param_4[0xf];
      }
      if (uVar14 != uVar15) {
        uVar16 = uVar15 + 1;
        *(undefined1 *)(uVar8 + iVar4 * 4) = *(undefined1 *)(param_4 + iVar4);
        if (uVar16 < uVar14) {
          uVar15 = uVar15 + 2;
          *(undefined1 *)(uVar8 + uVar16) = *(undefined1 *)((int)param_4 + uVar16);
          if (uVar15 < uVar14) {
            *(undefined1 *)(uVar8 + uVar15) = *(undefined1 *)((int)param_4 + uVar15);
          }
        }
      }
    }
    MD5Transform(local_80,&local_68);
    if (0x7f - uVar2 < uVar3) {
      do {
        MD5Transform(local_80,(undefined1 *)((int)param_4 + uVar14));
        uVar2 = uVar14 + 0x7f;
        uVar14 = uVar14 + 0x40;
      } while (uVar2 < uVar3);
    }
    uVar2 = 0;
  }
  uVar3 = uVar3 - uVar14;
  puVar13 = (undefined4 *)((int)local_80 + uVar2 + 0x18);
  if (uVar3 != 0) {
    puVar5 = (undefined1 *)((int)param_4 + uVar14);
    if (uVar3 < 9 || (((uint)puVar13 | (uint)puVar5) & 3) != 0) {
      puVar12 = puVar13;
      do {
        puVar18 = (undefined4 *)((int)puVar12 + 1);
        *(undefined1 *)puVar12 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar12 = puVar18;
      } while ((undefined4 *)((int)puVar13 + uVar3) != puVar18);
    }
    else {
      uVar8 = (uVar3 - 4 >> 2) + 1;
      uVar2 = uVar8 * 4;
      puVar18 = (undefined4 *)(puVar5 + -4);
      uVar14 = 0;
      puVar12 = puVar13;
      do {
        puVar18 = puVar18 + 1;
        uVar14 = uVar14 + 1;
        *puVar12 = *puVar18;
        puVar12 = puVar12 + 1;
      } while (uVar14 < uVar8);
      if (uVar3 != uVar2) {
        uVar14 = uVar2 + 1;
        *(undefined1 *)(puVar13 + uVar8) = puVar5[uVar8 * 4];
        if (uVar14 < uVar3) {
          uVar2 = uVar2 + 2;
          *(undefined1 *)((int)puVar13 + uVar14) = puVar5[uVar14];
          if (uVar2 < uVar3) {
            *(undefined1 *)((int)puVar13 + uVar2) = puVar5[uVar2];
          }
        }
      }
    }
  }
  uVar3 = local_70 + 8;
  uVar2 = local_70 >> 3 & 0x3f;
  if (uVar3 < 8) {
    local_6c = local_6c + 1;
  }
  if (uVar2 == 0x3f) {
    local_2c = 0x3a000000;
    local_70 = uVar3;
    MD5Transform(local_80,&local_68);
  }
  else {
    *(undefined1 *)((int)local_64 + (uVar2 - 4)) = 0x3a;
    local_70 = uVar3;
  }
  uVar2 = local_70;
  uVar3 = (*DAT_0002c7c4)(param_2);
  local_70 = uVar3 * 8 + uVar2;
  uVar2 = uVar2 >> 3 & 0x3f;
  if (local_70 < uVar3 * 8) {
    local_6c = local_6c + 1;
  }
  uVar14 = 0x40 - uVar2;
  local_6c = local_6c + (uVar3 >> 0x1d);
  if (uVar3 < uVar14) {
    uVar14 = 0;
  }
  else {
    uVar8 = (int)local_80 + uVar2 + 0x18;
    if (uVar14 < 9 || (((uint)param_2 | uVar8) & 3) != 0) {
      puVar5 = (undefined1 *)((int)local_64 + (uVar2 - 5));
      puVar13 = param_2;
      do {
        puVar12 = (undefined4 *)((int)puVar13 + 1);
        puVar5 = puVar5 + 1;
        *puVar5 = *(undefined1 *)puVar13;
        puVar13 = puVar12;
      } while (puVar12 != (undefined4 *)((int)param_2 + uVar14));
    }
    else {
      uVar9 = param_2[1];
      iVar4 = (0x3c - uVar2 >> 2) + 1;
      *(undefined4 *)((int)local_80 + uVar2 + 0x18) = *param_2;
      uVar15 = iVar4 * 4;
      *(undefined4 *)((int)local_64 + uVar2) = uVar9;
      if ((((iVar4 != 2) && (*(undefined4 *)((int)local_64 + uVar2 + 4) = param_2[2], iVar4 != 3))
          && (((*(undefined4 *)((int)local_64 + uVar2 + 8) = param_2[3], iVar4 != 4 &&
               (((*(undefined4 *)((int)local_64 + uVar2 + 0xc) = param_2[4], iVar4 != 5 &&
                 (*(undefined4 *)((int)local_54 + uVar2) = param_2[5], iVar4 != 6)) &&
                (*(undefined4 *)((int)local_54 + uVar2 + 4) = param_2[6], iVar4 != 7)))) &&
              (((*(undefined4 *)((int)local_54 + uVar2 + 8) = param_2[7], iVar4 != 8 &&
                (*(undefined4 *)((int)local_54 + uVar2 + 0xc) = param_2[8], iVar4 != 9)) &&
               (*(undefined4 *)((int)local_54 + uVar2 + 0x10) = param_2[9], iVar4 != 10)))))) &&
         (((*(undefined4 *)((int)local_54 + uVar2 + 0x14) = param_2[10], iVar4 != 0xb &&
           (*(undefined4 *)((int)local_54 + uVar2 + 0x18) = param_2[0xb], iVar4 != 0xc)) &&
          ((*(undefined4 *)((int)local_54 + uVar2 + 0x1c) = param_2[0xc], iVar4 != 0xd &&
           ((*(undefined4 *)((int)local_54 + uVar2 + 0x20) = param_2[0xd], iVar4 != 0xe &&
            (*(undefined4 *)((int)local_54 + uVar2 + 0x24) = param_2[0xe], iVar4 == 0x10)))))))) {
        *(undefined4 *)((int)local_54 + uVar2 + 0x28) = param_2[0xf];
      }
      if (uVar14 != uVar15) {
        uVar16 = uVar15 + 1;
        *(undefined1 *)(uVar8 + iVar4 * 4) = *(undefined1 *)(param_2 + iVar4);
        if (uVar16 < uVar14) {
          uVar15 = uVar15 + 2;
          *(undefined1 *)(uVar8 + uVar16) = *(undefined1 *)((int)param_2 + uVar16);
          if (uVar15 < uVar14) {
            *(undefined1 *)(uVar8 + uVar15) = *(undefined1 *)((int)param_2 + uVar15);
          }
        }
      }
    }
    MD5Transform(local_80,&local_68);
    if (0x7f - uVar2 < uVar3) {
      do {
        MD5Transform(local_80,(undefined1 *)((int)param_2 + uVar14));
        uVar2 = uVar14 + 0x7f;
        uVar14 = uVar14 + 0x40;
      } while (uVar2 < uVar3);
    }
    uVar2 = 0;
  }
  uVar3 = uVar3 - uVar14;
  puVar13 = (undefined4 *)((int)local_80 + uVar2 + 0x18);
  if (uVar3 != 0) {
    puVar5 = (undefined1 *)((int)param_2 + uVar14);
    if (uVar3 < 9 || (((uint)puVar13 | (uint)puVar5) & 3) != 0) {
      puVar12 = puVar13;
      do {
        puVar18 = (undefined4 *)((int)puVar12 + 1);
        *(undefined1 *)puVar12 = *puVar5;
        puVar12 = puVar18;
        puVar5 = puVar5 + 1;
      } while ((undefined4 *)((int)puVar13 + uVar3) != puVar18);
    }
    else {
      uVar8 = (uVar3 - 4 >> 2) + 1;
      uVar2 = uVar8 * 4;
      puVar18 = (undefined4 *)(puVar5 + -4);
      uVar14 = 0;
      puVar12 = puVar13;
      do {
        puVar18 = puVar18 + 1;
        uVar14 = uVar14 + 1;
        *puVar12 = *puVar18;
        puVar12 = puVar12 + 1;
      } while (uVar14 < uVar8);
      if (uVar3 != uVar2) {
        uVar14 = uVar2 + 1;
        *(undefined1 *)(puVar13 + uVar8) = puVar5[uVar8 * 4];
        if (uVar14 < uVar3) {
          uVar2 = uVar2 + 2;
          *(undefined1 *)((int)puVar13 + uVar14) = puVar5[uVar14];
          if (uVar2 < uVar3) {
            *(undefined1 *)((int)puVar13 + uVar2) = puVar5[uVar2];
          }
        }
      }
    }
  }
  MD5Final(&local_90,local_80);
  if (param_3 == 1) {
    local_80[0] = DAT_0002c7b8;
    local_68 = local_90;
    local_80[1] = DAT_0002c7c0;
    local_80[3] = DAT_0002c7b4;
    local_64[0] = local_8c;
    local_64[2] = local_84;
    local_58 = CONCAT31(local_58._1_3_,0x3a);
    local_64[1] = local_88;
    local_70 = 0x88;
    local_80[2] = DAT_0002c7bc;
    local_6c = 0;
    uVar2 = (*DAT_0002c7c4)(param_5);
    local_70 = uVar2 * 8 + 0x88;
    local_6c = uVar2 >> 0x1d;
    if (local_70 < uVar2 * 8) {
      local_6c = local_6c + 1;
    }
    if (uVar2 < 0x2f) {
      iVar6 = 0;
      iVar4 = 0x11;
    }
    else {
      puVar13 = &local_58;
      puVar5 = param_5;
      do {
        puVar11 = puVar5 + 1;
        puVar13 = (undefined4 *)((int)puVar13 + 1);
        *(undefined1 *)puVar13 = *puVar5;
        puVar5 = puVar11;
      } while (puVar11 != param_5 + 0x2f);
      MD5Transform(local_80,&local_68);
      if (uVar2 < 0x6f) {
        iVar4 = 0;
        iVar6 = 0x2f;
      }
      else {
        iVar6 = 0x2f;
        do {
          MD5Transform(local_80,param_5 + iVar6);
          uVar3 = iVar6 + 0x7f;
          iVar6 = iVar6 + 0x40;
        } while (uVar3 < uVar2);
        iVar4 = 0;
      }
    }
    uVar2 = uVar2 - iVar6;
    puVar13 = (undefined4 *)((int)local_80 + iVar4 + 0x18);
    if (uVar2 != 0) {
      puVar5 = param_5 + iVar6;
      if (uVar2 < 9 || (((uint)puVar13 | (uint)puVar5) & 3) != 0) {
        puVar12 = puVar13;
        do {
          puVar18 = (undefined4 *)((int)puVar12 + 1);
          *(undefined1 *)puVar12 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar12 = puVar18;
        } while ((undefined4 *)((int)puVar13 + uVar2) != puVar18);
      }
      else {
        uVar8 = (uVar2 - 4 >> 2) + 1;
        uVar3 = uVar8 * 4;
        puVar18 = (undefined4 *)(puVar5 + -4);
        uVar14 = 0;
        puVar12 = puVar13;
        do {
          puVar18 = puVar18 + 1;
          uVar14 = uVar14 + 1;
          *puVar12 = *puVar18;
          puVar12 = puVar12 + 1;
        } while (uVar14 < uVar8);
        if (uVar3 != uVar2) {
          uVar14 = uVar3 + 1;
          *(undefined1 *)(puVar13 + uVar8) = param_5[iVar6 + uVar3];
          if (uVar14 < uVar2) {
            uVar3 = uVar3 + 2;
            *(undefined1 *)((int)puVar13 + uVar14) = puVar5[uVar14];
            if (uVar3 < uVar2) {
              *(undefined1 *)((int)puVar13 + uVar3) = puVar5[uVar3];
            }
          }
        }
      }
    }
    uVar3 = local_70 + 8;
    uVar2 = local_70 >> 3 & 0x3f;
    if (uVar3 < 8) {
      local_6c = local_6c + 1;
    }
    if (uVar2 == 0x3f) {
      local_2c = 0x3a000000;
      local_70 = uVar3;
      MD5Transform(local_80,&local_68);
    }
    else {
      *(undefined1 *)((int)local_64 + (uVar2 - 4)) = 0x3a;
      local_70 = uVar3;
    }
    uVar2 = local_70;
    uVar3 = (*DAT_0002c7c4)(param_6);
    local_70 = uVar3 * 8 + uVar2;
    uVar2 = uVar2 >> 3 & 0x3f;
    if (local_70 < uVar3 * 8) {
      local_6c = local_6c + 1;
    }
    uVar14 = 0x40 - uVar2;
    local_6c = local_6c + (uVar3 >> 0x1d);
    if (uVar3 < uVar14) {
      uVar14 = 0;
    }
    else {
      uVar8 = (int)local_80 + uVar2 + 0x18;
      if (uVar14 < 9 || ((uVar8 | (uint)param_6) & 3) != 0) {
        puVar5 = (undefined1 *)((int)local_64 + (uVar2 - 5));
        puVar13 = param_6;
        do {
          puVar12 = (undefined4 *)((int)puVar13 + 1);
          puVar5 = puVar5 + 1;
          *puVar5 = *(undefined1 *)puVar13;
          puVar13 = puVar12;
        } while ((undefined4 *)((int)param_6 + uVar14) != puVar12);
      }
      else {
        uVar9 = param_6[1];
        iVar4 = (0x3c - uVar2 >> 2) + 1;
        *(undefined4 *)((int)local_80 + uVar2 + 0x18) = *param_6;
        uVar15 = iVar4 * 4;
        *(undefined4 *)((int)local_64 + uVar2) = uVar9;
        if ((((iVar4 != 2) && (*(undefined4 *)((int)local_64 + uVar2 + 4) = param_6[2], iVar4 != 3))
            && (*(undefined4 *)((int)local_64 + uVar2 + 8) = param_6[3], iVar4 != 4)) &&
           (((*(undefined4 *)((int)local_64 + uVar2 + 0xc) = param_6[4], iVar4 != 5 &&
             (*(undefined4 *)((int)local_54 + uVar2) = param_6[5], iVar4 != 6)) &&
            ((((*(undefined4 *)((int)local_54 + uVar2 + 4) = param_6[6], iVar4 != 7 &&
               ((*(undefined4 *)((int)local_54 + uVar2 + 8) = param_6[7], iVar4 != 8 &&
                (*(undefined4 *)((int)local_54 + uVar2 + 0xc) = param_6[8], iVar4 != 9)))) &&
              (*(undefined4 *)((int)local_54 + uVar2 + 0x10) = param_6[9], iVar4 != 10)) &&
             ((((*(undefined4 *)((int)local_54 + uVar2 + 0x14) = param_6[10], iVar4 != 0xb &&
                (*(undefined4 *)((int)local_54 + uVar2 + 0x18) = param_6[0xb], iVar4 != 0xc)) &&
               (*(undefined4 *)((int)local_54 + uVar2 + 0x1c) = param_6[0xc], iVar4 != 0xd)) &&
              ((*(undefined4 *)((int)local_54 + uVar2 + 0x20) = param_6[0xd], iVar4 != 0xe &&
               (*(undefined4 *)((int)local_54 + uVar2 + 0x24) = param_6[0xe], iVar4 == 0x10)))))))))
           ) {
          *(undefined4 *)((int)local_54 + uVar2 + 0x28) = param_6[0xf];
        }
        if (uVar14 != uVar15) {
          uVar16 = uVar15 + 1;
          *(undefined1 *)(uVar8 + iVar4 * 4) = *(undefined1 *)(param_6 + iVar4);
          if (uVar16 < uVar14) {
            uVar15 = uVar15 + 2;
            *(undefined1 *)(uVar8 + uVar16) = *(undefined1 *)((int)param_6 + uVar16);
            if (uVar15 < uVar14) {
              *(undefined1 *)(uVar8 + uVar15) = *(undefined1 *)((int)param_6 + uVar15);
            }
          }
        }
      }
      MD5Transform(local_80,&local_68);
      if (0x7f - uVar2 < uVar3) {
        do {
          MD5Transform(local_80,(undefined1 *)((int)param_6 + uVar14));
          uVar2 = uVar14 + 0x7f;
          uVar14 = uVar14 + 0x40;
        } while (uVar2 < uVar3);
      }
      uVar2 = 0;
    }
    uVar3 = uVar3 - uVar14;
    puVar13 = (undefined4 *)((int)local_80 + uVar2 + 0x18);
    if (uVar3 != 0) {
      puVar5 = (undefined1 *)((int)param_6 + uVar14);
      if (uVar3 < 9 || (((uint)puVar13 | (uint)puVar5) & 3) != 0) {
        puVar12 = puVar13;
        do {
          puVar18 = (undefined4 *)((int)puVar12 + 1);
          *(undefined1 *)puVar12 = *puVar5;
          puVar12 = puVar18;
          puVar5 = puVar5 + 1;
        } while (puVar18 != (undefined4 *)((int)puVar13 + uVar3));
      }
      else {
        uVar14 = (uVar3 - 4 >> 2) + 1;
        uVar2 = uVar14 * 4;
        puVar18 = (undefined4 *)(puVar5 + -4);
        uVar8 = 0;
        puVar12 = puVar13;
        do {
          puVar18 = puVar18 + 1;
          uVar8 = uVar8 + 1;
          *puVar12 = *puVar18;
          puVar12 = puVar12 + 1;
        } while (uVar8 < uVar14);
        if (uVar3 != uVar2) {
          uVar8 = uVar2 + 1;
          *(undefined1 *)(puVar13 + uVar14) = puVar5[uVar14 * 4];
          if (uVar8 < uVar3) {
            uVar2 = uVar2 + 2;
            *(undefined1 *)((int)puVar13 + uVar8) = puVar5[uVar8];
            if (uVar2 < uVar3) {
              *(undefined1 *)((int)puVar13 + uVar2) = puVar5[uVar2];
            }
          }
        }
      }
    }
    MD5Final(&local_90,local_80);
  }
  iVar6 = 0;
  iVar4 = param_7;
  pbVar17 = (byte *)&local_90;
  do {
    bVar1 = *pbVar17 >> 4;
    bVar10 = *pbVar17 & 0xf;
    if (bVar1 < 10) {
      *(byte *)(param_7 + iVar6) = bVar1 + 0x30;
    }
    else {
      *(byte *)(param_7 + iVar6) = bVar1 + 0x57;
    }
    iVar6 = iVar6 + 2;
    if (bVar10 < 10) {
      *(byte *)(iVar4 + 1) = bVar10 + 0x30;
    }
    else {
      *(byte *)(iVar4 + 1) = bVar10 + 0x57;
    }
    iVar4 = iVar4 + 2;
    pbVar17 = pbVar17 + 1;
  } while (iVar6 != 0x20);
  *(undefined1 *)(param_7 + 0x20) = 0;
  return;
}


// ==== MD5Auth_DigestCalcHA2 @ 0002c7c8

void MD5Auth_DigestCalcHA2(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  byte bVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  byte *pbVar19;
  byte abStack_90 [16];
  undefined4 local_80 [4];
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [14];
  undefined4 local_2c;
  undefined1 auStack_29 [5];
  
  pcVar2 = DAT_0002cd68;
  local_80[0] = DAT_0002cd5c;
  local_80[3] = DAT_0002cd58;
  local_80[1] = DAT_0002cd60;
  local_80[2] = DAT_0002cd64;
  local_6c = 0;
  local_70 = 0;
  uVar3 = (*DAT_0002cd68)();
  local_70 = uVar3 << 3;
  local_6c = uVar3 >> 0x1d;
  if (uVar3 < 0x40) {
    iVar9 = 0;
  }
  else {
    if (((uint)param_1 & 3) == 0) {
      local_68 = *param_1;
      local_64[0] = param_1[1];
      local_64[1] = param_1[2];
      local_64[2] = param_1[3];
      local_64[3] = param_1[4];
      local_64[4] = param_1[5];
      local_64[5] = param_1[6];
      local_64[6] = param_1[7];
      local_64[7] = param_1[8];
      local_64[8] = param_1[9];
      local_64[9] = param_1[10];
      local_64[10] = param_1[0xb];
      local_64[0xb] = param_1[0xc];
      local_64[0xc] = param_1[0xd];
      local_64[0xd] = param_1[0xe];
      local_2c = param_1[0xf];
    }
    else {
      puVar10 = (undefined1 *)((int)param_1 - 1);
      puVar8 = (undefined1 *)((int)&local_6c + 3);
      do {
        puVar10 = puVar10 + 1;
        puVar8 = puVar8 + 1;
        *puVar8 = *puVar10;
      } while ((undefined1 *)((int)register0x00000054 + -0x29) != puVar8);
    }
    MD5Transform(local_80,&local_68);
    if (uVar3 < 0x80) {
      iVar9 = 0x40;
    }
    else {
      puVar11 = param_1 + 0x10;
      do {
        puVar14 = puVar11 + 0x10;
        MD5Transform(local_80,puVar11);
        puVar11 = puVar14;
      } while ((uint)((0x3f - (int)param_1) + (int)puVar14) < uVar3);
      iVar9 = (uVar3 - 0x80 & 0xffffffc0) + 0x80;
    }
  }
  uVar4 = uVar3 - iVar9;
  if (uVar4 != 0) {
    puVar10 = (undefined1 *)((int)param_1 + iVar9);
    if (uVar4 < 9 || ((uint)puVar10 & 3) != 0) {
      puVar8 = (undefined1 *)((int)&local_6c + 3);
      do {
        puVar12 = puVar10 + 1;
        puVar8 = puVar8 + 1;
        *puVar8 = *puVar10;
        puVar10 = puVar12;
      } while (puVar12 != (undefined1 *)((int)param_1 + uVar3));
    }
    else {
      uVar16 = uVar4 - 4 >> 2;
      uVar6 = uVar16 + 1;
      uVar3 = uVar6 * 4;
      puVar14 = (undefined4 *)(puVar10 + -4);
      uVar17 = 0;
      puVar11 = &local_68;
      do {
        puVar14 = puVar14 + 1;
        uVar17 = uVar17 + 1;
        *puVar11 = *puVar14;
        puVar11 = puVar11 + 1;
      } while (uVar17 < uVar6);
      if (uVar4 != uVar3) {
        *(undefined1 *)(local_64 + uVar16) = puVar10[uVar6 * 4];
        if (uVar3 + 1 < uVar4) {
          *(undefined1 *)((int)local_64 + (uVar3 - 3)) = puVar10[uVar3 + 1];
          if (uVar3 + 2 < uVar4) {
            *(undefined1 *)((int)local_64 + (uVar3 - 2)) = puVar10[uVar3 + 2];
          }
        }
      }
    }
  }
  uVar4 = local_70 + 8;
  uVar3 = local_70 >> 3 & 0x3f;
  if (uVar4 < 8) {
    local_6c = local_6c + 1;
  }
  if (uVar3 == 0x3f) {
    local_2c = 0x3a000000;
    local_70 = uVar4;
    MD5Transform(local_80,&local_68);
  }
  else {
    *(undefined1 *)((int)local_64 + (uVar3 - 4)) = 0x3a;
    local_70 = uVar4;
  }
  uVar3 = local_70;
  uVar4 = (*pcVar2)(param_2);
  local_70 = uVar4 * 8 + uVar3;
  uVar3 = uVar3 >> 3 & 0x3f;
  if (local_70 < uVar4 * 8) {
    local_6c = local_6c + 1;
  }
  uVar16 = 0x40 - uVar3;
  local_6c = local_6c + (uVar4 >> 0x1d);
  if (uVar4 < uVar16) {
    uVar16 = 0;
  }
  else {
    uVar6 = (int)local_80 + uVar3 + 0x18;
    if (uVar16 < 9 || (((uint)param_2 | uVar6) & 3) != 0) {
      puVar10 = (undefined1 *)((int)local_64 + (uVar3 - 5));
      puVar11 = param_2;
      do {
        puVar14 = (undefined4 *)((int)puVar11 + 1);
        puVar10 = puVar10 + 1;
        *puVar10 = *(undefined1 *)puVar11;
        puVar11 = puVar14;
      } while (puVar14 != (undefined4 *)((int)param_2 + uVar16));
    }
    else {
      uVar18 = param_2[1];
      iVar9 = (0x3c - uVar3 >> 2) + 1;
      *(undefined4 *)((int)local_80 + uVar3 + 0x18) = *param_2;
      uVar17 = iVar9 * 4;
      *(undefined4 *)((int)local_64 + uVar3) = uVar18;
      if (((((iVar9 != 2) && (*(undefined4 *)((int)local_64 + uVar3 + 4) = param_2[2], iVar9 != 3))
           && (*(undefined4 *)((int)local_64 + uVar3 + 8) = param_2[3], iVar9 != 4)) &&
          ((((*(undefined4 *)((int)local_64 + uVar3 + 0xc) = param_2[4], iVar9 != 5 &&
             (*(undefined4 *)((int)local_64 + uVar3 + 0x10) = param_2[5], iVar9 != 6)) &&
            ((*(undefined4 *)((int)local_64 + uVar3 + 0x14) = param_2[6], iVar9 != 7 &&
             ((*(undefined4 *)((int)local_64 + uVar3 + 0x18) = param_2[7], iVar9 != 8 &&
              (*(undefined4 *)((int)local_64 + uVar3 + 0x1c) = param_2[8], iVar9 != 9)))))) &&
           (*(undefined4 *)((int)local_64 + uVar3 + 0x20) = param_2[9], iVar9 != 10)))) &&
         ((((*(undefined4 *)((int)local_64 + uVar3 + 0x24) = param_2[10], iVar9 != 0xb &&
            (*(undefined4 *)((int)local_64 + uVar3 + 0x28) = param_2[0xb], iVar9 != 0xc)) &&
           (*(undefined4 *)((int)local_64 + uVar3 + 0x2c) = param_2[0xc], iVar9 != 0xd)) &&
          ((*(undefined4 *)((int)local_64 + uVar3 + 0x30) = param_2[0xd], iVar9 != 0xe &&
           (*(undefined4 *)((int)local_64 + uVar3 + 0x34) = param_2[0xe], iVar9 == 0x10)))))) {
        *(undefined4 *)((int)local_64 + uVar3 + 0x38) = param_2[0xf];
      }
      if (uVar17 != uVar16) {
        uVar5 = uVar17 + 1;
        *(undefined1 *)(uVar6 + iVar9 * 4) = *(undefined1 *)(param_2 + iVar9);
        if (uVar5 < uVar16) {
          uVar17 = uVar17 + 2;
          *(undefined1 *)(uVar6 + uVar5) = *(undefined1 *)((int)param_2 + uVar5);
          if (uVar17 < uVar16) {
            *(undefined1 *)(uVar6 + uVar17) = *(undefined1 *)((int)param_2 + uVar17);
          }
        }
      }
    }
    MD5Transform(local_80,&local_68);
    if (0x7f - uVar3 < uVar4) {
      do {
        MD5Transform(local_80,(undefined1 *)((int)param_2 + uVar16));
        uVar3 = uVar16 + 0x7f;
        uVar16 = uVar16 + 0x40;
      } while (uVar3 < uVar4);
    }
    uVar3 = 0;
  }
  uVar4 = uVar4 - uVar16;
  puVar11 = (undefined4 *)((int)local_80 + uVar3 + 0x18);
  if (uVar4 != 0) {
    puVar10 = (undefined1 *)((int)param_2 + uVar16);
    if (uVar4 < 9 || (((uint)puVar11 | (uint)puVar10) & 3) != 0) {
      puVar14 = puVar11;
      do {
        puVar15 = (undefined4 *)((int)puVar14 + 1);
        *(undefined1 *)puVar14 = *puVar10;
        puVar14 = puVar15;
        puVar10 = puVar10 + 1;
      } while (puVar15 != (undefined4 *)((int)puVar11 + uVar4));
    }
    else {
      uVar16 = (uVar4 - 4 >> 2) + 1;
      uVar3 = uVar16 * 4;
      puVar15 = (undefined4 *)(puVar10 + -4);
      uVar6 = 0;
      puVar14 = puVar11;
      do {
        puVar15 = puVar15 + 1;
        uVar6 = uVar6 + 1;
        *puVar14 = *puVar15;
        puVar14 = puVar14 + 1;
      } while (uVar6 < uVar16);
      if (uVar4 != uVar3) {
        uVar6 = uVar3 + 1;
        *(undefined1 *)(puVar11 + uVar16) = puVar10[uVar16 * 4];
        if (uVar6 < uVar4) {
          uVar3 = uVar3 + 2;
          *(undefined1 *)((int)puVar11 + uVar6) = puVar10[uVar6];
          if (uVar3 < uVar4) {
            *(undefined1 *)((int)puVar11 + uVar3) = puVar10[uVar3];
          }
        }
      }
    }
  }
  MD5Final(abStack_90,local_80);
  iVar7 = 0;
  iVar9 = param_3;
  pbVar19 = abStack_90;
  do {
    bVar1 = *pbVar19 >> 4;
    bVar13 = *pbVar19 & 0xf;
    if (bVar1 < 10) {
      *(byte *)(param_3 + iVar7) = bVar1 + 0x30;
    }
    else {
      *(byte *)(param_3 + iVar7) = bVar1 + 0x57;
    }
    iVar7 = iVar7 + 2;
    if (bVar13 < 10) {
      *(byte *)(iVar9 + 1) = bVar13 + 0x30;
    }
    else {
      *(byte *)(iVar9 + 1) = bVar13 + 0x57;
    }
    iVar9 = iVar9 + 2;
    pbVar19 = pbVar19 + 1;
  } while (iVar7 != 0x20);
  *(undefined1 *)(param_3 + 0x20) = 0;
  return;
}


// ==== MD5Auth_DigestCalcResponse @ 0002cd6c

/* WARNING: Removing unreachable block (ram,0x0002ecec) */
/* WARNING: Removing unreachable block (ram,0x0002e820) */
/* WARNING: Removing unreachable block (ram,0x0002e4b8) */
/* WARNING: Removing unreachable block (ram,0x0002eff4) */
/* WARNING: Removing unreachable block (ram,0x0002df08) */
/* WARNING: Removing unreachable block (ram,0x0002df18) */
/* WARNING: Removing unreachable block (ram,0x0002df28) */
/* WARNING: Removing unreachable block (ram,0x0002df38) */
/* WARNING: Removing unreachable block (ram,0x0002df48) */
/* WARNING: Removing unreachable block (ram,0x0002df58) */
/* WARNING: Removing unreachable block (ram,0x0002df68) */
/* WARNING: Removing unreachable block (ram,0x0002df78) */
/* WARNING: Removing unreachable block (ram,0x0002df84) */
/* WARNING: Removing unreachable block (ram,0x0002de84) */
/* WARNING: Removing unreachable block (ram,0x0002ed90) */
/* WARNING: Removing unreachable block (ram,0x0002ee18) */
/* WARNING: Removing unreachable block (ram,0x0002ee28) */
/* WARNING: Removing unreachable block (ram,0x0002ee38) */
/* WARNING: Removing unreachable block (ram,0x0002ee48) */
/* WARNING: Removing unreachable block (ram,0x0002ee58) */
/* WARNING: Removing unreachable block (ram,0x0002ee68) */
/* WARNING: Removing unreachable block (ram,0x0002ee78) */
/* WARNING: Removing unreachable block (ram,0x0002ee88) */
/* WARNING: Removing unreachable block (ram,0x0002ee94) */

void MD5Auth_DigestCalcResponse
               (undefined4 *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
               int param_9)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  uint *puVar11;
  uint *puVar12;
  byte bVar13;
  char cVar14;
  char cVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined4 uVar26;
  byte local_c4;
  byte local_c3;
  byte local_c2;
  byte local_c1;
  byte local_c0;
  byte local_bf;
  byte local_be;
  byte local_bd;
  byte local_bc;
  byte local_bb;
  byte local_ba;
  byte local_b9;
  byte local_b8;
  byte local_b7;
  byte local_b6;
  byte local_b5;
  byte abStack_b4 [16];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_84;
  undefined4 local_80 [4];
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [6];
  undefined4 local_4c;
  undefined1 uStack_49;
  undefined4 local_48;
  uint local_44 [6];
  uint local_2c;
  undefined1 uStack_29;
  undefined1 auStack_28 [4];
  
  local_80[0] = DAT_0002dc78;
  local_80[1] = DAT_0002dc7c;
  local_6c = 0;
  local_70 = 0;
  local_80[2] = DAT_0002dc80;
  local_80[3] = DAT_0002dc74;
  uVar3 = (*DAT_0002dc84)(param_6);
  local_6c = uVar3 >> 0x1d;
  local_70 = uVar3 << 3;
  if (uVar3 < 0x40) {
    iVar16 = 0;
  }
  else {
    if (((uint)param_6 & 3) == 0) {
      local_68 = *param_6;
      local_64[0] = param_6[1];
      local_64[1] = param_6[2];
      local_64[2] = param_6[3];
      local_64[3] = param_6[4];
      local_64[4] = param_6[5];
      local_64[5] = param_6[6];
      local_4c = param_6[7];
      local_48 = param_6[8];
      local_44[0] = param_6[9];
      local_44[1] = param_6[10];
      local_44[2] = param_6[0xb];
      local_44[3] = param_6[0xc];
      local_44[4] = param_6[0xd];
      local_44[5] = param_6[0xe];
      local_2c = param_6[0xf];
    }
    else {
      puVar17 = (undefined1 *)((int)param_6 + -1);
      puVar19 = (undefined1 *)((int)&local_6c + 3);
      do {
        puVar17 = puVar17 + 1;
        puVar19 = puVar19 + 1;
        *puVar19 = *puVar17;
      } while (&uStack_29 != puVar19);
    }
    MD5Transform(local_80,&local_68);
    if (uVar3 < 0x80) {
      iVar16 = 0x40;
    }
    else {
      puVar18 = param_6 + 0x10;
      do {
        puVar21 = puVar18 + 0x10;
        MD5Transform(local_80,puVar18);
        puVar18 = puVar21;
      } while ((uint)((0x3f - (int)param_6) + (int)puVar21) < uVar3);
      iVar16 = (uVar3 - 0x80 & 0xffffffc0) + 0x80;
    }
  }
  uVar4 = uVar3 - iVar16;
  if (uVar4 != 0) {
    puVar17 = (undefined1 *)((int)param_6 + iVar16);
    if (uVar4 < 9 || ((uint)puVar17 & 3) != 0) {
      puVar19 = (undefined1 *)((int)&local_6c + 3);
      do {
        puVar9 = puVar17 + 1;
        puVar19 = puVar19 + 1;
        *puVar19 = *puVar17;
        puVar17 = puVar9;
      } while (puVar9 != (undefined1 *)((int)param_6 + uVar3));
    }
    else {
      uVar23 = uVar4 - 4 >> 2;
      uVar6 = uVar23 + 1;
      uVar3 = uVar6 * 4;
      puVar21 = (undefined4 *)(puVar17 + -4);
      uVar25 = 0;
      puVar18 = &local_68;
      do {
        puVar21 = puVar21 + 1;
        uVar25 = uVar25 + 1;
        *puVar18 = *puVar21;
        puVar18 = puVar18 + 1;
      } while (uVar25 < uVar6);
      if (uVar4 != uVar3) {
        *(undefined1 *)(local_64 + uVar23) = puVar17[uVar6 * 4];
        if (uVar3 + 1 < uVar4) {
          *(undefined1 *)((int)local_64 + (uVar3 - 3)) = puVar17[uVar3 + 1];
          if (uVar3 + 2 < uVar4) {
            *(undefined1 *)((int)local_64 + (uVar3 - 2)) = puVar17[uVar3 + 2];
          }
        }
      }
    }
  }
  uVar4 = local_70 + 8;
  uVar3 = local_70 >> 3 & 0x3f;
  if (uVar4 < 8) {
    local_6c = local_6c + 1;
  }
  if (uVar3 == 0x3f) {
    local_2c = 0x3a000000;
    local_70 = uVar4;
    MD5Transform(local_80,&local_68);
  }
  else {
    *(undefined1 *)((int)local_64 + (uVar3 - 4)) = 0x3a;
    local_70 = uVar4;
  }
  uVar3 = local_70;
  uVar4 = (*DAT_0002dc84)(param_7);
  local_70 = uVar4 * 8 + uVar3;
  uVar3 = uVar3 >> 3 & 0x3f;
  if (local_70 < uVar4 * 8) {
    local_6c = local_6c + 1;
  }
  uVar23 = 0x40 - uVar3;
  local_6c = local_6c + (uVar4 >> 0x1d);
  if (uVar4 < uVar23) {
    uVar23 = 0;
  }
  else {
    uVar6 = (int)local_80 + uVar3 + 0x18;
    if (uVar23 < 9 || (((uint)param_7 | uVar6) & 3) != 0) {
      puVar17 = (undefined1 *)((int)local_64 + (uVar3 - 5));
      puVar18 = param_7;
      do {
        puVar21 = (undefined4 *)((int)puVar18 + 1);
        puVar17 = puVar17 + 1;
        *puVar17 = *(undefined1 *)puVar18;
        puVar18 = puVar21;
      } while (puVar21 != (undefined4 *)((int)param_7 + uVar23));
    }
    else {
      *(undefined4 *)((int)local_80 + uVar3 + 0x18) = *param_7;
      iVar16 = (0x3c - uVar3 >> 2) + 1;
      uVar25 = iVar16 * 4;
      *(undefined4 *)((int)local_64 + uVar3) = param_7[1];
      if (((((((iVar16 != 2) &&
              (*(undefined4 *)((int)local_64 + uVar3 + 4) = param_7[2], iVar16 != 3)) &&
             (*(undefined4 *)((int)local_64 + uVar3 + 8) = param_7[3], iVar16 != 4)) &&
            ((*(undefined4 *)((int)local_64 + uVar3 + 0xc) = param_7[4], iVar16 != 5 &&
             (*(undefined4 *)((int)local_64 + uVar3 + 0x10) = param_7[5], iVar16 != 6)))) &&
           (*(undefined4 *)((int)local_64 + uVar3 + 0x14) = param_7[6], iVar16 != 7)) &&
          ((*(undefined4 *)((int)local_64 + uVar3 + 0x18) = param_7[7], iVar16 != 8 &&
           (*(undefined4 *)((int)local_44 + (uVar3 - 4)) = param_7[8], iVar16 != 9)))) &&
         (((*(undefined4 *)((int)local_44 + uVar3) = param_7[9], iVar16 != 10 &&
           (((*(undefined4 *)((int)local_44 + uVar3 + 4) = param_7[10], iVar16 != 0xb &&
             (*(undefined4 *)((int)local_44 + uVar3 + 8) = param_7[0xb], iVar16 != 0xc)) &&
            (*(undefined4 *)((int)local_44 + uVar3 + 0xc) = param_7[0xc], iVar16 != 0xd)))) &&
          ((*(undefined4 *)((int)local_44 + uVar3 + 0x10) = param_7[0xd], iVar16 != 0xe &&
           (*(undefined4 *)((int)local_44 + uVar3 + 0x14) = param_7[0xe], iVar16 == 0x10)))))) {
        *(undefined4 *)((int)local_44 + uVar3 + 0x18) = param_7[0xf];
      }
      if (uVar23 != uVar25) {
        uVar5 = uVar25 + 1;
        *(undefined1 *)(uVar6 + iVar16 * 4) = *(undefined1 *)(param_7 + iVar16);
        if (uVar5 < uVar23) {
          uVar25 = uVar25 + 2;
          *(undefined1 *)(uVar6 + uVar5) = *(undefined1 *)((int)param_7 + uVar5);
          if (uVar25 < uVar23) {
            *(undefined1 *)(uVar6 + uVar25) = *(undefined1 *)((int)param_7 + uVar25);
          }
        }
      }
    }
    MD5Transform(local_80,&local_68);
    if (0x7f - uVar3 < uVar4) {
      do {
        MD5Transform(local_80,(undefined1 *)((int)param_7 + uVar23));
        uVar3 = uVar23 + 0x7f;
        uVar23 = uVar23 + 0x40;
      } while (uVar3 < uVar4);
    }
    uVar3 = 0;
  }
  pcVar2 = DAT_0002dc8c;
  uVar4 = uVar4 - uVar23;
  puVar18 = (undefined4 *)((int)local_80 + uVar3 + 0x18);
  if (uVar4 != 0) {
    puVar17 = (undefined1 *)((int)param_7 + uVar23);
    if (uVar4 < 9 || (((uint)puVar18 | (uint)puVar17) & 3) != 0) {
      puVar21 = puVar18;
      do {
        puVar22 = (undefined4 *)((int)puVar21 + 1);
        *(undefined1 *)puVar21 = *puVar17;
        puVar17 = puVar17 + 1;
        puVar21 = puVar22;
      } while ((undefined4 *)((int)puVar18 + uVar4) != puVar22);
    }
    else {
      uVar23 = (uVar4 - 4 >> 2) + 1;
      uVar3 = uVar23 * 4;
      puVar22 = (undefined4 *)(puVar17 + -4);
      uVar6 = 0;
      puVar21 = puVar18;
      do {
        puVar22 = puVar22 + 1;
        uVar6 = uVar6 + 1;
        *puVar21 = *puVar22;
        puVar21 = puVar21 + 1;
      } while (uVar6 < uVar23);
      if (uVar4 != uVar3) {
        uVar6 = uVar3 + 1;
        *(undefined1 *)(puVar18 + uVar23) = puVar17[uVar23 * 4];
        if (uVar6 < uVar4) {
          uVar3 = uVar3 + 2;
          *(undefined1 *)((int)puVar18 + uVar6) = puVar17[uVar6];
          if (uVar3 < uVar4) {
            *(undefined1 *)((int)puVar18 + uVar3) = puVar17[uVar3];
          }
        }
      }
    }
  }
  if (param_5 == (undefined4 *)0x0) {
    MD5Final(&local_c4,local_80);
    bVar1 = local_c4 >> 4;
    local_c4 = local_c4 & 0xf;
    if (bVar1 < 10) {
      cVar7 = bVar1 + 0x30;
    }
    else {
      cVar7 = bVar1 + 0x57;
    }
    if (local_c4 < 10) {
      cVar14 = local_c4 + 0x30;
    }
    else {
      cVar14 = local_c4 + 0x57;
    }
    bVar1 = local_c3 >> 4;
    local_c3 = local_c3 & 0xf;
    if (bVar1 < 10) {
      cVar8 = bVar1 + 0x30;
    }
    else {
      cVar8 = bVar1 + 0x57;
    }
    if (local_c3 < 10) {
      cVar15 = local_c3 + 0x30;
    }
    else {
      cVar15 = local_c3 + 0x57;
    }
    local_a4._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
    local_a4 = CONCAT13(cVar15,(undefined3)local_a4);
    bVar1 = local_c2 >> 4;
    local_c2 = local_c2 & 0xf;
    if (bVar1 < 10) {
      cVar7 = bVar1 + 0x30;
    }
    else {
      cVar7 = bVar1 + 0x57;
    }
    if (local_c2 < 10) {
      cVar14 = local_c2 + 0x30;
    }
    else {
      cVar14 = local_c2 + 0x57;
    }
    bVar1 = local_c1 >> 4;
    local_c1 = local_c1 & 0xf;
    if (bVar1 < 10) {
      cVar8 = bVar1 + 0x30;
    }
    else {
      cVar8 = bVar1 + 0x57;
    }
    if (local_c1 < 10) {
      cVar15 = local_c1 + 0x30;
    }
    else {
      cVar15 = local_c1 + 0x57;
    }
    local_a0._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
    local_a0 = CONCAT13(cVar15,(undefined3)local_a0);
    bVar1 = local_c0 >> 4;
    local_c0 = local_c0 & 0xf;
    if (bVar1 < 10) {
      cVar7 = bVar1 + 0x30;
    }
    else {
      cVar7 = bVar1 + 0x57;
    }
    if (local_c0 < 10) {
      cVar14 = local_c0 + 0x30;
    }
    else {
      cVar14 = local_c0 + 0x57;
    }
    bVar1 = local_bf >> 4;
    local_bf = local_bf & 0xf;
    if (bVar1 < 10) {
      cVar8 = bVar1 + 0x30;
    }
    else {
      cVar8 = bVar1 + 0x57;
    }
    if (local_bf < 10) {
      cVar15 = local_bf + 0x30;
    }
    else {
      cVar15 = local_bf + 0x57;
    }
    local_9c._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
    local_9c = CONCAT13(cVar15,(undefined3)local_9c);
    bVar1 = local_be >> 4;
    local_be = local_be & 0xf;
    if (bVar1 < 10) {
      cVar7 = bVar1 + 0x30;
    }
    else {
      cVar7 = bVar1 + 0x57;
    }
    if (local_be < 10) {
      cVar14 = local_be + 0x30;
    }
    else {
      cVar14 = local_be + 0x57;
    }
    bVar1 = local_bd >> 4;
    local_bd = local_bd & 0xf;
    if (bVar1 < 10) {
      cVar8 = bVar1 + 0x30;
    }
    else {
      cVar8 = bVar1 + 0x57;
    }
    if (local_bd < 10) {
      cVar15 = local_bd + 0x30;
    }
    else {
      cVar15 = local_bd + 0x57;
    }
    local_98._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
    local_98 = CONCAT13(cVar15,(undefined3)local_98);
    bVar1 = local_bc >> 4;
    local_bc = local_bc & 0xf;
    if (bVar1 < 10) {
      cVar7 = bVar1 + 0x30;
    }
    else {
      cVar7 = bVar1 + 0x57;
    }
    if (local_bc < 10) {
      cVar14 = local_bc + 0x30;
    }
    else {
      cVar14 = local_bc + 0x57;
    }
    bVar1 = local_bb >> 4;
    local_bb = local_bb & 0xf;
    if (bVar1 < 10) {
      cVar8 = bVar1 + 0x30;
    }
    else {
      cVar8 = bVar1 + 0x57;
    }
    if (local_bb < 10) {
      cVar15 = local_bb + 0x30;
    }
    else {
      cVar15 = local_bb + 0x57;
    }
    local_94._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
    local_94 = CONCAT13(cVar15,(undefined3)local_94);
    bVar1 = local_ba >> 4;
    local_ba = local_ba & 0xf;
    if (bVar1 < 10) {
      cVar7 = bVar1 + 0x30;
    }
    else {
      cVar7 = bVar1 + 0x57;
    }
    if (local_ba < 10) {
      cVar14 = local_ba + 0x30;
    }
    else {
      cVar14 = local_ba + 0x57;
    }
    local_90._0_2_ = CONCAT11(cVar14,cVar7);
    bVar1 = local_b9 >> 4;
    local_b9 = local_b9 & 0xf;
    if (bVar1 < 10) {
      cVar7 = bVar1 + 0x30;
    }
    else {
      cVar7 = bVar1 + 0x57;
    }
    if (local_b9 < 10) {
      cVar14 = local_b9 + 0x30;
    }
    else {
      cVar14 = local_b9 + 0x57;
    }
    local_90._0_3_ = CONCAT12(cVar7,(undefined2)local_90);
    local_90 = CONCAT13(cVar14,(undefined3)local_90);
    bVar1 = local_b8 >> 4;
    local_b8 = local_b8 & 0xf;
    if (bVar1 < 10) {
      cVar7 = bVar1 + 0x30;
    }
    else {
      cVar7 = bVar1 + 0x57;
    }
    if (local_b8 < 10) {
      cVar14 = local_b8 + 0x30;
    }
    else {
      cVar14 = local_b8 + 0x57;
    }
    bVar1 = local_b7 >> 4;
    local_b7 = local_b7 & 0xf;
    if (bVar1 < 10) {
      cVar8 = bVar1 + 0x30;
    }
    else {
      cVar8 = bVar1 + 0x57;
    }
    if (local_b7 < 10) {
      cVar15 = local_b7 + 0x30;
    }
    else {
      cVar15 = local_b7 + 0x57;
    }
    local_8c._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
    local_8c = CONCAT13(cVar15,(undefined3)local_8c);
    bVar1 = local_b6 >> 4;
    local_b6 = local_b6 & 0xf;
    if (bVar1 < 10) {
      cVar7 = bVar1 + 0x30;
    }
    else {
      cVar7 = bVar1 + 0x57;
    }
    if (local_b6 < 10) {
      cVar14 = local_b6 + 0x30;
    }
    else {
      cVar14 = local_b6 + 0x57;
    }
    bVar1 = local_b5 >> 4;
    local_b5 = local_b5 & 0xf;
    if (bVar1 < 10) {
      cVar8 = bVar1 + 0x30;
    }
    else {
      cVar8 = bVar1 + 0x57;
    }
    if (local_b5 < 10) {
      cVar15 = local_b5 + 0x30;
    }
    else {
      cVar15 = local_b5 + 0x57;
    }
    local_88._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
    local_88 = CONCAT13(cVar15,(undefined3)local_88);
    if (((uint)param_1 & 3) == 0) {
      local_68 = *param_1;
      local_64[0] = param_1[1];
      local_64[1] = param_1[2];
      local_64[2] = param_1[3];
      local_64[3] = param_1[4];
      local_64[4] = param_1[5];
      local_64[5] = param_1[6];
      local_4c = param_1[7];
    }
    else {
      puVar17 = (undefined1 *)((int)param_1 - 1);
      puVar19 = (undefined1 *)((int)&local_6c + 3);
      do {
        puVar17 = puVar17 + 1;
        puVar19 = puVar19 + 1;
        *puVar19 = *puVar17;
      } while (&uStack_49 != puVar19);
    }
    local_48 = CONCAT31(local_48._1_3_,0x3a);
    local_6c = 0;
    local_70 = 0x108;
    local_80[3] = DAT_0002ed6c;
    local_80[2] = DAT_0002ed68;
    local_80[1] = DAT_0002ed64;
    local_80[0] = DAT_0002ed60;
    local_84 = 0;
    uVar3 = (*DAT_0002ed70)(param_2);
    local_70 = uVar3 * 8 + 0x108;
    iVar16 = 0x21;
    if (local_70 < uVar3 * 8) {
      local_6c = local_6c + 1;
    }
    iVar24 = 0x1f;
    local_6c = local_6c + (uVar3 >> 0x1d);
    if (uVar3 < 0x1f) {
      iVar24 = 0;
    }
    else {
      if ((((int)&local_48 + 1U | (uint)param_2) & 3) == 0) {
        local_48 = *param_2 & 0xffffff;
        local_44[0] = param_2[1] & 0xffffff;
        local_44[1] = param_2[2] & 0xffffff;
        local_44[2] = param_2[3] & 0xffffff;
        local_44[3] = param_2[4] & 0xffffff;
        local_44[4] = param_2[5] & 0xffffff;
        local_44[5] = param_2[6] & 0xffffff;
        local_2c = (uint)*(byte *)((int)param_2 + 0x1e);
      }
      else {
        puVar18 = &local_48;
        puVar12 = param_2;
        do {
          puVar11 = (uint *)((int)puVar12 + 1);
          puVar18 = (undefined4 *)((int)puVar18 + 1);
          *(char *)puVar18 = (char)*puVar12;
          puVar12 = puVar11;
        } while (puVar11 != (uint *)((int)param_2 + 0x1f));
      }
      MD5Transform(local_80,&local_68);
      if (0x5e < uVar3) {
        do {
          MD5Transform(local_80,(undefined1 *)((int)param_2 + iVar24));
          uVar4 = iVar24 + 0x7f;
          iVar24 = iVar24 + 0x40;
        } while (uVar4 < uVar3);
      }
      iVar16 = 0;
    }
    uVar3 = uVar3 - iVar24;
    puVar18 = (undefined4 *)((int)local_80 + iVar16 + 0x18);
    if (uVar3 != 0) {
      puVar17 = (undefined1 *)((int)param_2 + iVar24);
      if (uVar3 < 9 || (((uint)puVar18 | (uint)puVar17) & 3) != 0) {
        puVar21 = puVar18;
        do {
          puVar22 = (undefined4 *)((int)puVar21 + 1);
          *(undefined1 *)puVar21 = *puVar17;
          puVar21 = puVar22;
          puVar17 = puVar17 + 1;
        } while ((undefined4 *)((int)puVar18 + uVar3) != puVar22);
      }
      else {
        uVar23 = (uVar3 - 4 >> 2) + 1;
        uVar4 = uVar23 * 4;
        puVar22 = (undefined4 *)(puVar17 + -4);
        uVar6 = 0;
        puVar21 = puVar18;
        do {
          puVar22 = puVar22 + 1;
          uVar6 = uVar6 + 1;
          *puVar21 = *puVar22;
          puVar21 = puVar21 + 1;
        } while (uVar6 < uVar23);
        if (uVar3 != uVar4) {
          uVar6 = uVar4 + 1;
          *(undefined1 *)(puVar18 + uVar23) = puVar17[uVar23 * 4];
          if (uVar6 < uVar3) {
            uVar4 = uVar4 + 2;
            *(undefined1 *)((int)puVar18 + uVar6) = puVar17[uVar6];
            if (uVar4 < uVar3) {
              *(undefined1 *)((int)puVar18 + uVar4) = puVar17[uVar4];
            }
          }
        }
      }
    }
  }
  else {
    iVar16 = (*DAT_0002dc8c)(param_5,DAT_0002dc88);
    if (iVar16 == 0) {
      uVar3 = local_70 + 8;
      uVar4 = local_70 >> 3 & 0x3f;
      if (uVar3 < 8) {
        local_6c = local_6c + 1;
      }
      local_70 = uVar3;
      if (uVar4 == 0x3f) {
        local_2c = 0x3a000000;
        MD5Transform(local_80,&local_68);
      }
      else {
        *(undefined1 *)((int)local_64 + (uVar4 - 4)) = 0x3a;
      }
      uVar4 = local_70 + 0x100;
      uVar23 = local_70 >> 3 & 0x3f;
      uVar3 = local_70 >> 3;
      if (uVar4 < 0x100) {
        uVar3 = local_6c;
      }
      uVar6 = 0x40 - uVar23;
      if (uVar4 < 0x100) {
        local_6c = uVar3 + 1;
      }
      if (uVar6 < 0x21) {
        uVar3 = (int)local_80 + uVar23 + 0x18;
        local_70 = uVar4;
        if (uVar6 < 9 || (((uint)param_8 | uVar3) & 3) != 0) {
          puVar17 = (undefined1 *)((int)local_64 + (uVar23 - 5));
          puVar18 = param_8;
          do {
            puVar21 = (undefined4 *)((int)puVar18 + 1);
            puVar17 = puVar17 + 1;
            *puVar17 = *(undefined1 *)puVar18;
            puVar18 = puVar21;
          } while (puVar21 != (undefined4 *)((int)param_8 + uVar6));
        }
        else {
          uVar26 = param_8[1];
          iVar16 = (0x3c - uVar23 >> 2) + 1;
          *(undefined4 *)((int)local_80 + uVar23 + 0x18) = *param_8;
          uVar4 = iVar16 * 4;
          *(undefined4 *)((int)local_64 + uVar23) = uVar26;
          if (((iVar16 != 2) &&
              (*(undefined4 *)((int)local_64 + uVar23 + 4) = param_8[2], iVar16 != 3)) &&
             ((*(undefined4 *)((int)local_64 + uVar23 + 8) = param_8[3], iVar16 != 4 &&
              (((*(undefined4 *)((int)local_64 + uVar23 + 0xc) = param_8[4], iVar16 != 5 &&
                (*(undefined4 *)((int)local_64 + uVar23 + 0x10) = param_8[5], iVar16 != 6)) &&
               (*(undefined4 *)((int)local_64 + uVar23 + 0x14) = param_8[6], iVar16 == 8)))))) {
            *(undefined4 *)((int)local_64 + uVar23 + 0x18) = param_8[7];
          }
          if (uVar6 != uVar4) {
            uVar23 = uVar4 + 1;
            *(undefined1 *)(uVar3 + iVar16 * 4) = *(undefined1 *)(param_8 + iVar16);
            if (uVar23 < uVar6) {
              uVar4 = uVar4 + 2;
              *(undefined1 *)(uVar3 + uVar23) = *(undefined1 *)((int)param_8 + uVar23);
              if (uVar4 < uVar6) {
                *(undefined1 *)(uVar3 + uVar4) = *(undefined1 *)((int)param_8 + uVar4);
              }
            }
          }
        }
        puVar18 = &local_68;
        MD5Transform(local_80,puVar18);
        uVar3 = 0x20 - uVar6;
        if (uVar3 == 0) goto LAB_0002d270;
      }
      else {
        puVar18 = (undefined4 *)((int)local_80 + uVar23 + 0x18);
        uVar3 = 0x20;
        uVar6 = 0;
      }
      puVar17 = (undefined1 *)((int)param_8 + uVar6);
      if (uVar3 < 9 || (((uint)puVar18 | (uint)puVar17) & 3) != 0) {
        puVar19 = (undefined1 *)((int)puVar18 - 1);
        uVar4 = 0;
        do {
          uVar4 = uVar4 + 1;
          puVar19 = puVar19 + 1;
          *puVar19 = *puVar17;
          puVar17 = puVar17 + 1;
        } while (uVar4 < uVar3);
      }
      else {
        uVar4 = uVar3;
        if (uVar3 == 0) {
          uVar4 = 1;
        }
        iVar16 = (uVar4 - 4 >> 2) + 1;
        *puVar18 = *(undefined4 *)((int)param_8 + uVar6);
        uVar23 = iVar16 * 4;
        if ((((iVar16 != 1) && (puVar18[1] = *(undefined4 *)(puVar17 + 4), iVar16 != 2)) &&
            ((puVar18[2] = *(undefined4 *)(puVar17 + 8), iVar16 != 3 &&
             ((puVar18[3] = *(undefined4 *)(puVar17 + 0xc), iVar16 != 4 &&
              (puVar18[4] = *(undefined4 *)(puVar17 + 0x10), iVar16 != 5)))))) &&
           ((puVar18[5] = *(undefined4 *)(puVar17 + 0x14), iVar16 != 6 &&
            (puVar18[6] = *(undefined4 *)(puVar17 + 0x18), iVar16 != 7)))) {
          puVar18[7] = *(undefined4 *)(puVar17 + 0x1c);
        }
        if (uVar4 != uVar23) {
          uVar4 = uVar23 + 1;
          *(undefined1 *)(puVar18 + iVar16) = puVar17[iVar16 * 4];
          if (uVar4 < uVar3) {
            uVar23 = uVar23 + 2;
            *(undefined1 *)((int)puVar18 + uVar4) = puVar17[uVar4];
            if (uVar23 < uVar3) {
              *(undefined1 *)((int)puVar18 + uVar23) = puVar17[uVar23];
            }
          }
        }
      }
    }
    else {
      iVar16 = (*pcVar2)(param_5,DAT_0002dc90);
      if (iVar16 == 0) {
        MD5Final(&local_c4,local_80);
        bVar1 = local_c4 >> 4;
        local_c4 = local_c4 & 0xf;
        if (bVar1 < 10) {
          cVar7 = bVar1 + 0x30;
        }
        else {
          cVar7 = bVar1 + 0x57;
        }
        if (local_c4 < 10) {
          cVar14 = local_c4 + 0x30;
        }
        else {
          cVar14 = local_c4 + 0x57;
        }
        bVar1 = local_c3 >> 4;
        local_c3 = local_c3 & 0xf;
        if (bVar1 < 10) {
          cVar8 = bVar1 + 0x30;
        }
        else {
          cVar8 = bVar1 + 0x57;
        }
        if (local_c3 < 10) {
          cVar15 = local_c3 + 0x30;
        }
        else {
          cVar15 = local_c3 + 0x57;
        }
        local_a4._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
        local_a4 = CONCAT13(cVar15,(undefined3)local_a4);
        bVar1 = local_c2 >> 4;
        local_c2 = local_c2 & 0xf;
        if (bVar1 < 10) {
          cVar7 = bVar1 + 0x30;
        }
        else {
          cVar7 = bVar1 + 0x57;
        }
        if (local_c2 < 10) {
          cVar14 = local_c2 + 0x30;
        }
        else {
          cVar14 = local_c2 + 0x57;
        }
        bVar1 = local_c1 >> 4;
        local_c1 = local_c1 & 0xf;
        if (bVar1 < 10) {
          cVar8 = bVar1 + 0x30;
        }
        else {
          cVar8 = bVar1 + 0x57;
        }
        if (local_c1 < 10) {
          cVar15 = local_c1 + 0x30;
        }
        else {
          cVar15 = local_c1 + 0x57;
        }
        local_a0._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
        local_a0 = CONCAT13(cVar15,(undefined3)local_a0);
        bVar1 = local_c0 >> 4;
        local_c0 = local_c0 & 0xf;
        if (bVar1 < 10) {
          cVar7 = bVar1 + 0x30;
        }
        else {
          cVar7 = bVar1 + 0x57;
        }
        if (local_c0 < 10) {
          cVar14 = local_c0 + 0x30;
        }
        else {
          cVar14 = local_c0 + 0x57;
        }
        bVar1 = local_bf >> 4;
        local_bf = local_bf & 0xf;
        if (bVar1 < 10) {
          cVar8 = bVar1 + 0x30;
        }
        else {
          cVar8 = bVar1 + 0x57;
        }
        if (local_bf < 10) {
          cVar15 = local_bf + 0x30;
        }
        else {
          cVar15 = local_bf + 0x57;
        }
        local_9c._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
        local_9c = CONCAT13(cVar15,(undefined3)local_9c);
        bVar1 = local_be >> 4;
        local_be = local_be & 0xf;
        if (bVar1 < 10) {
          cVar7 = bVar1 + 0x30;
        }
        else {
          cVar7 = bVar1 + 0x57;
        }
        if (local_be < 10) {
          cVar14 = local_be + 0x30;
        }
        else {
          cVar14 = local_be + 0x57;
        }
        bVar1 = local_bd >> 4;
        local_bd = local_bd & 0xf;
        if (bVar1 < 10) {
          cVar8 = bVar1 + 0x30;
        }
        else {
          cVar8 = bVar1 + 0x57;
        }
        if (local_bd < 10) {
          cVar15 = local_bd + 0x30;
        }
        else {
          cVar15 = local_bd + 0x57;
        }
        local_98._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
        local_98 = CONCAT13(cVar15,(undefined3)local_98);
        bVar1 = local_bc >> 4;
        local_bc = local_bc & 0xf;
        if (bVar1 < 10) {
          cVar7 = bVar1 + 0x30;
        }
        else {
          cVar7 = bVar1 + 0x57;
        }
        if (local_bc < 10) {
          cVar14 = local_bc + 0x30;
        }
        else {
          cVar14 = local_bc + 0x57;
        }
        bVar1 = local_bb >> 4;
        local_bb = local_bb & 0xf;
        if (bVar1 < 10) {
          cVar8 = bVar1 + 0x30;
        }
        else {
          cVar8 = bVar1 + 0x57;
        }
        if (local_bb < 10) {
          cVar15 = local_bb + 0x30;
        }
        else {
          cVar15 = local_bb + 0x57;
        }
        local_94._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
        local_94 = CONCAT13(cVar15,(undefined3)local_94);
        bVar1 = local_ba >> 4;
        local_ba = local_ba & 0xf;
        if (bVar1 < 10) {
          cVar7 = bVar1 + 0x30;
        }
        else {
          cVar7 = bVar1 + 0x57;
        }
        if (local_ba < 10) {
          cVar14 = local_ba + 0x30;
        }
        else {
          cVar14 = local_ba + 0x57;
        }
        local_90._0_2_ = CONCAT11(cVar14,cVar7);
        bVar1 = local_b9 >> 4;
        local_b9 = local_b9 & 0xf;
        if (bVar1 < 10) {
          cVar7 = bVar1 + 0x30;
        }
        else {
          cVar7 = bVar1 + 0x57;
        }
        if (local_b9 < 10) {
          cVar14 = local_b9 + 0x30;
        }
        else {
          cVar14 = local_b9 + 0x57;
        }
        local_90._0_3_ = CONCAT12(cVar7,(undefined2)local_90);
        local_90 = CONCAT13(cVar14,(undefined3)local_90);
        bVar1 = local_b8 >> 4;
        local_b8 = local_b8 & 0xf;
        if (bVar1 < 10) {
          cVar7 = bVar1 + 0x30;
        }
        else {
          cVar7 = bVar1 + 0x57;
        }
        if (local_b8 < 10) {
          cVar14 = local_b8 + 0x30;
        }
        else {
          cVar14 = local_b8 + 0x57;
        }
        bVar1 = local_b7 >> 4;
        local_b7 = local_b7 & 0xf;
        if (bVar1 < 10) {
          cVar8 = bVar1 + 0x30;
        }
        else {
          cVar8 = bVar1 + 0x57;
        }
        if (local_b7 < 10) {
          cVar15 = local_b7 + 0x30;
        }
        else {
          cVar15 = local_b7 + 0x57;
        }
        local_8c._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
        local_8c = CONCAT13(cVar15,(undefined3)local_8c);
        bVar1 = local_b6 >> 4;
        local_b6 = local_b6 & 0xf;
        if (bVar1 < 10) {
          cVar7 = bVar1 + 0x30;
        }
        else {
          cVar7 = bVar1 + 0x57;
        }
        if (local_b6 < 10) {
          cVar14 = local_b6 + 0x30;
        }
        else {
          cVar14 = local_b6 + 0x57;
        }
        bVar1 = local_b5 >> 4;
        local_b5 = local_b5 & 0xf;
        if (bVar1 < 10) {
          cVar8 = bVar1 + 0x30;
        }
        else {
          cVar8 = bVar1 + 0x57;
        }
        if (local_b5 < 10) {
          cVar15 = local_b5 + 0x30;
        }
        else {
          cVar15 = local_b5 + 0x57;
        }
        local_88._0_3_ = CONCAT12(cVar8,CONCAT11(cVar14,cVar7));
        local_88 = CONCAT13(cVar15,(undefined3)local_88);
        local_84 = 0;
      }
    }
LAB_0002d270:
    if (((uint)param_1 & 3) == 0) {
      local_68 = *param_1;
      local_64[0] = param_1[1];
      local_64[1] = param_1[2];
      local_64[2] = param_1[3];
      local_4c = param_1[7];
      local_64[3] = param_1[4];
      local_64[4] = param_1[5];
      local_64[5] = param_1[6];
    }
    else {
      puVar17 = (undefined1 *)((int)param_1 - 1);
      puVar19 = (undefined1 *)((int)&local_6c + 3);
      do {
        puVar17 = puVar17 + 1;
        puVar19 = puVar19 + 1;
        *puVar19 = *puVar17;
      } while (&uStack_49 != puVar19);
    }
    local_48 = CONCAT31(local_48._1_3_,0x3a);
    local_6c = 0;
    local_70 = 0x108;
    local_80[3] = DAT_0002dc74;
    local_80[2] = DAT_0002dc80;
    local_80[1] = DAT_0002dc7c;
    local_80[0] = DAT_0002dc78;
    uVar3 = (*DAT_0002dc84)(param_2);
    local_70 = uVar3 * 8 + 0x108;
    iVar16 = 0x21;
    if (local_70 < uVar3 * 8) {
      local_6c = local_6c + 1;
    }
    iVar24 = 0x1f;
    local_6c = local_6c + (uVar3 >> 0x1d);
    if (uVar3 < 0x1f) {
      iVar24 = 0;
    }
    else {
      if ((((uint)param_2 | (int)&local_48 + 1U) & 3) == 0) {
        local_48 = *param_2 & 0xffffff;
        local_44[0] = param_2[1] & 0xffffff;
        local_44[1] = param_2[2] & 0xffffff;
        local_44[2] = param_2[3] & 0xffffff;
        local_44[3] = param_2[4] & 0xffffff;
        local_44[4] = param_2[5] & 0xffffff;
        local_44[5] = param_2[6] & 0xffffff;
        local_2c = (uint)*(byte *)((int)param_2 + 0x1e);
      }
      else {
        puVar18 = &local_48;
        puVar12 = param_2;
        do {
          puVar11 = (uint *)((int)puVar12 + 1);
          puVar18 = (undefined4 *)((int)puVar18 + 1);
          *(char *)puVar18 = (char)*puVar12;
          puVar12 = puVar11;
        } while (puVar11 != (uint *)((int)param_2 + 0x1f));
      }
      MD5Transform(local_80,&local_68);
      if (0x5e < uVar3) {
        do {
          MD5Transform(local_80,(undefined1 *)((int)param_2 + iVar24));
          uVar4 = iVar24 + 0x7f;
          iVar24 = iVar24 + 0x40;
        } while (uVar4 < uVar3);
      }
      iVar16 = 0;
    }
    uVar3 = uVar3 - iVar24;
    puVar18 = (undefined4 *)((int)local_80 + iVar16 + 0x18);
    if (uVar3 != 0) {
      puVar17 = (undefined1 *)((int)param_2 + iVar24);
      if (uVar3 < 9 || (((uint)puVar18 | (uint)puVar17) & 3) != 0) {
        puVar21 = puVar18;
        do {
          puVar22 = (undefined4 *)((int)puVar21 + 1);
          *(undefined1 *)puVar21 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar21 = puVar22;
        } while (puVar22 != (undefined4 *)((int)puVar18 + uVar3));
      }
      else {
        uVar6 = (uVar3 - 4 >> 2) + 1;
        uVar4 = uVar6 * 4;
        puVar22 = (undefined4 *)(puVar17 + -4);
        uVar23 = 0;
        puVar21 = puVar18;
        do {
          puVar22 = puVar22 + 1;
          uVar23 = uVar23 + 1;
          *puVar21 = *puVar22;
          puVar21 = puVar21 + 1;
        } while (uVar23 < uVar6);
        if (uVar3 != uVar4) {
          uVar23 = uVar4 + 1;
          *(undefined1 *)(puVar18 + uVar6) = puVar17[uVar6 * 4];
          if (uVar23 < uVar3) {
            uVar4 = uVar4 + 2;
            *(undefined1 *)((int)puVar18 + uVar23) = puVar17[uVar23];
            if (uVar4 < uVar3) {
              *(undefined1 *)((int)puVar18 + uVar4) = puVar17[uVar4];
            }
          }
        }
      }
    }
    uVar4 = local_70 + 8;
    uVar3 = local_70 >> 3 & 0x3f;
    if (uVar4 < 8) {
      local_6c = local_6c + 1;
      if (uVar3 != 0x3f) goto LAB_0002d420;
LAB_0002e1bc:
      *(undefined1 *)((int)local_64 + (uVar3 - 4)) = 0x3a;
      local_70 = uVar4;
      MD5Transform(local_80,&local_68);
    }
    else {
      if (uVar3 == 0x3f) goto LAB_0002e1bc;
LAB_0002d420:
      *(undefined1 *)((int)local_64 + (uVar3 - 4)) = 0x3a;
      local_70 = uVar4;
    }
    uVar3 = local_70;
    uVar4 = (*DAT_0002dc84)(param_3);
    local_70 = uVar4 * 8 + uVar3;
    uVar3 = uVar3 >> 3 & 0x3f;
    if (local_70 < uVar4 * 8) {
      local_6c = local_6c + 1;
    }
    uVar23 = 0x40 - uVar3;
    local_6c = local_6c + (uVar4 >> 0x1d);
    if (uVar4 < uVar23) {
      uVar23 = 0;
    }
    else {
      uVar6 = (int)local_80 + uVar3 + 0x18;
      if (uVar23 < 9 || ((uVar6 | (uint)param_3) & 3) != 0) {
        puVar17 = (undefined1 *)((int)local_64 + (uVar3 - 5));
        puVar18 = param_3;
        do {
          puVar21 = (undefined4 *)((int)puVar18 + 1);
          puVar17 = puVar17 + 1;
          *puVar17 = *(undefined1 *)puVar18;
          puVar18 = puVar21;
        } while (puVar21 != (undefined4 *)((int)param_3 + uVar23));
      }
      else {
        uVar26 = param_3[1];
        iVar16 = (0x3c - uVar3 >> 2) + 1;
        *(undefined4 *)((int)local_80 + uVar3 + 0x18) = *param_3;
        uVar25 = iVar16 * 4;
        *(undefined4 *)((int)local_64 + uVar3) = uVar26;
        if ((((((iVar16 != 2) &&
               (*(undefined4 *)((int)local_64 + uVar3 + 4) = param_3[2], iVar16 != 3)) &&
              (*(undefined4 *)((int)local_64 + uVar3 + 8) = param_3[3], iVar16 != 4)) &&
             ((*(undefined4 *)((int)local_64 + uVar3 + 0xc) = param_3[4], iVar16 != 5 &&
              (*(undefined4 *)((int)local_64 + uVar3 + 0x10) = param_3[5], iVar16 != 6)))) &&
            ((*(undefined4 *)((int)local_64 + uVar3 + 0x14) = param_3[6], iVar16 != 7 &&
             ((*(undefined4 *)((int)local_64 + uVar3 + 0x18) = param_3[7], iVar16 != 8 &&
              (*(undefined4 *)((int)local_44 + (uVar3 - 4)) = param_3[8], iVar16 != 9)))))) &&
           ((*(undefined4 *)((int)local_44 + uVar3) = param_3[9], iVar16 != 10 &&
            ((((*(undefined4 *)((int)local_44 + uVar3 + 4) = param_3[10], iVar16 != 0xb &&
               (*(undefined4 *)((int)local_44 + uVar3 + 8) = param_3[0xb], iVar16 != 0xc)) &&
              (*(undefined4 *)((int)local_44 + uVar3 + 0xc) = param_3[0xc], iVar16 != 0xd)) &&
             ((*(undefined4 *)((int)local_44 + uVar3 + 0x10) = param_3[0xd], iVar16 != 0xe &&
              (*(undefined4 *)((int)local_44 + uVar3 + 0x14) = param_3[0xe], iVar16 == 0x10))))))))
        {
          *(undefined4 *)((int)local_44 + uVar3 + 0x18) = param_3[0xf];
        }
        if (uVar25 != uVar23) {
          uVar5 = uVar25 + 1;
          *(undefined1 *)(uVar6 + iVar16 * 4) = *(undefined1 *)(param_3 + iVar16);
          if (uVar5 < uVar23) {
            uVar25 = uVar25 + 2;
            *(undefined1 *)(uVar6 + uVar5) = *(undefined1 *)((int)param_3 + uVar5);
            if (uVar25 < uVar23) {
              *(undefined1 *)(uVar6 + uVar25) = *(undefined1 *)((int)param_3 + uVar25);
            }
          }
        }
      }
      MD5Transform(local_80,&local_68);
      if (0x7f - uVar3 < uVar4) {
        do {
          MD5Transform(local_80,(undefined1 *)((int)param_3 + uVar23));
          uVar3 = uVar23 + 0x7f;
          uVar23 = uVar23 + 0x40;
        } while (uVar3 < uVar4);
      }
      uVar3 = 0;
    }
    uVar4 = uVar4 - uVar23;
    puVar18 = (undefined4 *)((int)local_80 + uVar3 + 0x18);
    if (uVar4 != 0) {
      puVar17 = (undefined1 *)((int)param_3 + uVar23);
      if (uVar4 < 9 || (((uint)puVar18 | (uint)puVar17) & 3) != 0) {
        puVar21 = puVar18;
        do {
          puVar22 = (undefined4 *)((int)puVar21 + 1);
          *(undefined1 *)puVar21 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar21 = puVar22;
        } while ((undefined4 *)((int)puVar18 + uVar4) != puVar22);
      }
      else {
        uVar23 = (uVar4 - 4 >> 2) + 1;
        uVar3 = uVar23 * 4;
        puVar22 = (undefined4 *)(puVar17 + -4);
        uVar6 = 0;
        puVar21 = puVar18;
        do {
          puVar22 = puVar22 + 1;
          uVar6 = uVar6 + 1;
          *puVar21 = *puVar22;
          puVar21 = puVar21 + 1;
        } while (uVar6 < uVar23);
        if (uVar4 != uVar3) {
          uVar6 = uVar3 + 1;
          *(undefined1 *)(puVar18 + uVar23) = puVar17[uVar23 * 4];
          if (uVar6 < uVar4) {
            uVar3 = uVar3 + 2;
            *(undefined1 *)((int)puVar18 + uVar6) = puVar17[uVar6];
            if (uVar3 < uVar4) {
              *(undefined1 *)((int)puVar18 + uVar3) = puVar17[uVar3];
            }
          }
        }
      }
    }
    uVar4 = local_70 + 8;
    uVar3 = local_70 >> 3 & 0x3f;
    if (uVar4 < 8) {
      local_6c = local_6c + 1;
      if (uVar3 != 0x3f) goto LAB_0002d53c;
LAB_0002de44:
      *(undefined1 *)((int)local_64 + (uVar3 - 4)) = 0x3a;
      local_70 = uVar4;
      MD5Transform(local_80,&local_68);
    }
    else {
      if (uVar3 == 0x3f) goto LAB_0002de44;
LAB_0002d53c:
      *(undefined1 *)((int)local_64 + (uVar3 - 4)) = 0x3a;
      local_70 = uVar4;
    }
    uVar3 = local_70;
    uVar4 = (*DAT_0002dc84)(param_4);
    local_70 = uVar4 * 8 + uVar3;
    uVar3 = uVar3 >> 3 & 0x3f;
    if (local_70 < uVar4 * 8) {
      local_6c = local_6c + 1;
    }
    uVar23 = 0x40 - uVar3;
    local_6c = local_6c + (uVar4 >> 0x1d);
    if (uVar4 < uVar23) {
      uVar23 = 0;
    }
    else {
      uVar6 = (int)local_80 + uVar3 + 0x18;
      if (uVar23 < 9 || ((uVar6 | (uint)param_4) & 3) != 0) {
        puVar17 = (undefined1 *)((int)local_64 + (uVar3 - 5));
        puVar18 = param_4;
        do {
          puVar21 = (undefined4 *)((int)puVar18 + 1);
          puVar17 = puVar17 + 1;
          *puVar17 = *(undefined1 *)puVar18;
          puVar18 = puVar21;
        } while (puVar21 != (undefined4 *)((int)param_4 + uVar23));
      }
      else {
        uVar26 = param_4[1];
        iVar16 = (0x3c - uVar3 >> 2) + 1;
        *(undefined4 *)((int)local_80 + uVar3 + 0x18) = *param_4;
        uVar25 = iVar16 * 4;
        *(undefined4 *)((int)local_64 + uVar3) = uVar26;
        if (((((iVar16 != 2) &&
              (*(undefined4 *)((int)local_64 + uVar3 + 4) = param_4[2], iVar16 != 3)) &&
             ((*(undefined4 *)((int)local_64 + uVar3 + 8) = param_4[3], iVar16 != 4 &&
              (((*(undefined4 *)((int)local_64 + uVar3 + 0xc) = param_4[4], iVar16 != 5 &&
                (*(undefined4 *)((int)local_64 + uVar3 + 0x10) = param_4[5], iVar16 != 6)) &&
               (*(undefined4 *)((int)local_64 + uVar3 + 0x14) = param_4[6], iVar16 != 7)))))) &&
            ((*(undefined4 *)((int)local_64 + uVar3 + 0x18) = param_4[7], iVar16 != 8 &&
             (*(undefined4 *)((int)local_44 + (uVar3 - 4)) = param_4[8], iVar16 != 9)))) &&
           ((*(undefined4 *)((int)local_44 + uVar3) = param_4[9], iVar16 != 10 &&
            (((*(undefined4 *)((int)local_44 + uVar3 + 4) = param_4[10], iVar16 != 0xb &&
              (*(undefined4 *)((int)local_44 + uVar3 + 8) = param_4[0xb], iVar16 != 0xc)) &&
             ((*(undefined4 *)((int)local_44 + uVar3 + 0xc) = param_4[0xc], iVar16 != 0xd &&
              ((*(undefined4 *)((int)local_44 + uVar3 + 0x10) = param_4[0xd], iVar16 != 0xe &&
               (*(undefined4 *)((int)local_44 + uVar3 + 0x14) = param_4[0xe], iVar16 == 0x10))))))))
           )) {
          *(undefined4 *)((int)local_44 + uVar3 + 0x18) = param_4[0xf];
        }
        if (uVar25 != uVar23) {
          uVar5 = uVar25 + 1;
          *(undefined1 *)(uVar6 + iVar16 * 4) = *(undefined1 *)(param_4 + iVar16);
          if (uVar5 < uVar23) {
            uVar25 = uVar25 + 2;
            *(undefined1 *)(uVar6 + uVar5) = *(undefined1 *)((int)param_4 + uVar5);
            if (uVar25 < uVar23) {
              *(undefined1 *)(uVar6 + uVar25) = *(undefined1 *)((int)param_4 + uVar25);
            }
          }
        }
      }
      MD5Transform(local_80,&local_68);
      if (0x7f - uVar3 < uVar4) {
        do {
          MD5Transform(local_80,(undefined1 *)((int)param_4 + uVar23));
          uVar3 = uVar23 + 0x7f;
          uVar23 = uVar23 + 0x40;
        } while (uVar3 < uVar4);
      }
      uVar3 = 0;
    }
    uVar4 = uVar4 - uVar23;
    puVar18 = (undefined4 *)((int)local_80 + uVar3 + 0x18);
    if (uVar4 != 0) {
      puVar17 = (undefined1 *)((int)param_4 + uVar23);
      if (uVar4 < 9 || (((uint)puVar18 | (uint)puVar17) & 3) != 0) {
        puVar21 = puVar18;
        do {
          puVar22 = (undefined4 *)((int)puVar21 + 1);
          *(undefined1 *)puVar21 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar21 = puVar22;
        } while ((undefined4 *)((int)puVar18 + uVar4) != puVar22);
      }
      else {
        uVar25 = (uVar4 - 4 >> 2) + 1;
        uVar3 = uVar25 * 4;
        puVar22 = (undefined4 *)(puVar17 + -4);
        uVar6 = 0;
        puVar21 = puVar18;
        do {
          puVar22 = puVar22 + 1;
          uVar6 = uVar6 + 1;
          *puVar21 = *puVar22;
          puVar21 = puVar21 + 1;
        } while (uVar6 < uVar25);
        if (uVar3 != uVar4) {
          uVar6 = uVar3 + 1;
          *(undefined1 *)(puVar18 + uVar25) = *(undefined1 *)((int)param_4 + uVar23 + uVar3);
          if (uVar6 < uVar4) {
            uVar3 = uVar3 + 2;
            *(undefined1 *)((int)puVar18 + uVar6) = puVar17[uVar6];
            if (uVar3 < uVar4) {
              *(undefined1 *)((int)puVar18 + uVar3) = puVar17[uVar3];
            }
          }
        }
      }
    }
    uVar4 = local_70 + 8;
    uVar3 = local_70 >> 3 & 0x3f;
    if (uVar4 < 8) {
      local_6c = local_6c + 1;
      if (uVar3 != 0x3f) goto LAB_0002d658;
LAB_0002dc50:
      *(undefined1 *)((int)local_64 + (uVar3 - 4)) = 0x3a;
      local_70 = uVar4;
      MD5Transform(local_80,&local_68);
    }
    else {
      if (uVar3 == 0x3f) goto LAB_0002dc50;
LAB_0002d658:
      *(undefined1 *)((int)local_64 + (uVar3 - 4)) = 0x3a;
      local_70 = uVar4;
    }
    uVar3 = local_70;
    uVar4 = (*DAT_0002dc84)(param_5);
    local_70 = uVar4 * 8 + uVar3;
    uVar3 = uVar3 >> 3 & 0x3f;
    if (local_70 < uVar4 * 8) {
      local_6c = local_6c + 1;
    }
    uVar23 = 0x40 - uVar3;
    local_6c = local_6c + (uVar4 >> 0x1d);
    if (uVar4 < uVar23) {
      uVar23 = 0;
    }
    else {
      uVar6 = (int)local_80 + uVar3 + 0x18;
      if (uVar23 < 9 || ((uVar6 | (uint)param_5) & 3) != 0) {
        puVar17 = (undefined1 *)((int)local_64 + (uVar3 - 5));
        puVar18 = param_5;
        do {
          puVar21 = (undefined4 *)((int)puVar18 + 1);
          puVar17 = puVar17 + 1;
          *puVar17 = *(undefined1 *)puVar18;
          puVar18 = puVar21;
        } while (puVar21 != (undefined4 *)((int)param_5 + uVar23));
      }
      else {
        uVar26 = param_5[1];
        iVar16 = (0x3c - uVar3 >> 2) + 1;
        *(undefined4 *)((int)local_80 + uVar3 + 0x18) = *param_5;
        uVar25 = iVar16 * 4;
        *(undefined4 *)((int)local_64 + uVar3) = uVar26;
        if ((((((((iVar16 != 2) &&
                 (*(undefined4 *)((int)local_64 + uVar3 + 4) = param_5[2], iVar16 != 3)) &&
                (*(undefined4 *)((int)local_64 + uVar3 + 8) = param_5[3], iVar16 != 4)) &&
               ((*(undefined4 *)((int)local_64 + uVar3 + 0xc) = param_5[4], iVar16 != 5 &&
                (*(undefined4 *)((int)local_64 + uVar3 + 0x10) = param_5[5], iVar16 != 6)))) &&
              ((*(undefined4 *)((int)local_64 + uVar3 + 0x14) = param_5[6], iVar16 != 7 &&
               ((*(undefined4 *)((int)local_64 + uVar3 + 0x18) = param_5[7], iVar16 != 8 &&
                (*(undefined4 *)((int)local_44 + (uVar3 - 4)) = param_5[8], iVar16 != 9)))))) &&
             (*(undefined4 *)((int)local_44 + uVar3) = param_5[9], iVar16 != 10)) &&
            (((*(undefined4 *)((int)local_44 + uVar3 + 4) = param_5[10], iVar16 != 0xb &&
              (*(undefined4 *)((int)local_44 + uVar3 + 8) = param_5[0xb], iVar16 != 0xc)) &&
             (*(undefined4 *)((int)local_44 + uVar3 + 0xc) = param_5[0xc], iVar16 != 0xd)))) &&
           ((*(undefined4 *)((int)local_44 + uVar3 + 0x10) = param_5[0xd], iVar16 != 0xe &&
            (*(undefined4 *)((int)local_44 + uVar3 + 0x14) = param_5[0xe], iVar16 == 0x10)))) {
          *(undefined4 *)((int)local_44 + uVar3 + 0x18) = param_5[0xf];
        }
        if (uVar25 != uVar23) {
          uVar5 = uVar25 + 1;
          *(undefined1 *)(uVar6 + iVar16 * 4) = *(undefined1 *)(param_5 + iVar16);
          if (uVar5 < uVar23) {
            uVar25 = uVar25 + 2;
            *(undefined1 *)(uVar6 + uVar5) = *(undefined1 *)((int)param_5 + uVar5);
            if (uVar25 < uVar23) {
              *(undefined1 *)(uVar6 + uVar25) = *(undefined1 *)((int)param_5 + uVar25);
            }
          }
        }
      }
      MD5Transform(local_80,&local_68);
      if (0x7f - uVar3 < uVar4) {
        do {
          MD5Transform(local_80,(undefined1 *)((int)param_5 + uVar23));
          uVar3 = uVar23 + 0x7f;
          uVar23 = uVar23 + 0x40;
        } while (uVar3 < uVar4);
      }
      uVar3 = 0;
    }
    uVar4 = uVar4 - uVar23;
    puVar18 = (undefined4 *)((int)local_80 + uVar3 + 0x18);
    if (uVar4 != 0) {
      puVar17 = (undefined1 *)((int)param_5 + uVar23);
      if (uVar4 < 9 || (((uint)puVar18 | (uint)puVar17) & 3) != 0) {
        puVar21 = puVar18;
        do {
          puVar22 = (undefined4 *)((int)puVar21 + 1);
          *(undefined1 *)puVar21 = *puVar17;
          puVar21 = puVar22;
          puVar17 = puVar17 + 1;
        } while (puVar22 != (undefined4 *)((int)puVar18 + uVar4));
      }
      else {
        uVar23 = (uVar4 - 4 >> 2) + 1;
        uVar3 = uVar23 * 4;
        puVar22 = (undefined4 *)(puVar17 + -4);
        uVar6 = 0;
        puVar21 = puVar18;
        do {
          puVar22 = puVar22 + 1;
          uVar6 = uVar6 + 1;
          *puVar21 = *puVar22;
          puVar21 = puVar21 + 1;
        } while (uVar6 < uVar23);
        if (uVar4 != uVar3) {
          uVar6 = uVar3 + 1;
          *(undefined1 *)(puVar18 + uVar23) = puVar17[uVar23 * 4];
          if (uVar6 < uVar4) {
            uVar3 = uVar3 + 2;
            *(undefined1 *)((int)puVar18 + uVar6) = puVar17[uVar6];
            if (uVar3 < uVar4) {
              *(undefined1 *)((int)puVar18 + uVar3) = puVar17[uVar3];
            }
          }
        }
      }
    }
  }
  uVar3 = local_70 + 8;
  uVar4 = local_70 >> 3 & 0x3f;
  if (uVar3 < 8) {
    local_6c = local_6c + 1;
  }
  if (uVar4 == 0x3f) {
    local_2c = 0x3a000000;
    local_70 = uVar3;
    MD5Transform(local_80,&local_68);
    uVar3 = local_70;
  }
  else {
    *(undefined1 *)((int)local_64 + (uVar4 - 4)) = 0x3a;
  }
  local_70 = uVar3 + 0x100;
  uVar4 = local_70;
  if (local_70 < 0x100) {
    uVar4 = local_6c;
  }
  uVar3 = uVar3 >> 3 & 0x3f;
  if (local_70 < 0x100) {
    uVar4 = uVar4 + 1;
  }
  uVar23 = 0x40 - uVar3;
  if (local_70 < 0x100) {
    local_6c = uVar4;
  }
  if (uVar23 < 0x21) {
    puVar17 = (undefined1 *)((int)local_80 + uVar3 + 0x18);
    if (uVar23 < 9 || ((uint)puVar17 & 3) != 0) {
      puVar19 = puVar17;
      puVar18 = &local_a4;
      do {
        puVar9 = puVar19 + 1;
        *puVar19 = *(undefined1 *)puVar18;
        puVar19 = puVar9;
        puVar18 = (undefined4 *)((int)puVar18 + 1);
      } while (puVar9 != puVar17 + uVar23);
    }
    else {
      uVar6 = 0x3c - uVar3 >> 2;
      iVar16 = uVar6 + 1;
      *(undefined4 *)((int)local_80 + uVar3 + 0x18) = local_a4;
      uVar4 = iVar16 * 4;
      *(undefined4 *)((int)local_64 + uVar3) = local_a0;
      if (((iVar16 != 2) && (*(undefined4 *)((int)local_64 + uVar3 + 4) = local_9c, iVar16 != 3)) &&
         ((*(undefined4 *)((int)local_64 + uVar3 + 8) = local_98, iVar16 != 4 &&
          (((*(undefined4 *)((int)local_64 + uVar3 + 0xc) = local_94, iVar16 != 5 &&
            (*(undefined4 *)((int)local_64 + uVar3 + 0x10) = local_90, iVar16 != 6)) &&
           (*(undefined4 *)((int)local_64 + uVar3 + 0x14) = local_8c, iVar16 == 8)))))) {
        *(undefined4 *)((int)local_64 + uVar3 + 0x18) = local_88;
      }
      if (uVar23 != uVar4) {
        puVar17[iVar16 * 4] = *(undefined1 *)(local_80 + (uVar6 - 8));
        if (uVar4 + 1 < uVar23) {
          puVar17[uVar4 + 1] = *(undefined1 *)((int)local_80 + (uVar4 - 0x23));
          if (uVar4 + 2 < uVar23) {
            puVar17[uVar4 + 2] = *(undefined1 *)((int)local_80 + (uVar4 - 0x22));
          }
        }
      }
    }
    puVar18 = &local_68;
    MD5Transform(local_80,puVar18);
    uVar3 = 0x20 - uVar23;
    if (uVar3 == 0) goto LAB_0002da10;
  }
  else {
    puVar18 = (undefined4 *)((int)local_80 + uVar3 + 0x18);
    uVar3 = 0x20;
    uVar23 = 0;
  }
  if (uVar3 < 9 || (((uint)(abStack_b4 + uVar23 + 0x10) | (uint)puVar18) & 3) != 0) {
    pbVar20 = (byte *)((int)puVar18 + -1);
    uVar4 = 0;
    pbVar10 = abStack_b4 + uVar23 + 0x10;
    do {
      uVar4 = uVar4 + 1;
      pbVar20 = pbVar20 + 1;
      *pbVar20 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (uVar4 < uVar3);
  }
  else {
    uVar4 = uVar3;
    if (uVar3 == 0) {
      uVar4 = 1;
    }
    iVar16 = (uVar4 - 4 >> 2) + 1;
    *puVar18 = *(undefined4 *)(abStack_b4 + uVar23 + 0x10);
    uVar6 = iVar16 * 4;
    if ((((iVar16 != 1) && (puVar18[1] = *(undefined4 *)(abStack_b4 + uVar23 + 0x14), iVar16 != 2))
        && (((puVar18[2] = *(undefined4 *)((int)local_80 + (uVar23 - 0x1c)), iVar16 != 3 &&
             ((puVar18[3] = *(undefined4 *)((int)local_80 + (uVar23 - 0x18)), iVar16 != 4 &&
              (puVar18[4] = *(undefined4 *)((int)local_80 + (uVar23 - 0x14)), iVar16 != 5)))) &&
            (puVar18[5] = *(undefined4 *)((int)local_80 + (uVar23 - 0x10)), iVar16 != 6)))) &&
       (puVar18[6] = *(undefined4 *)((int)local_80 + (uVar23 - 0xc)), iVar16 != 7)) {
      puVar18[7] = *(undefined4 *)((int)local_80 + (uVar23 - 8));
    }
    if (uVar6 != uVar4) {
      *(undefined1 *)(puVar18 + iVar16) = *(undefined1 *)((int)local_80 + uVar6 + (uVar23 - 0x24));
      if (uVar6 + 1 < uVar3) {
        *(undefined1 *)((int)puVar18 + uVar6 + 1) =
             *(undefined1 *)((int)local_80 + uVar23 + (uVar6 - 0x23));
        if (uVar6 + 2 < uVar3) {
          *(undefined1 *)((int)puVar18 + uVar6 + 2) =
               *(undefined1 *)((int)local_80 + uVar23 + (uVar6 - 0x22));
        }
      }
    }
  }
LAB_0002da10:
  MD5Final(abStack_b4,local_80);
  iVar24 = 0;
  iVar16 = param_9;
  pbVar10 = abStack_b4;
  do {
    bVar1 = *pbVar10 >> 4;
    bVar13 = *pbVar10 & 0xf;
    if (bVar1 < 10) {
      *(byte *)(param_9 + iVar24) = bVar1 + 0x30;
    }
    else {
      *(byte *)(param_9 + iVar24) = bVar1 + 0x57;
    }
    iVar24 = iVar24 + 2;
    if (bVar13 < 10) {
      *(byte *)(iVar16 + 1) = bVar13 + 0x30;
    }
    else {
      *(byte *)(iVar16 + 1) = bVar13 + 0x57;
    }
    iVar16 = iVar16 + 2;
    pbVar10 = pbVar10 + 1;
  } while (iVar24 != 0x20);
  *(undefined1 *)(param_9 + 0x20) = 0;
  return;
}


// ==== MD5Auth_BuildAuthResonseWithMD5 @ 0002f078

undefined4
MD5Auth_BuildAuthResonseWithMD5
          (int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
          undefined4 param_8,undefined4 param_9,undefined4 param_10,int param_11,int param_12)

{
  undefined1 auStack_94 [36];
  undefined4 local_70;
  undefined1 auStack_6c [32];
  undefined1 auStack_4c [40];
  
  local_70 = 0;
  (*DAT_0002f1a4)(auStack_6c,0,0x1d);
  if ((((param_2 == 0 || param_1 == 0) || (1 < param_3 || param_4 == 0)) ||
      (param_6 == 0 || param_5 == 0)) || (param_12 == 0 || (param_11 == 0 || param_7 == 0))) {
    return 0xffffffff;
  }
  MD5Auth_DigestCalcHA1(param_4,param_6,param_3,param_5,param_7,param_9,auStack_94);
  MD5Auth_DigestCalcResponse
            (auStack_94,param_7,param_8,param_9,param_10,param_11,param_12,&local_70,auStack_4c);
  (*DAT_0002f1a8)(param_1,param_2,DAT_0002f1ac,auStack_4c);
  return 0;
}


// ==== __divsi3 @ 0002f1b0

uint __divsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if (param_2 == 0) {
    bVar6 = (int)param_1 < 0;
    if (0 < (int)param_1) {
      param_1 = 0x7fffffff;
    }
    if (bVar6) {
      param_1 = 0x80000000;
    }
    uVar2 = __aeabi_idiv0(param_1);
    return uVar2;
  }
  uVar5 = param_1 ^ param_2;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = -param_2;
  }
  if (uVar2 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar4 = param_1;
  if ((int)param_1 < 0) {
    uVar4 = -param_1;
  }
  if (uVar4 <= uVar2) {
    if (uVar4 < uVar2) {
      param_1 = 0;
    }
    if (uVar4 == uVar2) {
      param_1 = (int)uVar5 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar2 & uVar2 - 1) == 0) {
    uVar4 = uVar4 >> (0x1fU - LZCOUNT(uVar2) & 0xff);
    if ((int)uVar5 < 0) {
      uVar4 = -uVar4;
    }
    return uVar4;
  }
  uVar3 = uVar2 << (LZCOUNT(uVar2) - LZCOUNT(uVar4) & 0xffU);
  uVar2 = 1 << (LZCOUNT(uVar2) - LZCOUNT(uVar4) & 0xffU);
  uVar1 = 0;
  while( true ) {
    if (uVar3 <= uVar4) {
      uVar4 = uVar4 - uVar3;
      uVar1 = uVar1 | uVar2;
    }
    if (uVar3 >> 1 <= uVar4) {
      uVar4 = uVar4 - (uVar3 >> 1);
      uVar1 = uVar1 | uVar2 >> 1;
    }
    if (uVar3 >> 2 <= uVar4) {
      uVar4 = uVar4 - (uVar3 >> 2);
      uVar1 = uVar1 | uVar2 >> 2;
    }
    if (uVar3 >> 3 <= uVar4) {
      uVar4 = uVar4 - (uVar3 >> 3);
      uVar1 = uVar1 | uVar2 >> 3;
    }
    bVar6 = uVar4 == 0;
    if (!bVar6) {
      uVar2 = uVar2 >> 4;
      bVar6 = uVar2 == 0;
    }
    if (bVar6) break;
    uVar3 = uVar3 >> 4;
  }
  if ((int)uVar5 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


// ==== .divsi3_skip_div0_test @ 0002f1b8

uint _divsi3_skip_div0_test(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool in_NG;
  bool bVar6;
  
  uVar5 = param_1 ^ param_2;
  uVar2 = param_2;
  if (in_NG) {
    uVar2 = -param_2;
  }
  if (uVar2 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar4 = param_1;
  if ((int)param_1 < 0) {
    uVar4 = -param_1;
  }
  if (uVar4 <= uVar2) {
    if (uVar4 < uVar2) {
      param_1 = 0;
    }
    if (uVar4 == uVar2) {
      param_1 = (int)uVar5 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar2 & uVar2 - 1) == 0) {
    uVar4 = uVar4 >> (0x1fU - LZCOUNT(uVar2) & 0xff);
    if ((int)uVar5 < 0) {
      uVar4 = -uVar4;
    }
    return uVar4;
  }
  uVar3 = uVar2 << (LZCOUNT(uVar2) - LZCOUNT(uVar4) & 0xffU);
  uVar2 = 1 << (LZCOUNT(uVar2) - LZCOUNT(uVar4) & 0xffU);
  uVar1 = 0;
  while( true ) {
    if (uVar3 <= uVar4) {
      uVar4 = uVar4 - uVar3;
      uVar1 = uVar1 | uVar2;
    }
    if (uVar3 >> 1 <= uVar4) {
      uVar4 = uVar4 - (uVar3 >> 1);
      uVar1 = uVar1 | uVar2 >> 1;
    }
    if (uVar3 >> 2 <= uVar4) {
      uVar4 = uVar4 - (uVar3 >> 2);
      uVar1 = uVar1 | uVar2 >> 2;
    }
    if (uVar3 >> 3 <= uVar4) {
      uVar4 = uVar4 - (uVar3 >> 3);
      uVar1 = uVar1 | uVar2 >> 3;
    }
    bVar6 = uVar4 == 0;
    if (!bVar6) {
      uVar2 = uVar2 >> 4;
      bVar6 = uVar2 == 0;
    }
    if (bVar6) break;
    uVar3 = uVar3 >> 4;
  }
  if ((int)uVar5 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


// ==== __aeabi_idivmod @ 0002f28c

void __aeabi_idivmod(int param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 != 0) {
    _divsi3_skip_div0_test();
    return;
  }
  bVar1 = param_1 < 0;
  if (0 < param_1) {
    param_1 = 0x7fffffff;
  }
  if (bVar1) {
    param_1 = -0x80000000;
  }
  __aeabi_idiv0(param_1);
  return;
}


// ==== __aeabi_drsub @ 0002f2ac

void __aeabi_drsub(undefined4 param_1,uint param_2)

{
  __aeabi_dadd(param_1,param_2 ^ 0x80000000);
  return;
}


// ==== __subdf3 @ 0002f2b4

ulonglong __subdf3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  
  uVar6 = param_4 ^ 0x80000000;
  uVar10 = param_2 << 1;
  iVar8 = (int)uVar10 >> 0x15;
  iVar1 = (int)(param_4 << 1) >> 0x15;
  if ((((((param_2 ^ param_4) & 0x7fffffff) == 0 && param_1 == param_3 ||
        uVar10 == 0 && param_1 == 0) || param_4 << 1 == 0 && param_3 == 0) || iVar8 == -1) ||
      iVar1 == -1) {
    if (iVar8 == -1 || iVar1 == -1) {
      uVar10 = param_3;
      uVar5 = uVar6;
      if (iVar8 == -1) {
        uVar10 = param_1;
        uVar5 = param_2;
      }
      if (iVar8 != -1 || iVar1 != -1) {
        param_3 = uVar10;
        uVar6 = uVar5;
      }
      bVar14 = (uVar5 & 0xfffff) == 0;
      bVar15 = uVar10 == 0 && bVar14;
      if (uVar10 == 0 && bVar14) {
        bVar15 = param_3 == 0 && (uVar6 & 0xfffff) == 0;
      }
      if (!bVar15 || uVar5 != uVar6) {
        uVar5 = uVar5 | 0x80000;
      }
      return CONCAT44(uVar5,uVar10);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar10 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = uVar6;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != uVar6) {
      return 0;
    }
    if ((param_2 & 0x7fffffff) >> 0x14 == 0) {
      bVar2 = (byte)(param_1 >> 0x1f);
      uVar10 = param_2 * 2 + (uint)bVar2;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar2)) {
        uVar10 = uVar10 | 0x80000000;
      }
      return CONCAT44(uVar10,param_1 << 1);
    }
    if (uVar10 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_0002f528:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar10 = (param_2 & 0x7fffffff) >> 0x14;
  uVar5 = (param_4 & 0x7fffffff) >> 0x14;
  uVar12 = uVar5 - uVar10;
  bVar14 = uVar12 != 0;
  if (uVar5 < uVar10) {
    uVar12 = -uVar12;
  }
  uVar11 = param_1;
  uVar7 = param_2;
  if (bVar14 && uVar10 <= uVar5) {
    uVar10 = uVar10 + uVar12;
    uVar11 = param_3;
    uVar7 = uVar6;
    param_3 = param_1;
    uVar6 = param_2;
  }
  if (0x36 < uVar12) {
    return CONCAT44(uVar7,uVar11);
  }
  uVar5 = uVar7 & 0xfffff | 0x100000;
  if ((uVar7 & 0x80000000) != 0) {
    bVar14 = uVar11 != 0;
    uVar11 = -uVar11;
    uVar5 = -(uVar5 + bVar14);
  }
  uVar7 = uVar6 & 0xfffff | 0x100000;
  if ((uVar6 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar7 = -(uVar7 + bVar14);
  }
  if (uVar10 == uVar12) {
    uVar7 = uVar7 ^ 0x100000;
    if (uVar10 == 0) {
      uVar5 = uVar5 ^ 0x100000;
      uVar10 = 1;
    }
    else {
      uVar12 = uVar12 - 1;
    }
  }
  uVar6 = -uVar12 + 0x20;
  if ((int)uVar12 < 0x21) {
    uVar13 = param_3 << (uVar6 & 0xff);
    param_3 = param_3 >> (uVar12 & 0xff);
    uVar4 = uVar11 + param_3;
    uVar9 = uVar7 << (uVar6 & 0xff);
    uVar6 = uVar4 + uVar9;
    uVar5 = uVar5 + CARRY4(uVar11,param_3) + ((int)uVar7 >> (uVar12 & 0xff)) +
            (uint)CARRY4(uVar4,uVar9);
  }
  else {
    uVar13 = uVar7 << (-uVar12 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar13 = uVar13 | 2;
    }
    uVar12 = (int)uVar7 >> (uVar12 - 0x20 & 0xff);
    uVar6 = uVar11 + uVar12;
    uVar5 = uVar5 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar11,uVar12);
  }
  param_2 = uVar5 & 0x80000000;
  uVar12 = uVar5;
  if ((int)uVar5 < 0) {
    bVar14 = uVar13 == 0;
    uVar13 = -uVar13;
    uVar12 = -uVar6;
    uVar6 = -(uVar6 + !bVar14);
    uVar12 = -(uVar5 + (bVar14 <= uVar12));
  }
  if (0xfffff < uVar12) {
    uVar11 = uVar10 - 1;
    if (0x1fffff < uVar12) {
      bVar2 = (byte)uVar12;
      uVar12 = uVar12 >> 1;
      bVar3 = (byte)uVar6;
      uVar6 = (uint)(bVar2 & 1) << 0x1f | uVar6 >> 1;
      uVar13 = (uint)(bVar3 & 1) << 0x1f | uVar13 >> 1;
      uVar11 = uVar10;
      if (0xffbfffff < uVar10 << 0x15) goto LAB_0002f528;
    }
LAB_0002f3d0:
    bVar14 = 0x7fffffff < uVar13;
    if (uVar13 == 0x80000000) {
      bVar14 = (bool)((byte)uVar6 & 1);
    }
    return CONCAT44(uVar12 + uVar11 * 0x100000 + (uint)CARRY4(uVar6,(uint)bVar14) | param_2,
                    uVar6 + bVar14);
  }
  bVar2 = (byte)(uVar13 >> 0x1f);
  uVar13 = uVar13 << 1;
  uVar11 = uVar6 * 2;
  bVar14 = CARRY4(uVar6,uVar6);
  uVar6 = uVar6 * 2 + (uint)bVar2;
  uVar12 = uVar12 * 2 + (uint)(bVar14 || CARRY4(uVar11,(uint)bVar2));
  uVar11 = uVar10 - 2;
  if ((uVar12 & 0x100000) != 0) goto LAB_0002f3d0;
  uVar10 = uVar6;
  uVar7 = uVar12;
  if (uVar12 == 0) {
    uVar10 = 0;
    uVar7 = uVar6;
  }
  iVar8 = LZCOUNT(uVar7);
  if (uVar12 == 0) {
    iVar8 = iVar8 + 0x20;
  }
  uVar9 = iVar8 - 0xb;
  bVar15 = SBORROW4(uVar9,0x20);
  uVar6 = iVar8 - 0x2b;
  bVar14 = uVar6 == 0;
  uVar12 = uVar6;
  if ((int)uVar9 < 0x20) {
    bVar15 = SCARRY4(uVar6,0xc);
    uVar12 = iVar8 - 0x1f;
    bVar14 = uVar12 == 0;
    if (!bVar14 && -0xd < (int)uVar6) {
      uVar10 = uVar7 << (uVar9 & 0xff);
      uVar7 = uVar7 >> (0xc - uVar12 & 0xff);
      goto LAB_0002f450;
    }
    uVar6 = uVar9;
  }
  if (bVar14 || (int)uVar12 < 0 != bVar15) {
    uVar13 = 0x20 - uVar6;
  }
  uVar7 = uVar7 << (uVar6 & 0xff);
  if (bVar14 || (int)uVar12 < 0 != bVar15) {
    uVar7 = uVar7 | uVar10 >> (uVar13 & 0xff);
    uVar10 = uVar10 << (uVar6 & 0xff);
  }
LAB_0002f450:
  if ((int)uVar9 <= (int)uVar11) {
    return CONCAT44(uVar7 + (uVar11 - uVar9) * 0x100000 | param_2,uVar10);
  }
  uVar6 = ~(uVar11 - uVar9);
  if (0x1e < (int)uVar6) {
    return CONCAT44(uVar5,uVar7 >> (uVar6 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar6 - 0x13 == 0 || (int)(uVar6 - 0x1f) < -0xc) {
    uVar6 = uVar6 + 1;
    return CONCAT44(param_2 | uVar7 >> (uVar6 & 0xff),
                    uVar10 >> (uVar6 & 0xff) | uVar7 << (0x20 - uVar6 & 0xff));
  }
  uVar6 = 0xc - (uVar6 - 0x13);
  return CONCAT44(uVar5,uVar10 >> (0x20 - uVar6 & 0xff) | uVar7 << (uVar6 & 0xff)) &
         0x80000000ffffffff;
}


// ==== __aeabi_dadd @ 0002f2b8

ulonglong __aeabi_dadd(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  
  uVar9 = param_2 << 1;
  iVar7 = (int)uVar9 >> 0x15;
  iVar1 = (int)(param_4 << 1) >> 0x15;
  if ((((((param_2 ^ param_4) & 0x7fffffff) == 0 && param_1 == param_3 || uVar9 == 0 && param_1 == 0
        ) || param_4 << 1 == 0 && param_3 == 0) || iVar7 == -1) || iVar1 == -1) {
    if (iVar7 == -1 || iVar1 == -1) {
      uVar9 = param_3;
      uVar5 = param_4;
      if (iVar7 == -1) {
        uVar9 = param_1;
        uVar5 = param_2;
      }
      if (iVar7 != -1 || iVar1 != -1) {
        param_3 = uVar9;
        param_4 = uVar5;
      }
      bVar14 = (uVar5 & 0xfffff) == 0;
      bVar15 = uVar9 == 0 && bVar14;
      if (uVar9 == 0 && bVar14) {
        bVar15 = param_3 == 0 && (param_4 & 0xfffff) == 0;
      }
      if (!bVar15 || uVar5 != param_4) {
        uVar5 = uVar5 | 0x80000;
      }
      return CONCAT44(uVar5,uVar9);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar9 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = param_4;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != param_4) {
      return 0;
    }
    if ((param_2 & 0x7fffffff) >> 0x14 == 0) {
      bVar2 = (byte)(param_1 >> 0x1f);
      uVar9 = param_2 * 2 + (uint)bVar2;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar2)) {
        uVar9 = uVar9 | 0x80000000;
      }
      return CONCAT44(uVar9,param_1 << 1);
    }
    if (uVar9 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_0002f528:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar9 = (param_2 & 0x7fffffff) >> 0x14;
  uVar5 = (param_4 & 0x7fffffff) >> 0x14;
  uVar11 = uVar5 - uVar9;
  bVar14 = uVar11 != 0;
  if (uVar5 < uVar9) {
    uVar11 = -uVar11;
  }
  uVar10 = param_1;
  uVar6 = param_2;
  if (bVar14 && uVar9 <= uVar5) {
    uVar9 = uVar9 + uVar11;
    uVar10 = param_3;
    uVar6 = param_4;
    param_3 = param_1;
    param_4 = param_2;
  }
  if (0x36 < uVar11) {
    return CONCAT44(uVar6,uVar10);
  }
  uVar5 = uVar6 & 0xfffff | 0x100000;
  if ((uVar6 & 0x80000000) != 0) {
    bVar14 = uVar10 != 0;
    uVar10 = -uVar10;
    uVar5 = -(uVar5 + bVar14);
  }
  uVar6 = param_4 & 0xfffff | 0x100000;
  if ((param_4 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar6 = -(uVar6 + bVar14);
  }
  if (uVar9 == uVar11) {
    uVar6 = uVar6 ^ 0x100000;
    if (uVar9 == 0) {
      uVar5 = uVar5 ^ 0x100000;
      uVar9 = 1;
    }
    else {
      uVar11 = uVar11 - 1;
    }
  }
  uVar13 = -uVar11 + 0x20;
  if ((int)uVar11 < 0x21) {
    uVar12 = param_3 << (uVar13 & 0xff);
    param_3 = param_3 >> (uVar11 & 0xff);
    uVar4 = uVar10 + param_3;
    uVar8 = uVar6 << (uVar13 & 0xff);
    uVar13 = uVar4 + uVar8;
    uVar5 = uVar5 + CARRY4(uVar10,param_3) + ((int)uVar6 >> (uVar11 & 0xff)) +
            (uint)CARRY4(uVar4,uVar8);
  }
  else {
    uVar12 = uVar6 << (-uVar11 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar12 = uVar12 | 2;
    }
    uVar11 = (int)uVar6 >> (uVar11 - 0x20 & 0xff);
    uVar13 = uVar10 + uVar11;
    uVar5 = uVar5 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar10,uVar11);
  }
  param_2 = uVar5 & 0x80000000;
  uVar11 = uVar5;
  if ((int)uVar5 < 0) {
    bVar14 = uVar12 == 0;
    uVar12 = -uVar12;
    uVar11 = -uVar13;
    uVar13 = -(uVar13 + !bVar14);
    uVar11 = -(uVar5 + (bVar14 <= uVar11));
  }
  if (0xfffff < uVar11) {
    uVar10 = uVar9 - 1;
    if (0x1fffff < uVar11) {
      bVar2 = (byte)uVar11;
      uVar11 = uVar11 >> 1;
      bVar3 = (byte)uVar13;
      uVar13 = (uint)(bVar2 & 1) << 0x1f | uVar13 >> 1;
      uVar12 = (uint)(bVar3 & 1) << 0x1f | uVar12 >> 1;
      uVar10 = uVar9;
      if (0xffbfffff < uVar9 << 0x15) goto LAB_0002f528;
    }
LAB_0002f3d0:
    bVar14 = 0x7fffffff < uVar12;
    if (uVar12 == 0x80000000) {
      bVar14 = (bool)((byte)uVar13 & 1);
    }
    return CONCAT44(uVar11 + uVar10 * 0x100000 + (uint)CARRY4(uVar13,(uint)bVar14) | param_2,
                    uVar13 + bVar14);
  }
  bVar2 = (byte)(uVar12 >> 0x1f);
  uVar12 = uVar12 << 1;
  uVar10 = uVar13 * 2;
  bVar14 = CARRY4(uVar13,uVar13);
  uVar13 = uVar13 * 2 + (uint)bVar2;
  uVar11 = uVar11 * 2 + (uint)(bVar14 || CARRY4(uVar10,(uint)bVar2));
  uVar10 = uVar9 - 2;
  if ((uVar11 & 0x100000) != 0) goto LAB_0002f3d0;
  uVar9 = uVar13;
  uVar6 = uVar11;
  if (uVar11 == 0) {
    uVar9 = 0;
    uVar6 = uVar13;
  }
  iVar7 = LZCOUNT(uVar6);
  if (uVar11 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar8 = iVar7 - 0xb;
  bVar15 = SBORROW4(uVar8,0x20);
  uVar11 = iVar7 - 0x2b;
  bVar14 = uVar11 == 0;
  uVar13 = uVar11;
  if ((int)uVar8 < 0x20) {
    bVar15 = SCARRY4(uVar11,0xc);
    uVar13 = iVar7 - 0x1f;
    bVar14 = uVar13 == 0;
    if (!bVar14 && -0xd < (int)uVar11) {
      uVar9 = uVar6 << (uVar8 & 0xff);
      uVar6 = uVar6 >> (0xc - uVar13 & 0xff);
      goto LAB_0002f450;
    }
    uVar11 = uVar8;
  }
  if (bVar14 || (int)uVar13 < 0 != bVar15) {
    uVar12 = 0x20 - uVar11;
  }
  uVar6 = uVar6 << (uVar11 & 0xff);
  if (bVar14 || (int)uVar13 < 0 != bVar15) {
    uVar6 = uVar6 | uVar9 >> (uVar12 & 0xff);
    uVar9 = uVar9 << (uVar11 & 0xff);
  }
LAB_0002f450:
  if ((int)uVar8 <= (int)uVar10) {
    return CONCAT44(uVar6 + (uVar10 - uVar8) * 0x100000 | param_2,uVar9);
  }
  uVar11 = ~(uVar10 - uVar8);
  if (0x1e < (int)uVar11) {
    return CONCAT44(uVar5,uVar6 >> (uVar11 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar11 - 0x13 == 0 || (int)(uVar11 - 0x1f) < -0xc) {
    uVar11 = uVar11 + 1;
    return CONCAT44(param_2 | uVar6 >> (uVar11 & 0xff),
                    uVar9 >> (uVar11 & 0xff) | uVar6 << (0x20 - uVar11 & 0xff));
  }
  uVar11 = 0xc - (uVar11 - 0x13);
  return CONCAT44(uVar5,uVar9 >> (0x20 - uVar11 & 0xff) | uVar6 << (uVar11 & 0xff)) &
         0x80000000ffffffff;
}


// ==== __floatunsidf @ 0002f564

ulonglong __floatunsidf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint in_r12;
  bool bVar6;
  bool bVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = 0;
  iVar4 = LZCOUNT(param_1);
  uVar5 = iVar4 + 0x15;
  bVar7 = SBORROW4(uVar5,0x20);
  uVar2 = iVar4 - 0xb;
  bVar6 = uVar2 == 0;
  uVar3 = uVar2;
  if (uVar5 < 0x20) {
    bVar7 = SCARRY4(uVar2,0xc);
    uVar3 = iVar4 + 1;
    bVar6 = uVar3 == 0;
    if (!bVar6 && -0xd < (int)uVar2) {
      uVar1 = param_1 << uVar5;
      param_1 = param_1 >> (0xc - uVar3 & 0xff);
      goto LAB_0002f450;
    }
    uVar2 = uVar5;
  }
  if (bVar6 || (int)uVar3 < 0 != bVar7) {
    in_r12 = 0x20 - uVar2;
  }
  param_1 = param_1 << (uVar2 & 0xff);
  if (bVar6 || (int)uVar3 < 0 != bVar7) {
    param_1 = param_1 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar2 & 0xff);
  }
LAB_0002f450:
  if (uVar5 < 0x433) {
    return CONCAT44(param_1 + (0x432 - uVar5) * 0x100000,uVar1);
  }
  uVar2 = ~(0x432 - uVar5);
  if (0x1e < (int)uVar2) {
    return (ulonglong)(param_1 >> (uVar2 - 0x1f & 0xff));
  }
  if (uVar2 - 0x13 == 0 || (int)(uVar2 - 0x1f) < -0xc) {
    uVar2 = uVar2 + 1;
    return CONCAT44(param_1 >> (uVar2 & 0xff),
                    uVar1 >> (uVar2 & 0xff) | param_1 << (0x20 - uVar2 & 0xff));
  }
  uVar2 = 0xc - (uVar2 - 0x13);
  return (ulonglong)(uVar1 >> (0x20 - uVar2 & 0xff) | param_1 << (uVar2 & 0xff));
}


// ==== __aeabi_i2d @ 0002f588

ulonglong __aeabi_i2d(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint in_r12;
  bool bVar8;
  bool bVar9;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar7 = param_1 & 0x80000000;
  uVar2 = param_1;
  if ((int)uVar7 < 0) {
    uVar2 = -param_1;
  }
  uVar1 = 0;
  iVar5 = LZCOUNT(uVar2);
  uVar6 = iVar5 + 0x15;
  bVar9 = SBORROW4(uVar6,0x20);
  uVar3 = iVar5 - 0xb;
  bVar8 = uVar3 == 0;
  uVar4 = uVar3;
  if (uVar6 < 0x20) {
    bVar9 = SCARRY4(uVar3,0xc);
    uVar4 = iVar5 + 1;
    bVar8 = uVar4 == 0;
    if (!bVar8 && -0xd < (int)uVar3) {
      uVar1 = uVar2 << uVar6;
      uVar2 = uVar2 >> (0xc - uVar4 & 0xff);
      goto LAB_0002f450;
    }
    uVar3 = uVar6;
  }
  if (bVar8 || (int)uVar4 < 0 != bVar9) {
    in_r12 = 0x20 - uVar3;
  }
  uVar2 = uVar2 << (uVar3 & 0xff);
  if (bVar8 || (int)uVar4 < 0 != bVar9) {
    uVar2 = uVar2 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar3 & 0xff);
  }
LAB_0002f450:
  if (uVar6 < 0x433) {
    return CONCAT44(uVar2 + (0x432 - uVar6) * 0x100000 | uVar7,uVar1);
  }
  uVar3 = ~(0x432 - uVar6);
  if (0x1e < (int)uVar3) {
    return CONCAT44(param_1,uVar2 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar3 - 0x13 == 0 || (int)(uVar3 - 0x1f) < -0xc) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar7 | uVar2 >> (uVar3 & 0xff),
                    uVar1 >> (uVar3 & 0xff) | uVar2 << (0x20 - uVar3 & 0xff));
  }
  uVar7 = 0xc - (uVar3 - 0x13);
  return CONCAT44(param_1,uVar1 >> (0x20 - uVar7 & 0xff) | uVar2 << (uVar7 & 0xff)) &
         0x80000000ffffffff;
}


// ==== __aeabi_f2d @ 0002f5b0

ulonglong __aeabi_f2d(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint in_r12;
  bool bVar9;
  bool bVar10;
  
  uVar2 = param_1 << 1;
  bVar9 = uVar2 == 0;
  uVar8 = param_1 & 0x80000000;
  uVar4 = (uint)((int)uVar2 >> 3) >> 1;
  uVar1 = uVar8 | uVar4;
  param_1 = param_1 << 0x1d;
  if (!bVar9) {
    param_4 = uVar2 & 0xff000000;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = param_4 == 0xff000000;
  }
  if (!bVar9) {
    return CONCAT44(uVar1,param_1) ^ 0x3800000000000000;
  }
  if (uVar2 == 0 || param_4 == 0xff000000) {
    return CONCAT44(uVar1,param_1);
  }
  uVar2 = param_1;
  uVar3 = uVar4;
  if (uVar4 == 0) {
    uVar2 = 0;
    uVar3 = param_1;
  }
  iVar6 = LZCOUNT(uVar3);
  if (uVar4 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar10 = SBORROW4(uVar7,0x20);
  uVar4 = iVar6 - 0x2b;
  bVar9 = uVar4 == 0;
  uVar5 = uVar4;
  if ((int)uVar7 < 0x20) {
    bVar10 = SCARRY4(uVar4,0xc);
    uVar5 = iVar6 - 0x1f;
    bVar9 = uVar5 == 0;
    if (!bVar9 && -0xd < (int)uVar4) {
      uVar2 = uVar3 << (uVar7 & 0xff);
      uVar3 = uVar3 >> (0xc - uVar5 & 0xff);
      goto LAB_0002f450;
    }
    uVar4 = uVar7;
  }
  if (bVar9 || (int)uVar5 < 0 != bVar10) {
    in_r12 = 0x20 - uVar4;
  }
  uVar3 = uVar3 << (uVar4 & 0xff);
  if (bVar9 || (int)uVar5 < 0 != bVar10) {
    uVar3 = uVar3 | uVar2 >> (in_r12 & 0xff);
    uVar2 = uVar2 << (uVar4 & 0xff);
  }
LAB_0002f450:
  if ((int)uVar7 < 0x381) {
    return CONCAT44(uVar3 + (0x380 - uVar7) * 0x100000 | uVar8,uVar2);
  }
  uVar4 = ~(0x380 - uVar7);
  if (0x1e < (int)uVar4) {
    return CONCAT44(uVar1,uVar3 >> (uVar4 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar4 - 0x13 == 0 || (int)(uVar4 - 0x1f) < -0xc) {
    uVar4 = uVar4 + 1;
    return CONCAT44(uVar8 | uVar3 >> (uVar4 & 0xff),
                    uVar2 >> (uVar4 & 0xff) | uVar3 << (0x20 - uVar4 & 0xff));
  }
  uVar8 = 0xc - (uVar4 - 0x13);
  return CONCAT44(uVar1,uVar2 >> (0x20 - uVar8 & 0xff) | uVar3 << (uVar8 & 0xff)) &
         0x80000000ffffffff;
}


// ==== __floatundidf @ 0002f5f0

ulonglong __floatundidf(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  iVar10 = 0x432;
  uVar9 = 0;
  if (param_2 >> 0x16 != 0) {
    iVar10 = 3;
    if (param_2 >> 0x19 != 0) {
      iVar10 = 6;
    }
    if (param_2 >> 0x1c != 0) {
      iVar10 = iVar10 + 3;
    }
    iVar10 = iVar10 - ((int)param_2 >> 0x1f);
    uVar9 = param_1 << (0x20U - iVar10 & 0xff);
    param_1 = param_1 >> iVar10 | param_2 << (0x20U - iVar10 & 0xff);
    param_2 = param_2 >> iVar10;
    iVar10 = iVar10 + 0x432;
  }
  if (0xfffff < param_2) {
    if (0x1fffff < param_2) {
      bVar1 = (byte)param_2;
      param_2 = param_2 >> 1;
      bVar2 = (byte)param_1;
      param_1 = (uint)(bVar1 & 1) << 0x1f | param_1 >> 1;
      uVar9 = (uint)(bVar2 & 1) << 0x1f | uVar9 >> 1;
      iVar10 = iVar10 + 1;
      if (0xffbfffff < (uint)(iVar10 * 0x200000)) {
        return 0x7ff0000000000000;
      }
    }
LAB_0002f3d0:
    bVar11 = 0x7fffffff < uVar9;
    if (uVar9 == 0x80000000) {
      bVar11 = (bool)((byte)param_1 & 1);
    }
    return CONCAT44(param_2 + iVar10 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar11),
                    param_1 + bVar11);
  }
  bVar1 = (byte)(uVar9 >> 0x1f);
  uVar9 = uVar9 << 1;
  uVar3 = param_1 * 2;
  bVar11 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar1;
  param_2 = param_2 * 2 + (uint)(bVar11 || CARRY4(uVar3,(uint)bVar1));
  iVar10 = iVar10 + -1;
  if ((param_2 & 0x100000) != 0) goto LAB_0002f3d0;
  uVar3 = param_1;
  uVar4 = param_2;
  if (param_2 == 0) {
    uVar3 = 0;
    uVar4 = param_1;
  }
  iVar7 = LZCOUNT(uVar4);
  if (param_2 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar8 = iVar7 - 0xb;
  bVar12 = SBORROW4(uVar8,0x20);
  uVar5 = iVar7 - 0x2b;
  bVar11 = uVar5 == 0;
  uVar6 = uVar5;
  if ((int)uVar8 < 0x20) {
    bVar12 = SCARRY4(uVar5,0xc);
    uVar6 = iVar7 - 0x1f;
    bVar11 = uVar6 == 0;
    if (!bVar11 && -0xd < (int)uVar5) {
      uVar3 = uVar4 << (uVar8 & 0xff);
      uVar4 = uVar4 >> (0xc - uVar6 & 0xff);
      goto LAB_0002f450;
    }
    uVar5 = uVar8;
  }
  if (bVar11 || (int)uVar6 < 0 != bVar12) {
    uVar9 = 0x20 - uVar5;
  }
  uVar4 = uVar4 << (uVar5 & 0xff);
  if (bVar11 || (int)uVar6 < 0 != bVar12) {
    uVar4 = uVar4 | uVar3 >> (uVar9 & 0xff);
    uVar3 = uVar3 << (uVar5 & 0xff);
  }
LAB_0002f450:
  if ((int)uVar8 <= iVar10) {
    return CONCAT44(uVar4 + (iVar10 - uVar8) * 0x100000,uVar3);
  }
  uVar9 = ~(iVar10 - uVar8);
  if (0x1e < (int)uVar9) {
    return (ulonglong)(uVar4 >> (uVar9 - 0x1f & 0xff));
  }
  if (uVar9 - 0x13 == 0 || (int)(uVar9 - 0x1f) < -0xc) {
    uVar9 = uVar9 + 1;
    return CONCAT44(uVar4 >> (uVar9 & 0xff),uVar3 >> (uVar9 & 0xff) | uVar4 << (0x20 - uVar9 & 0xff)
                   );
  }
  uVar9 = 0xc - (uVar9 - 0x13);
  return (ulonglong)(uVar3 >> (0x20 - uVar9 & 0xff) | uVar4 << (uVar9 & 0xff));
}


// ==== __aeabi_l2d @ 0002f604

ulonglong __aeabi_l2d(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  uVar10 = param_2 & 0x80000000;
  uVar4 = param_2;
  if ((int)uVar10 < 0) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    uVar4 = -(param_2 + bVar12);
  }
  iVar9 = 0x432;
  uVar11 = 0;
  if (uVar4 >> 0x16 != 0) {
    iVar9 = 3;
    if (uVar4 >> 0x19 != 0) {
      iVar9 = 6;
    }
    if (uVar4 >> 0x1c != 0) {
      iVar9 = iVar9 + 3;
    }
    iVar9 = iVar9 - ((int)uVar4 >> 0x1f);
    uVar11 = param_1 << (0x20U - iVar9 & 0xff);
    param_1 = param_1 >> iVar9 | uVar4 << (0x20U - iVar9 & 0xff);
    uVar4 = uVar4 >> iVar9;
    iVar9 = iVar9 + 0x432;
  }
  if (0xfffff < uVar4) {
    if (0x1fffff < uVar4) {
      bVar1 = (byte)uVar4;
      uVar4 = uVar4 >> 1;
      bVar2 = (byte)param_1;
      param_1 = (uint)(bVar1 & 1) << 0x1f | param_1 >> 1;
      uVar11 = (uint)(bVar2 & 1) << 0x1f | uVar11 >> 1;
      iVar9 = iVar9 + 1;
      if (0xffbfffff < (uint)(iVar9 * 0x200000)) {
        return (ulonglong)(uVar10 | 0x7ff00000) << 0x20;
      }
    }
LAB_0002f3d0:
    bVar12 = 0x7fffffff < uVar11;
    if (uVar11 == 0x80000000) {
      bVar12 = (bool)((byte)param_1 & 1);
    }
    return CONCAT44(uVar4 + iVar9 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar12) | uVar10,
                    param_1 + bVar12);
  }
  bVar1 = (byte)(uVar11 >> 0x1f);
  uVar11 = uVar11 << 1;
  uVar3 = param_1 * 2;
  bVar12 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar1;
  uVar4 = uVar4 * 2 + (uint)(bVar12 || CARRY4(uVar3,(uint)bVar1));
  iVar9 = iVar9 + -1;
  if ((uVar4 & 0x100000) != 0) goto LAB_0002f3d0;
  uVar3 = param_1;
  uVar5 = uVar4;
  if (uVar4 == 0) {
    uVar3 = 0;
    uVar5 = param_1;
  }
  iVar7 = LZCOUNT(uVar5);
  if (uVar4 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar8 = iVar7 - 0xb;
  bVar13 = SBORROW4(uVar8,0x20);
  uVar4 = iVar7 - 0x2b;
  bVar12 = uVar4 == 0;
  uVar6 = uVar4;
  if ((int)uVar8 < 0x20) {
    bVar13 = SCARRY4(uVar4,0xc);
    uVar6 = iVar7 - 0x1f;
    bVar12 = uVar6 == 0;
    if (!bVar12 && -0xd < (int)uVar4) {
      uVar3 = uVar5 << (uVar8 & 0xff);
      uVar5 = uVar5 >> (0xc - uVar6 & 0xff);
      goto LAB_0002f450;
    }
    uVar4 = uVar8;
  }
  if (bVar12 || (int)uVar6 < 0 != bVar13) {
    uVar11 = 0x20 - uVar4;
  }
  uVar5 = uVar5 << (uVar4 & 0xff);
  if (bVar12 || (int)uVar6 < 0 != bVar13) {
    uVar5 = uVar5 | uVar3 >> (uVar11 & 0xff);
    uVar3 = uVar3 << (uVar4 & 0xff);
  }
LAB_0002f450:
  if ((int)uVar8 <= iVar9) {
    return CONCAT44(uVar5 + (iVar9 - uVar8) * 0x100000 | uVar10,uVar3);
  }
  uVar4 = ~(iVar9 - uVar8);
  if (0x1e < (int)uVar4) {
    return CONCAT44(param_2,uVar5 >> (uVar4 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar4 - 0x13 == 0 || (int)(uVar4 - 0x1f) < -0xc) {
    uVar4 = uVar4 + 1;
    return CONCAT44(uVar10 | uVar5 >> (uVar4 & 0xff),
                    uVar3 >> (uVar4 & 0xff) | uVar5 << (0x20 - uVar4 & 0xff));
  }
  uVar4 = 0xc - (uVar4 - 0x13);
  return CONCAT44(param_2,uVar3 >> (0x20 - uVar4 & 0xff) | uVar5 << (uVar4 & 0xff)) &
         0x80000000ffffffff;
}


// ==== __muldf3 @ 0002f664

ulonglong __muldf3(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  byte bVar3;
  uint uVar4;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  uint uVar9;
  uint extraout_r12;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  ulonglong uVar14;
  
  uVar14 = CONCAT44(param_2,param_1);
  uVar9 = 0x7ff;
  uVar5 = param_2 >> 0x14 & 0x7ff;
  bVar11 = uVar5 == 0;
  if (!bVar11) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar11 = unaff_r5 == 0;
  }
  if (!bVar11) {
    bVar11 = uVar5 == 0x7ff;
  }
  if (!bVar11) {
    bVar11 = unaff_r5 == 0x7ff;
  }
  if (bVar11) {
    uVar14 = FUN_0002f844();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar9 = extraout_r12;
  }
  uVar4 = (uint)(uVar14 >> 0x20);
  uVar8 = (uint)uVar14;
  iVar6 = uVar5 + unaff_r5;
  uVar5 = uVar4 ^ param_4;
  uVar4 = uVar4 & ~(uVar9 << 0x15);
  param_4 = param_4 & ~(uVar9 << 0x15);
  bVar11 = (uVar4 & 0xfffff) == 0;
  bVar12 = uVar8 == 0 && bVar11;
  if (uVar8 != 0 || !bVar11) {
    bVar12 = param_3 == 0 && (param_4 & 0xfffff) == 0;
  }
  uVar4 = uVar4 | 0x100000;
  param_4 = param_4 | 0x100000;
  if (bVar12) {
    uVar8 = uVar8 | param_3;
    param_4 = (uVar5 & 0x80000000 | uVar4) ^ param_4;
    uVar5 = uVar9 >> 1;
    bVar12 = SBORROW4(iVar6,uVar5);
    uVar7 = iVar6 - uVar5;
    bVar11 = uVar7 == 0;
    uVar4 = uVar7;
    if (!bVar11 && (int)uVar5 <= iVar6) {
      bVar12 = SBORROW4(uVar9,uVar7);
      uVar4 = uVar9 - uVar7;
      bVar11 = uVar9 == uVar7;
    }
    if (!bVar11 && (int)uVar4 < 0 == bVar12) {
      return CONCAT44(param_4 | uVar7 * 0x100000,uVar8);
    }
    param_4 = param_4 | 0x100000;
    uVar9 = 0;
    bVar12 = SBORROW4(uVar7,1);
    uVar7 = uVar7 - 1;
    bVar11 = uVar7 == 0;
    uVar5 = uVar7;
  }
  else {
    uVar2 = (ulonglong)param_3 * (uVar14 & 0xffffffff);
    uVar14 = (ulonglong)param_4 * (uVar14 & 0xffffffff) +
             (ulonglong)param_3 * (ulonglong)uVar4 + (uVar2 >> 0x20);
    uVar10 = (uint)uVar14;
    lVar1 = (ulonglong)param_4 * (ulonglong)uVar4 + (uVar14 >> 0x20);
    uVar9 = (uint)lVar1;
    uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
    if ((int)uVar2 != 0) {
      uVar10 = uVar10 | 1;
    }
    uVar7 = (iVar6 + -0xff) - ((uVar8 < 0x200) + 0x300);
    if (uVar8 < 0x200) {
      bVar3 = (byte)(uVar10 >> 0x1f);
      uVar10 = uVar10 << 1;
      lVar1 = CONCAT44(uVar8 * 2 + (uint)(CARRY4(uVar9,uVar9) || CARRY4(uVar9 * 2,(uint)bVar3)),
                       uVar9 * 2 + (uint)bVar3);
    }
    param_4 = uVar5 & 0x80000000 | (int)((ulonglong)lVar1 >> 0x20) << 0xb | (uint)lVar1 >> 0x15;
    uVar8 = (uint)lVar1 << 0xb | uVar10 >> 0x15;
    uVar9 = uVar10 * 0x800;
    bVar13 = 0xfc < uVar7;
    bVar12 = SBORROW4(uVar7,0xfd);
    uVar4 = uVar7 - 0xfd;
    bVar11 = uVar4 == 0;
    uVar5 = uVar4;
    if (bVar13 && !bVar11) {
      bVar13 = 0x6ff < uVar4;
      bVar12 = SBORROW4(uVar4,0x700);
      uVar5 = uVar7 - 0x7fd;
      bVar11 = uVar4 == 0x700;
    }
    if (!bVar13 || bVar11) {
      bVar11 = 0x7fffffff < uVar9;
      if (uVar9 == 0x80000000) {
        bVar11 = (bool)((byte)(uVar10 >> 0x15) & 1);
      }
      return CONCAT44(param_4 + uVar7 * 0x100000 + (uint)CARRY4(uVar8,(uint)bVar11),uVar8 + bVar11);
    }
  }
  if (!bVar11 && (int)uVar5 < 0 == bVar12) {
    return (ulonglong)(param_4 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if ((int)uVar7 < -0x35) {
    return (ulonglong)(param_4 & 0x80000000) << 0x20;
  }
  uVar5 = -uVar7;
  uVar4 = uVar5 - 0x20;
  if (0x1f < (int)uVar5) {
    uVar7 = uVar8 >> (uVar4 & 0xff) | param_4 << (0x20 - uVar4 & 0xff);
    uVar5 = (param_4 >> (uVar4 & 0xff) & ~((param_4 & 0x80000000) >> (uVar4 & 0xff))) -
            ((int)uVar7 >> 0x1f);
    if ((uVar9 == 0 && uVar8 << (0x20 - uVar4 & 0xff) == 0) && (uVar7 & 0x7fffffff) == 0) {
      uVar5 = uVar5 & ~(uVar7 >> 0x1f);
    }
    return CONCAT44(param_4,uVar5) & 0x80000000ffffffff;
  }
  if (uVar5 - 0x14 == 0 || (int)uVar4 < -0xc) {
    uVar4 = uVar8 << (uVar7 + 0x20 & 0xff);
    uVar8 = uVar8 >> (uVar5 & 0xff) | param_4 << (uVar7 + 0x20 & 0xff);
    uVar7 = uVar8 + -((int)uVar4 >> 0x1f);
    if (uVar9 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar7 = uVar7 & ~(uVar4 >> 0x1f);
    }
    return CONCAT44((param_4 & 0x80000000) + ((param_4 & 0x7fffffff) >> (uVar5 & 0xff)) +
                    (uint)CARRY4(uVar8,-((int)uVar4 >> 0x1f)),uVar7);
  }
  uVar4 = 0xc - (uVar5 - 0x14);
  uVar5 = uVar8 << (uVar4 & 0xff);
  uVar8 = uVar8 >> (0x20 - uVar4 & 0xff) | param_4 << (uVar4 & 0xff);
  uVar4 = uVar8 + -((int)uVar5 >> 0x1f);
  if (uVar9 == 0 && (uVar5 & 0x7fffffff) == 0) {
    uVar4 = uVar4 & ~(uVar5 >> 0x1f);
  }
  return CONCAT44((param_4 & 0x80000000) + (uint)CARRY4(uVar8,-((int)uVar5 >> 0x1f)),uVar4);
}


// ==== FUN_0002f844 @ 0002f844

ulonglong FUN_0002f844(int param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  uint in_r12;
  bool bVar6;
  
  uVar4 = in_r12 & param_4 >> 0x14;
  if (unaff_r4 == in_r12 || uVar4 == in_r12) {
    bVar1 = (param_2 & 0x7fffffff) == 0;
    bVar6 = param_1 == 0 && bVar1;
    uVar5 = param_4;
    iVar2 = param_3;
    if (param_1 != 0 || !bVar1) {
      bVar6 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
      uVar5 = param_2;
      iVar2 = param_1;
    }
    uVar3 = uVar5;
    if (((bVar6) || ((unaff_r4 == in_r12 && (iVar2 != 0 || (uVar5 & 0xfffff) != 0)))) ||
       ((uVar4 == in_r12 &&
        (iVar2 = param_3, uVar3 = param_4, param_3 != 0 || (param_4 & 0xfffff) != 0)))) {
      return CONCAT44(uVar3,iVar2) | 0x7ff8000000000000;
    }
    return (ulonglong)((uVar5 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
  }
  bVar1 = (param_2 & 0x7fffffff) == 0;
  bVar6 = param_1 == 0 && bVar1;
  if (param_1 != 0 || !bVar1) {
    bVar6 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (bVar6) {
    return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
  }
  if (unaff_r4 == 0) {
    uVar5 = param_2 & 0x80000000;
    do {
      iVar2 = param_1 >> 0x1f;
      param_1 = param_1 << 1;
      param_2 = param_2 * 2 - iVar2;
    } while ((param_2 & 0x100000) == 0);
    param_2 = param_2 | uVar5;
    if (uVar4 != 0) {
      return CONCAT44(param_2,param_1);
    }
  }
  do {
    iVar2 = param_3 >> 0x1f;
    param_3 = param_3 << 1;
    param_4 = param_4 * 2 - iVar2;
  } while ((param_4 & 0x100000) == 0);
  return CONCAT44(param_2,param_1);
}


// ==== __divdf3 @ 0002f8d0

ulonglong __divdf3(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r12;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  
  uVar16 = CONCAT44(param_2,param_1);
  uVar11 = 0x7ff;
  uVar6 = param_2 >> 0x14 & 0x7ff;
  bVar13 = uVar6 == 0;
  if (!bVar13) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar13 = unaff_r5 == 0;
  }
  if (!bVar13) {
    bVar13 = uVar6 == 0x7ff;
  }
  if (!bVar13) {
    bVar13 = unaff_r5 == 0x7ff;
  }
  if (bVar13) {
    uVar16 = FUN_0002fa64();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar11 = extraout_r12;
  }
  uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar2 = (uint)uVar16;
  iVar7 = uVar6 - unaff_r5;
  if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
    uVar6 = (uVar8 ^ param_4) & 0x80000000 | uVar8 & 0xfffff;
    bVar14 = SCARRY4(iVar7,uVar11 >> 1);
    uVar8 = iVar7 + (uVar11 >> 1);
    bVar13 = (int)uVar8 < 0;
    bVar15 = uVar8 == 0;
    if (!bVar15 && bVar13 == bVar14) {
      bVar14 = SBORROW4(uVar11,uVar8);
      bVar13 = (int)(uVar11 - uVar8) < 0;
      bVar15 = uVar11 == uVar8;
    }
    if (!bVar15 && bVar13 == bVar14) {
      return CONCAT44(uVar6 | uVar8 * 0x100000,uVar2);
    }
    uVar6 = uVar6 | 0x100000;
    uVar4 = 0;
    bVar15 = SBORROW4(uVar8,1);
    uVar8 = uVar8 - 1;
    bVar13 = uVar8 == 0;
    uVar11 = uVar8;
  }
  else {
    uVar4 = (param_4 & 0xfffff) << 8 | 0x10000000 | param_3 >> 0x18;
    uVar11 = param_3 << 8;
    uVar9 = (uVar8 & 0xfffff) << 8 | 0x10000000 | uVar2 >> 0x18;
    uVar2 = uVar2 * 0x100;
    uVar6 = (uVar8 ^ param_4) & 0x80000000;
    bVar13 = uVar4 <= uVar9;
    if (uVar9 == uVar4) {
      bVar13 = uVar11 <= uVar2;
    }
    iVar7 = iVar7 + (uint)bVar13;
    uVar8 = iVar7 + 0x3fd;
    if (!bVar13) {
      uVar4 = uVar4 >> 1;
      uVar11 = (uint)((byte)(param_3 >> 0x18) & 1) << 0x1f | (param_3 & 0xffffff) << 7;
    }
    uVar10 = uVar2 - uVar11;
    uVar9 = uVar9 - (uVar4 + (uVar2 < uVar11));
    uVar5 = uVar4 >> 1;
    uVar3 = (uint)((byte)uVar4 & 1) << 0x1f | uVar11 >> 1;
    uVar2 = 0x100000;
    uVar11 = 0x80000;
    while( true ) {
      bVar13 = uVar3 <= uVar10;
      if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11;
        uVar9 = uVar9 - (uVar5 + !bVar13);
      }
      uVar4 = uVar5 >> 1;
      uVar3 = (uint)((byte)uVar5 & 1) << 0x1f | uVar3 >> 1;
      bVar13 = uVar3 <= uVar10;
      if (uVar4 < uVar9 || uVar9 - uVar4 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11 >> 1;
        uVar9 = uVar9 - (uVar4 + !bVar13);
      }
      uVar12 = uVar5 >> 2;
      uVar1 = (uint)((byte)uVar4 & 1) << 0x1f | uVar3 >> 1;
      bVar13 = uVar1 <= uVar10;
      if (uVar12 < uVar9 || uVar9 - uVar12 < (uint)bVar13) {
        uVar10 = uVar10 - uVar1;
        uVar2 = uVar2 | uVar11 >> 2;
        uVar9 = uVar9 - (uVar12 + !bVar13);
      }
      uVar5 = uVar5 >> 3;
      uVar3 = (uint)((byte)uVar12 & 1) << 0x1f | uVar1 >> 1;
      bVar13 = uVar3 <= uVar10;
      if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11 >> 3;
        uVar9 = uVar9 - (uVar5 + !bVar13);
      }
      uVar4 = uVar9 | uVar10;
      if (uVar4 == 0) break;
      uVar9 = uVar9 << 4 | uVar10 >> 0x1c;
      uVar10 = uVar10 << 4;
      uVar5 = uVar5 << 3 | uVar3 >> 0x1d;
      uVar3 = (uVar1 >> 1) << 3;
      uVar11 = uVar11 >> 4;
      if (uVar11 == 0) {
        if ((uVar6 & 0x100000) != 0) goto LAB_0002fa10;
        uVar6 = uVar6 | uVar2;
        uVar2 = 0;
        uVar11 = 0x80000000;
      }
    }
    if ((uVar6 & 0x100000) == 0) {
      uVar6 = uVar6 | uVar2;
      uVar2 = 0;
    }
LAB_0002fa10:
    bVar14 = 0xfc < uVar8;
    bVar15 = SBORROW4(uVar8,0xfd);
    uVar12 = iVar7 + 0x300;
    bVar13 = uVar12 == 0;
    uVar11 = uVar12;
    if (bVar14 && !bVar13) {
      bVar14 = 0x6ff < uVar12;
      bVar15 = SBORROW4(uVar12,0x700);
      uVar11 = iVar7 - 0x400;
      bVar13 = uVar12 == 0x700;
    }
    if (!bVar14 || bVar13) {
      bVar13 = uVar5 <= uVar9;
      if (uVar9 == uVar5) {
        bVar13 = uVar3 <= uVar10;
      }
      if (uVar9 == uVar5 && uVar10 == uVar3) {
        bVar13 = (bool)((byte)uVar2 & 1);
      }
      return CONCAT44(uVar6 + uVar8 * 0x100000 + (uint)CARRY4(uVar2,(uint)bVar13),uVar2 + bVar13);
    }
  }
  if (!bVar13 && (int)uVar11 < 0 == bVar15) {
    return (ulonglong)(uVar6 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if ((int)uVar8 < -0x35) {
    return (ulonglong)(uVar6 & 0x80000000) << 0x20;
  }
  uVar11 = -uVar8;
  uVar9 = uVar11 - 0x20;
  if (0x1f < (int)uVar11) {
    uVar8 = uVar2 >> (uVar9 & 0xff) | uVar6 << (0x20 - uVar9 & 0xff);
    uVar11 = (uVar6 >> (uVar9 & 0xff) & ~((uVar6 & 0x80000000) >> (uVar9 & 0xff))) -
             ((int)uVar8 >> 0x1f);
    if ((uVar4 == 0 && uVar2 << (0x20 - uVar9 & 0xff) == 0) && (uVar8 & 0x7fffffff) == 0) {
      uVar11 = uVar11 & ~(uVar8 >> 0x1f);
    }
    return CONCAT44(uVar6,uVar11) & 0x80000000ffffffff;
  }
  if (uVar11 - 0x14 == 0 || (int)uVar9 < -0xc) {
    uVar9 = uVar2 << (uVar8 + 0x20 & 0xff);
    uVar2 = uVar2 >> (uVar11 & 0xff) | uVar6 << (uVar8 + 0x20 & 0xff);
    uVar8 = uVar2 + -((int)uVar9 >> 0x1f);
    if (uVar4 == 0 && (uVar9 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar9 >> 0x1f);
    }
    return CONCAT44((uVar6 & 0x80000000) + ((uVar6 & 0x7fffffff) >> (uVar11 & 0xff)) +
                    (uint)CARRY4(uVar2,-((int)uVar9 >> 0x1f)),uVar8);
  }
  uVar8 = 0xc - (uVar11 - 0x14);
  uVar11 = uVar2 << (uVar8 & 0xff);
  uVar2 = uVar2 >> (0x20 - uVar8 & 0xff) | uVar6 << (uVar8 & 0xff);
  uVar8 = uVar2 + -((int)uVar11 >> 0x1f);
  if (uVar4 == 0 && (uVar11 & 0x7fffffff) == 0) {
    uVar8 = uVar8 & ~(uVar11 >> 0x1f);
  }
  return CONCAT44((uVar6 & 0x80000000) + (uint)CARRY4(uVar2,-((int)uVar11 >> 0x1f)),uVar8);
}


// ==== FUN_0002fa64 @ 0002fa64

ulonglong FUN_0002fa64(int param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint unaff_r4;
  uint uVar3;
  uint uVar4;
  uint in_r12;
  bool bVar5;
  
  uVar3 = in_r12 & param_4 >> 0x14;
  if (unaff_r4 != in_r12 || uVar3 != in_r12) {
    if (unaff_r4 == in_r12) {
      if (param_1 == 0 && (param_2 & 0xfffff) == 0) {
        if (uVar3 != in_r12) {
LAB_0002f8ac:
          return (ulonglong)((param_2 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
        }
        param_1 = param_3;
        param_2 = param_4;
      }
    }
    else if (uVar3 == in_r12) {
      if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
LAB_0002f860:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
      }
      param_1 = param_3;
      param_2 = param_4;
    }
    else {
      bVar1 = (param_2 & 0x7fffffff) == 0;
      bVar5 = param_1 == 0 && bVar1;
      if (param_1 != 0 || !bVar1) {
        bVar5 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
      }
      if (!bVar5) {
        if (unaff_r4 == 0) {
          uVar4 = param_2 & 0x80000000;
          do {
            iVar2 = param_1 >> 0x1f;
            param_1 = param_1 << 1;
            param_2 = param_2 * 2 - iVar2;
          } while ((param_2 & 0x100000) == 0);
          param_2 = param_2 | uVar4;
          if (uVar3 != 0) {
            return CONCAT44(param_2,param_1);
          }
        }
        do {
          iVar2 = param_3 >> 0x1f;
          param_3 = param_3 << 1;
          param_4 = param_4 * 2 - iVar2;
        } while ((param_4 & 0x100000) == 0);
        return CONCAT44(param_2,param_1);
      }
      if (param_1 != 0 || (param_2 & 0x7fffffff) != 0) goto LAB_0002f8ac;
      if (param_3 != 0 || (param_4 & 0x7fffffff) != 0) goto LAB_0002f860;
    }
  }
  return CONCAT44(param_2,param_1) | 0x7ff8000000000000;
}


// ==== __gedf2 @ 0002fad4

uint __gedf2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 0xffffffff;
  }
  bVar3 = (param_2 & 0x7fffffff) == 0;
  bVar2 = param_1 == 0 && bVar3;
  if (param_1 == 0 && bVar3) {
    bVar2 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (bVar2 && param_1 == param_3) {
    return 0;
  }
  uVar1 = param_2 ^ param_4;
  bVar3 = uVar1 == 0;
  if (-1 < (int)uVar1) {
    bVar3 = param_2 == param_4;
  }
  bVar2 = -1 < (int)uVar1 && param_4 <= param_2;
  if (bVar3) {
    bVar2 = param_3 <= param_1;
  }
  param_4 = (int)param_4 >> 0x1f;
  if (!bVar2) {
    param_4 = ~param_4;
  }
  return param_4 | 1;
}


// ==== __ledf2 @ 0002fadc

uint __ledf2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar3 = (param_2 & 0x7fffffff) == 0;
  bVar2 = param_1 == 0 && bVar3;
  if (param_1 == 0 && bVar3) {
    bVar2 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (bVar2 && param_1 == param_3) {
    return 0;
  }
  uVar1 = param_2 ^ param_4;
  bVar3 = uVar1 == 0;
  if (-1 < (int)uVar1) {
    bVar3 = param_2 == param_4;
  }
  bVar2 = -1 < (int)uVar1 && param_4 <= param_2;
  if (bVar3) {
    bVar2 = param_3 <= param_1;
  }
  param_4 = (int)param_4 >> 0x1f;
  if (!bVar2) {
    param_4 = ~param_4;
  }
  return param_4 | 1;
}


// ==== __nedf2 @ 0002fae4

uint __nedf2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar3 = (param_2 & 0x7fffffff) == 0;
  bVar2 = param_1 == 0 && bVar3;
  if (param_1 == 0 && bVar3) {
    bVar2 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (bVar2 && param_1 == param_3) {
    return 0;
  }
  uVar1 = param_2 ^ param_4;
  bVar3 = uVar1 == 0;
  if (-1 < (int)uVar1) {
    bVar3 = param_2 == param_4;
  }
  bVar2 = -1 < (int)uVar1 && param_4 <= param_2;
  if (bVar3) {
    bVar2 = param_3 <= param_1;
  }
  param_4 = (int)param_4 >> 0x1f;
  if (!bVar2) {
    param_4 = ~param_4;
  }
  return param_4 | 1;
}


// ==== __aeabi_cdrcmple @ 0002fb6c

void __aeabi_cdrcmple(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __aeabi_cdcmpeq(param_3,param_4,param_1,param_2);
  return;
}


// ==== __aeabi_cdcmpeq @ 0002fb88

undefined4 __aeabi_cdcmpeq(undefined4 param_1)

{
  __nedf2();
  return param_1;
}


// ==== __aeabi_dcmpeq @ 0002fb9c

undefined1 __aeabi_dcmpeq(void)

{
  undefined1 in_ZR;
  
  __aeabi_cdcmpeq();
  return in_ZR;
}


// ==== __aeabi_dcmplt @ 0002fbb0

bool __aeabi_dcmplt(void)

{
  undefined1 in_CY;
  
  __aeabi_cdcmpeq();
  return !(bool)in_CY;
}


// ==== __aeabi_dcmple @ 0002fbc4

bool __aeabi_dcmple(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  __aeabi_cdcmpeq();
  return !(bool)in_CY || (bool)in_ZR;
}


// ==== __aeabi_dcmpge @ 0002fbd8

bool __aeabi_dcmpge(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  __aeabi_cdrcmple();
  return !(bool)in_CY || (bool)in_ZR;
}


// ==== __aeabi_dcmpgt @ 0002fbec

bool __aeabi_dcmpgt(void)

{
  undefined1 in_CY;
  
  __aeabi_cdrcmple();
  return !(bool)in_CY;
}


// ==== __aeabi_d2iz @ 0002fc00

uint __aeabi_d2iz(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar2) {
      return 0;
    }
    uVar1 = iVar2 >> 0x15;
    uVar3 = -uVar1 - 0x3e1;
    if (uVar1 < 0xfffffc20 && uVar3 != 0) {
      uVar1 = (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar3 & 0xff);
      if ((param_2 & 0x80000000) != 0) {
        uVar1 = -uVar1;
      }
      return uVar1;
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  param_2 = param_2 & 0x80000000;
  if (param_2 == 0) {
    param_2 = 0x7fffffff;
  }
  return param_2;
}


// ==== __aeabi_d2uiz @ 0002fc5c

uint __aeabi_d2uiz(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (SUB41(param_2 >> 0x1f,0)) {
    return 0;
  }
  iVar1 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = -(iVar1 >> 0x15) - 0x3e1;
    if (-1 < (int)uVar2) {
      return (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar2 & 0xff);
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  return 0xffffffff;
}


// ==== __truncdfsf2 @ 0002fcb0

uint __truncdfsf2(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  bool bVar4;
  bool bVar5;
  
  uVar2 = param_2 * 2;
  bVar5 = uVar2 < 0x70000000;
  uVar3 = uVar2 + 0x90000000;
  uVar1 = uVar3;
  if (!bVar5) {
    in_r12 = uVar2 + 0x8fe00000;
    uVar1 = in_r12;
  }
  bVar4 = uVar1 == 0;
  if (!bVar5 && uVar3 >= 0x200000) {
    bVar4 = in_r12 == 0x1fc00000;
  }
  if (((bVar5 || uVar3 < 0x200000) || 0x1fc00000 < in_r12) || bVar4) {
    if ((param_2 & 0x40000000) != 0) {
      if (((int)uVar2 >> 0x15 == -1) && (param_1 != 0 || (param_2 & 0xfffff) != 0)) {
        return 0x7fc00000;
      }
      return param_2 & 0x80000000 | 0x7f800000;
    }
    if ((int)uVar3 < -0x2e00000) {
      return param_2 & 0x80000000;
    }
    uVar3 = 0x18 - (uVar2 + 0x92e00000 >> 0x15);
    uVar2 = param_1 >> (uVar3 & 0xff);
    if (param_1 << (0x20 - uVar3 & 0xff) != 0) {
      uVar2 = uVar2 | 1;
    }
    uVar1 = param_2 & 0x1fffff | 0x100000;
    param_1 = uVar2 | uVar1 << (0x20 - uVar3 & 0xff);
    uVar3 = (uVar1 >> (uVar3 & 0xff)) << 1;
  }
  uVar2 = (param_2 & 0x80000000 | param_1 >> 0x1d) + uVar3 * 4 + (uint)(0x7fffffff < param_1 * 8);
  if (param_1 * 8 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}


// ==== __aeabi_frsub @ 0002fd50

void __aeabi_frsub(uint param_1)

{
  __addsf3(param_1 ^ 0x80000000);
  return;
}


// ==== __aeabi_fsub @ 0002fd58

uint __aeabi_fsub(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar5 = param_2 ^ 0x80000000;
  uVar4 = param_1 << 1;
  bVar9 = uVar4 == 0;
  if (!bVar9) {
    param_4 = param_2 << 1;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = uVar4 == param_4;
  }
  iVar1 = (int)uVar4 >> 0x18;
  if (!bVar9) {
    bVar9 = iVar1 == -1;
  }
  if (!bVar9) {
    bVar9 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar9) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar4 = uVar5;
      if (iVar1 == -1) {
        uVar4 = param_1;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        uVar5 = uVar4;
      }
      if (((uVar4 & 0x7fffff) != 0 || (uVar5 & 0x7fffff) != 0) || uVar4 != uVar5) {
        uVar4 = uVar4 | 0x400000;
      }
      return uVar4;
    }
    if (((param_1 ^ param_2) & 0x7fffffff) != 0) {
      if (uVar4 == 0) {
        param_1 = uVar5;
      }
      return param_1;
    }
    if (param_1 != uVar5) {
      return 0;
    }
    if ((uVar4 & 0xff000000) == 0) {
      uVar4 = param_1 << 1;
      if (SUB41(param_1 >> 0x1f,0)) {
        uVar4 = uVar4 | 0x80000000;
      }
      return uVar4;
    }
    if (uVar4 < 0xfe000000) {
      return param_1 + 0x800000;
    }
    param_1 = param_1 & 0x80000000;
LAB_0002febc:
    return param_1 | 0x7f800000;
  }
  uVar4 = (param_1 & 0x7fffffff) >> 0x17;
  param_4 = param_4 >> 0x18;
  uVar8 = param_4 - uVar4;
  uVar6 = uVar5;
  uVar7 = uVar4;
  if (uVar8 != 0 && uVar4 <= param_4) {
    uVar7 = uVar4 + uVar8;
    uVar6 = param_1;
    param_1 = uVar5;
  }
  if (param_4 < uVar4) {
    uVar8 = -uVar8;
  }
  if (0x19 < uVar8) {
    return param_1;
  }
  uVar4 = param_1 & 0xffffff | 0x800000;
  if ((param_1 & 0x80000000) != 0) {
    uVar4 = -uVar4;
  }
  uVar5 = uVar6 & 0xffffff | 0x800000;
  if ((uVar6 & 0x80000000) != 0) {
    uVar5 = -uVar5;
  }
  if (uVar7 == uVar8) {
    uVar5 = uVar5 ^ 0x800000;
    if (uVar7 == 0) {
      uVar4 = uVar4 ^ 0x800000;
      uVar7 = 1;
    }
    else {
      uVar8 = uVar8 - 1;
    }
  }
  uVar4 = uVar4 + ((int)uVar5 >> (uVar8 & 0xff));
  uVar5 = uVar5 << (0x20 - uVar8 & 0xff);
  param_1 = uVar4 & 0x80000000;
  if ((int)uVar4 < 0) {
    bVar9 = uVar5 != 0;
    uVar5 = -uVar5;
    uVar4 = -(uVar4 + bVar9);
  }
  if (uVar4 < 0x800000) {
    iVar1 = (int)uVar5 >> 0x1f;
    uVar5 = uVar5 << 1;
    uVar4 = uVar4 * 2 - iVar1;
    uVar8 = uVar7 - 2;
    if ((uVar4 & 0x800000) == 0) {
      uVar5 = LZCOUNT(uVar4) - 8;
      uVar4 = uVar4 << (uVar5 & 0xff);
      if ((int)uVar8 < (int)uVar5) {
        uVar4 = uVar4 >> (-(uVar8 - uVar5) & 0xff);
      }
      else {
        uVar4 = uVar4 + (uVar8 - uVar5) * 0x800000;
      }
      return uVar4 | param_1;
    }
  }
  else {
    uVar8 = uVar7 - 1;
    if (0xffffff < uVar4) {
      bVar3 = (byte)uVar4;
      uVar4 = uVar4 >> 1;
      uVar5 = (uint)(bVar3 & 1) << 0x1f | uVar5 >> 1;
      uVar8 = uVar7;
      if (0xfd < uVar7) goto LAB_0002febc;
    }
  }
  uVar4 = uVar4 + uVar8 * 0x800000 + (uint)(0x7fffffff < uVar5);
  if (uVar5 == 0x80000000) {
    uVar4 = uVar4 & 0xfffffffe;
  }
  return uVar4 | param_1;
}


// ==== __addsf3 @ 0002fd5c

uint __addsf3(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar4 = param_1 << 1;
  bVar9 = uVar4 == 0;
  if (!bVar9) {
    param_4 = param_2 << 1;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = uVar4 == param_4;
  }
  iVar1 = (int)uVar4 >> 0x18;
  if (!bVar9) {
    bVar9 = iVar1 == -1;
  }
  if (!bVar9) {
    bVar9 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar9) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar4 = param_2;
      if (iVar1 == -1) {
        uVar4 = param_1;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        param_2 = uVar4;
      }
      if (((uVar4 & 0x7fffff) != 0 || (param_2 & 0x7fffff) != 0) || uVar4 != param_2) {
        uVar4 = uVar4 | 0x400000;
      }
      return uVar4;
    }
    if (((param_1 ^ param_2) & 0x7fffffff) != 0) {
      if (uVar4 == 0) {
        param_1 = param_2;
      }
      return param_1;
    }
    if (param_1 != param_2) {
      return 0;
    }
    if ((uVar4 & 0xff000000) == 0) {
      uVar4 = param_1 << 1;
      if (SUB41(param_1 >> 0x1f,0)) {
        uVar4 = uVar4 | 0x80000000;
      }
      return uVar4;
    }
    if (uVar4 < 0xfe000000) {
      return param_1 + 0x800000;
    }
    param_1 = param_1 & 0x80000000;
LAB_0002febc:
    return param_1 | 0x7f800000;
  }
  uVar4 = (param_1 & 0x7fffffff) >> 0x17;
  param_4 = param_4 >> 0x18;
  uVar8 = param_4 - uVar4;
  uVar5 = param_2;
  uVar7 = uVar4;
  if (uVar8 != 0 && uVar4 <= param_4) {
    uVar7 = uVar4 + uVar8;
    uVar5 = param_1;
    param_1 = param_2;
  }
  if (param_4 < uVar4) {
    uVar8 = -uVar8;
  }
  if (0x19 < uVar8) {
    return param_1;
  }
  uVar4 = param_1 & 0xffffff | 0x800000;
  if ((param_1 & 0x80000000) != 0) {
    uVar4 = -uVar4;
  }
  uVar6 = uVar5 & 0xffffff | 0x800000;
  if ((uVar5 & 0x80000000) != 0) {
    uVar6 = -uVar6;
  }
  if (uVar7 == uVar8) {
    uVar6 = uVar6 ^ 0x800000;
    if (uVar7 == 0) {
      uVar4 = uVar4 ^ 0x800000;
      uVar7 = 1;
    }
    else {
      uVar8 = uVar8 - 1;
    }
  }
  uVar4 = uVar4 + ((int)uVar6 >> (uVar8 & 0xff));
  uVar6 = uVar6 << (0x20 - uVar8 & 0xff);
  param_1 = uVar4 & 0x80000000;
  if ((int)uVar4 < 0) {
    bVar9 = uVar6 != 0;
    uVar6 = -uVar6;
    uVar4 = -(uVar4 + bVar9);
  }
  if (uVar4 < 0x800000) {
    iVar1 = (int)uVar6 >> 0x1f;
    uVar6 = uVar6 << 1;
    uVar4 = uVar4 * 2 - iVar1;
    uVar8 = uVar7 - 2;
    if ((uVar4 & 0x800000) == 0) {
      uVar7 = LZCOUNT(uVar4) - 8;
      uVar4 = uVar4 << (uVar7 & 0xff);
      if ((int)uVar8 < (int)uVar7) {
        uVar4 = uVar4 >> (-(uVar8 - uVar7) & 0xff);
      }
      else {
        uVar4 = uVar4 + (uVar8 - uVar7) * 0x800000;
      }
      return uVar4 | param_1;
    }
  }
  else {
    uVar8 = uVar7 - 1;
    if (0xffffff < uVar4) {
      bVar3 = (byte)uVar4;
      uVar4 = uVar4 >> 1;
      uVar6 = (uint)(bVar3 & 1) << 0x1f | uVar6 >> 1;
      uVar8 = uVar7;
      if (0xfd < uVar7) goto LAB_0002febc;
    }
  }
  uVar4 = uVar4 + uVar8 * 0x800000 + (uint)(0x7fffffff < uVar6);
  if (uVar6 == 0x80000000) {
    uVar4 = uVar4 & 0xfffffffe;
  }
  return uVar4 | param_1;
}


// ==== __floatunsisf @ 0002feec

uint __floatunsisf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar3 = uVar2 * -0x800000 + 0x4a800000;
  if (uVar1 < 8) {
    uVar2 = param_1 << uVar1 + 0x18;
    uVar1 = (iVar3 + (param_1 >> (0x20 - (uVar1 + 0x18) & 0xff))) - ((int)uVar2 >> 0x1f);
    if ((uVar2 & 0x7fffffff) == 0) {
      uVar1 = uVar1 & ~(uVar2 >> 0x1f);
    }
    return uVar1;
  }
  uVar1 = 0 << (uVar2 & 0xff);
  uVar2 = iVar3 + (param_1 << (uVar2 & 0xff)) + (0U >> (0x20 - uVar2 & 0xff)) +
          (uint)(0x7fffffff < uVar1);
  if (uVar1 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}


// ==== __floatsisf @ 0002fef4

uint __floatsisf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1 & 0x80000000;
  if ((int)uVar3 < 0) {
    param_1 = -param_1;
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar4 = ((uVar3 | 0x4b000000) - 0x800000) + uVar2 * -0x800000;
  if (uVar1 < 8) {
    uVar3 = param_1 << uVar1 + 0x18;
    uVar1 = (iVar4 + (param_1 >> (0x20 - (uVar1 + 0x18) & 0xff))) - ((int)uVar3 >> 0x1f);
    if ((uVar3 & 0x7fffffff) == 0) {
      uVar1 = uVar1 & ~(uVar3 >> 0x1f);
    }
    return uVar1;
  }
  uVar3 = 0 << (uVar2 & 0xff);
  uVar1 = iVar4 + (param_1 << (uVar2 & 0xff)) + (0U >> (0x20 - uVar2 & 0xff)) +
          (uint)(0x7fffffff < uVar3);
  if (uVar3 == 0x80000000) {
    uVar1 = uVar1 & 0xfffffffe;
  }
  return uVar1;
}


// ==== __aeabi_ul2f @ 0002ff14

uint __aeabi_ul2f(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1 == 0 && param_2 == 0) {
    return param_1;
  }
  uVar1 = param_1;
  uVar2 = param_2;
  if (param_2 == 0) {
    uVar1 = 0;
    uVar2 = param_1;
  }
  iVar5 = 0x5b000000;
  if (param_2 == 0) {
    iVar5 = 0x4b000000;
  }
  uVar3 = LZCOUNT(uVar2);
  uVar4 = uVar3 - 8;
  iVar5 = iVar5 + -0x800000 + uVar4 * -0x800000;
  if (uVar3 < 8) {
    uVar4 = uVar2 << uVar3 + 0x18;
    uVar2 = (iVar5 + (uVar2 >> (0x20 - (uVar3 + 0x18) & 0xff))) - ((int)uVar4 >> 0x1f);
    if (uVar1 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar2 = uVar2 & ~(uVar4 >> 0x1f);
    }
    return uVar2;
  }
  uVar3 = uVar1 << (uVar4 & 0xff);
  uVar2 = iVar5 + (uVar2 << (uVar4 & 0xff)) + (uVar1 >> (0x20 - uVar4 & 0xff)) +
          (uint)(0x7fffffff < uVar3);
  if (uVar3 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}


// ==== __aeabi_l2f @ 0002ff24

uint __aeabi_l2f(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_1 == 0 && param_2 == 0) {
    return param_1;
  }
  uVar5 = param_2 & 0x80000000;
  if ((int)uVar5 < 0) {
    bVar7 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(param_2 + bVar7);
  }
  uVar1 = param_1;
  uVar2 = param_2;
  if (param_2 == 0) {
    uVar1 = 0;
    uVar2 = param_1;
  }
  uVar5 = uVar5 | 0x5b000000;
  if (param_2 == 0) {
    uVar5 = uVar5 + 0xf0000000;
  }
  uVar3 = LZCOUNT(uVar2);
  uVar4 = uVar3 - 8;
  iVar6 = (uVar5 - 0x800000) + uVar4 * -0x800000;
  if (uVar3 < 8) {
    uVar5 = uVar2 << uVar3 + 0x18;
    uVar2 = (iVar6 + (uVar2 >> (0x20 - (uVar3 + 0x18) & 0xff))) - ((int)uVar5 >> 0x1f);
    if (uVar1 == 0 && (uVar5 & 0x7fffffff) == 0) {
      uVar2 = uVar2 & ~(uVar5 >> 0x1f);
    }
    return uVar2;
  }
  uVar5 = uVar1 << (uVar4 & 0xff);
  uVar2 = iVar6 + (uVar2 << (uVar4 & 0xff)) + (uVar1 >> (0x20 - uVar4 & 0xff)) +
          (uint)(0x7fffffff < uVar5);
  if (uVar5 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}


// ==== __aeabi_fmul @ 0002ffa0

uint __aeabi_fmul(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  
  uVar4 = param_1 >> 0x17 & 0xff;
  bVar10 = uVar4 == 0;
  if (!bVar10) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar10 = param_4 == 0;
  }
  if (!bVar10) {
    bVar10 = uVar4 == 0xff;
  }
  if (!bVar10) {
    bVar10 = param_4 == 0xff;
  }
  if (bVar10) {
    param_4 = param_2 >> 0x17 & 0xff;
    if (uVar4 == 0xff || param_4 == 0xff) {
      uVar3 = param_2;
      if (param_1 != 0 && param_1 != 0x80000000) {
        uVar3 = param_1;
      }
      uVar6 = uVar3;
      if (((((param_1 == 0 || param_1 == 0x80000000) || param_2 == 0) || param_2 == 0x80000000) ||
          ((uVar4 == 0xff && ((uVar3 & 0x7fffff) != 0)))) ||
         ((param_4 == 0xff && (uVar6 = param_2, (param_2 & 0x7fffff) != 0)))) {
        return uVar6 | 0x7fc00000;
      }
      uVar3 = uVar3 ^ param_2;
      goto LAB_0003011c;
    }
    if ((param_1 & 0x7fffffff) == 0 || (param_2 & 0x7fffffff) == 0) {
      return (param_1 ^ param_2) & 0x80000000;
    }
    bVar10 = uVar4 == 0;
    uVar3 = param_1 & 0x80000000;
    while( true ) {
      if (bVar10) {
        param_1 = param_1 << 1;
        bVar10 = (param_1 & 0x800000) == 0;
      }
      if (!bVar10) break;
      uVar4 = uVar4 - 1;
    }
    param_1 = param_1 | uVar3;
    bVar10 = param_4 == 0;
    uVar3 = param_2 & 0x80000000;
    while( true ) {
      if (bVar10) {
        param_2 = param_2 << 1;
        bVar10 = (param_2 & 0x800000) == 0;
      }
      if (!bVar10) break;
      param_4 = param_4 - 1;
    }
    param_2 = param_2 | uVar3;
  }
  iVar5 = uVar4 + param_4;
  uVar4 = param_1 ^ param_2;
  bVar10 = param_1 << 9 == 0;
  if (!bVar10) {
    param_2 = param_2 << 9;
    bVar10 = param_2 == 0;
  }
  if (bVar10) {
    if (param_1 << 9 == 0) {
      param_2 = param_2 << 9;
    }
    uVar3 = uVar4 & 0x80000000 | param_1 & 0x7fffff | param_2 >> 9;
    bVar11 = SBORROW4(iVar5,0x7f);
    iVar7 = iVar5 + -0x7f;
    bVar10 = iVar7 == 0;
    iVar8 = iVar7;
    if (!bVar10 && 0x7e < iVar5) {
      bVar11 = SBORROW4(0xff,iVar7);
      iVar8 = -iVar7 + 0xff;
      bVar10 = -iVar7 == -0xff;
    }
    if (!bVar10 && iVar8 < 0 == bVar11) {
      return uVar3 | iVar7 * 0x800000;
    }
    uVar3 = uVar3 | 0x800000;
    uVar9 = 0;
    bVar11 = SBORROW4(iVar7,1);
    uVar6 = iVar5 - 0x80;
    bVar10 = uVar6 == 0;
    uVar4 = uVar6;
  }
  else {
    lVar2 = (ulonglong)(param_2 >> 5 | 0x8000000) *
            (ulonglong)((param_1 & 0x7fffff) << 4 | 0x8000000);
    bVar10 = (uint)((ulonglong)lVar2 >> 0x20) < 0x800000;
    if (bVar10) {
      lVar2 = lVar2 * 2;
    }
    uVar9 = (uint)lVar2;
    uVar3 = uVar4 & 0x80000000 | (uint)((ulonglong)lVar2 >> 0x20);
    uVar6 = iVar5 - (bVar10 + 0x7f);
    bVar11 = SBORROW4(uVar6,0xfd);
    bVar10 = uVar6 == 0xfd;
    uVar4 = uVar6 - 0xfd;
    if (uVar6 < 0xfe) {
      uVar4 = uVar3 + uVar6 * 0x800000 + (uint)(0x7fffffff < uVar9);
      if (uVar9 == 0x80000000) {
        uVar4 = uVar4 & 0xfffffffe;
      }
      return uVar4;
    }
  }
  if (bVar10 || (int)uVar4 < 0 != bVar11) {
    if ((int)uVar6 < -0x18) {
      return uVar3 & 0x80000000;
    }
    uVar1 = (uVar3 << 1) >> (-uVar6 & 0xff);
    uVar4 = uVar3 << (uVar6 + 0x20 & 0xff);
    uVar3 = (uVar3 & 0x80000000 | uVar1 >> 1) + (uint)((byte)uVar1 & 1);
    if (uVar9 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar3 = uVar3 & ~(uVar4 >> 0x1f);
    }
    return uVar3;
  }
LAB_0003011c:
  return uVar3 & 0x80000000 | 0x7f800000;
}


// ==== __aeabi_fdiv @ 00030138

uint __aeabi_fdiv(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  
  uVar2 = param_1 >> 0x17 & 0xff;
  bVar8 = uVar2 == 0;
  if (!bVar8) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar8 = param_4 == 0;
  }
  if (!bVar8) {
    bVar8 = uVar2 == 0xff;
  }
  if (!bVar8) {
    bVar8 = param_4 == 0xff;
  }
  if (bVar8) {
    param_4 = param_2 >> 0x17 & 0xff;
    if (uVar2 == 0xff) {
      if ((param_1 & 0x7fffff) != 0) {
LAB_0003012c:
        return param_1 | 0x7fc00000;
      }
      if (param_4 == 0xff) {
        param_1 = param_2;
        goto LAB_0003012c;
      }
    }
    else {
      if (param_4 == 0xff) {
        if ((param_2 & 0x7fffff) == 0) {
LAB_000300d0:
          return (param_1 ^ param_2) & 0x80000000;
        }
        param_1 = param_2;
        goto LAB_0003012c;
      }
      if ((param_1 & 0x7fffffff) != 0 && (param_2 & 0x7fffffff) != 0) {
        bVar8 = uVar2 == 0;
        uVar7 = param_1 & 0x80000000;
        while( true ) {
          if (bVar8) {
            param_1 = param_1 << 1;
            bVar8 = (param_1 & 0x800000) == 0;
          }
          if (!bVar8) break;
          uVar2 = uVar2 - 1;
        }
        param_1 = param_1 | uVar7;
        bVar8 = param_4 == 0;
        uVar7 = param_2 & 0x80000000;
        while( true ) {
          if (bVar8) {
            param_2 = param_2 << 1;
            bVar8 = (param_2 & 0x800000) == 0;
          }
          if (!bVar8) break;
          param_4 = param_4 - 1;
        }
        param_2 = param_2 | uVar7;
        goto LAB_00030150;
      }
      if ((param_1 & 0x7fffffff) == 0) {
        if ((param_2 & 0x7fffffff) != 0) goto LAB_000300d0;
        goto LAB_0003012c;
      }
    }
    param_1 = param_1 ^ param_2;
  }
  else {
LAB_00030150:
    iVar3 = uVar2 - param_4;
    if ((param_2 & 0x7fffff) == 0) {
      param_1 = (param_1 ^ param_2) & 0x80000000 | param_1 & 0x7fffff;
      bVar9 = SCARRY4(iVar3,0x7f);
      iVar5 = iVar3 + 0x7f;
      bVar8 = iVar5 == 0;
      iVar6 = iVar5;
      if (!bVar8 && -0x80 < iVar3) {
        bVar9 = SBORROW4(0xff,iVar5);
        iVar6 = -iVar5 + 0xff;
        bVar8 = -iVar5 == -0xff;
      }
      if (!bVar8 && iVar6 < 0 == bVar9) {
        return param_1 | iVar5 * 0x800000;
      }
      param_1 = param_1 | 0x800000;
      uVar2 = 0;
      bVar9 = SBORROW4(iVar5,1);
      uVar4 = iVar3 + 0x7e;
      bVar8 = uVar4 == 0;
      uVar7 = uVar4;
    }
    else {
      uVar1 = (param_2 & 0x7fffff) << 5 | 0x10000000;
      uVar2 = (param_1 & 0x7fffff) << 5 | 0x10000000;
      param_1 = (param_1 ^ param_2) & 0x80000000;
      bVar8 = uVar1 <= uVar2;
      if (!bVar8) {
        uVar2 = uVar2 << 1;
      }
      uVar4 = iVar3 + 0x7d + (uint)bVar8;
      uVar7 = 0x800000;
      do {
        if (uVar1 <= uVar2) {
          uVar2 = uVar2 - uVar1;
          param_1 = param_1 | uVar7;
        }
        if (uVar1 >> 1 <= uVar2) {
          uVar2 = uVar2 - (uVar1 >> 1);
          param_1 = param_1 | uVar7 >> 1;
        }
        if (uVar1 >> 2 <= uVar2) {
          uVar2 = uVar2 - (uVar1 >> 2);
          param_1 = param_1 | uVar7 >> 2;
        }
        if (uVar1 >> 3 <= uVar2) {
          uVar2 = uVar2 - (uVar1 >> 3);
          param_1 = param_1 | uVar7 >> 3;
        }
        uVar2 = uVar2 * 0x10;
        bVar8 = uVar2 == 0;
        if (!bVar8) {
          uVar7 = uVar7 >> 4;
          bVar8 = uVar7 == 0;
        }
      } while (!bVar8);
      bVar9 = SBORROW4(uVar4,0xfd);
      bVar8 = uVar4 == 0xfd;
      uVar7 = uVar4 - 0xfd;
      if (uVar4 < 0xfe) {
        uVar7 = param_1 + uVar4 * 0x800000 + (uint)(uVar1 <= uVar2);
        if (uVar2 == uVar1) {
          uVar7 = uVar7 & 0xfffffffe;
        }
        return uVar7;
      }
    }
    if (bVar8 || (int)uVar7 < 0 != bVar9) {
      if ((int)uVar4 < -0x18) {
        return param_1 & 0x80000000;
      }
      uVar1 = (param_1 << 1) >> (-uVar4 & 0xff);
      uVar7 = param_1 << (uVar4 + 0x20 & 0xff);
      uVar4 = (param_1 & 0x80000000 | uVar1 >> 1) + (uint)((byte)uVar1 & 1);
      if (uVar2 == 0 && (uVar7 & 0x7fffffff) == 0) {
        uVar4 = uVar4 & ~(uVar7 >> 0x1f);
      }
      return uVar4;
    }
  }
  return param_1 & 0x80000000 | 0x7f800000;
}


// ==== __aeabi_ldivmod @ 00030298

int __aeabi_ldivmod(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  UDItype UVar2;
  UDItype local_8;
  
  if (param_4 == 0 && param_3 == 0) {
    if (param_2 < 0) {
      param_2 = -0x80000000;
      param_1 = 0;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
      param_1 = -1;
    }
    iVar1 = __aeabi_idiv0(param_1,param_2);
    return iVar1;
  }
  if (param_2 < 0) {
    iVar1 = -param_2 - (uint)(param_1 != 0);
    if (param_4 < 0) {
      UVar2 = __udivmoddi4(CONCAT44(iVar1,-param_1),
                           CONCAT44(-param_4 - (uint)(param_3 != 0),-param_3),&local_8);
      return (int)UVar2;
    }
    UVar2 = __udivmoddi4(CONCAT44(iVar1,-param_1),CONCAT44(param_4,param_3),&local_8);
    return -(int)UVar2;
  }
  if (param_4 < 0) {
    UVar2 = __udivmoddi4(CONCAT44(param_2,param_1),
                         CONCAT44(-param_4 - (uint)(param_3 != 0),-param_3),&local_8);
    return -(int)UVar2;
  }
  UVar2 = __udivmoddi4(CONCAT44(param_2,param_1),CONCAT44(param_4,param_3),&local_8);
  return (int)UVar2;
}


// ==== __aeabi_uldivmod @ 0003036c

undefined4 __aeabi_uldivmod(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  UDItype UVar2;
  UDItype local_8;
  
  if (param_4 != 0 || param_3 != 0) {
    UVar2 = __udivmoddi4(CONCAT44(param_2,param_1),CONCAT44(param_4,param_3),&local_8);
    return (int)UVar2;
  }
  if (param_2 != 0 || param_1 != 0) {
    param_2 = -1;
    param_1 = -1;
  }
  uVar1 = __aeabi_idiv0(param_1,param_2);
  return uVar1;
}


// ==== __aeabi_idiv0 @ 000303a8

void __aeabi_idiv0(void)

{
  raise(8);
  return;
}


// ==== __udivmoddi4 @ 000303b8

UDItype __udivmoddi4(UDItype n,UDItype d,UDItype *rp)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  UDItype UVar13;
  
  uVar4 = (uint)(d >> 0x20);
  uVar3 = (uint)d;
  uVar2 = (uint)(n >> 0x20);
  uVar10 = (uint)n;
                    /* Unresolved local var: UDItype q@[???]
                       Unresolved local var: UDItype r@[???]
                       Unresolved local var: UDItype y@[???]
                       Unresolved local var: USItype lz1@[???]
                       Unresolved local var: USItype lz2@[???]
                       Unresolved local var: USItype i@[???]
                       Unresolved local var: USItype k@[???] */
  bVar11 = uVar4 <= uVar2;
  if (uVar2 == uVar4) {
    bVar11 = uVar3 <= uVar10;
  }
  if (bVar11) {
    if (uVar4 == 0) {
      iVar9 = LZCOUNT(uVar3) + 0x20;
    }
    else {
      iVar9 = LZCOUNT(uVar4);
    }
    if (uVar2 == 0) {
      iVar5 = LZCOUNT(uVar10) + 0x20;
    }
    else {
      iVar5 = LZCOUNT(uVar2);
    }
    iVar9 = iVar9 - iVar5;
    uVar12 = __aeabi_llsl(uVar3,uVar4,iVar9,iVar5,uVar4);
    uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
    uVar4 = (uint)uVar12;
    bVar11 = uVar3 <= uVar2;
    if (uVar2 == uVar3) {
      bVar11 = uVar4 <= uVar10;
    }
    if (bVar11) {
      n = CONCAT44(uVar2 - (uVar3 + (uVar10 < uVar4)),uVar10 - uVar4);
      UVar13 = __aeabi_llsl(1,0,iVar9);
    }
    else {
      UVar13 = 0;
    }
    if (iVar9 != 0) {
      uVar3 = uVar3 >> 1;
      uVar10 = (uint)((byte)((ulonglong)uVar12 >> 0x20) & 1) << 0x1f | uVar4 >> 1;
      iVar5 = iVar9;
      do {
        uVar4 = (uint)(n >> 0x20);
        uVar2 = (uint)n;
        bVar11 = uVar3 <= uVar4;
        if (uVar4 == uVar3) {
          bVar11 = uVar10 <= uVar2;
        }
        if (bVar11) {
          uVar6 = uVar2 - uVar10;
          iVar7 = uVar6 * 2 + 1;
          iVar8 = (uVar4 - (uVar3 + (uVar2 < uVar10))) * 2 + (uint)CARRY4(uVar6,uVar6) +
                  (uint)(0xfffffffe < uVar6 * 2);
        }
        else {
          iVar7 = uVar2 * 2;
          iVar8 = uVar4 * 2 + (uint)CARRY4(uVar2,uVar2);
        }
        n = CONCAT44(iVar8,iVar7);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      lVar1 = UVar13 + n;
      uVar10 = (uint)lVar1;
      n = __lshrdi3(iVar7,iVar8,iVar9);
      uVar12 = __aeabi_llsl((int)n,(int)(n >> 0x20),iVar9);
      UVar13 = CONCAT44((int)((ulonglong)lVar1 >> 0x20) -
                        ((int)((ulonglong)uVar12 >> 0x20) + (uint)(uVar10 < (uint)uVar12)),
                        uVar10 - (uint)uVar12);
    }
  }
  else {
    UVar13 = 0;
  }
  if (rp == (UDItype *)0x0) {
    return UVar13;
  }
  *rp = n;
  return UVar13;
}


// ==== __lshrdi3 @ 000304d0

undefined8 __lshrdi3(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if ((int)(param_3 - 0x20) < 0) {
    uVar1 = param_1 >> (param_3 & 0xff) | param_2 << (0x20 - param_3 & 0xff);
  }
  else {
    uVar1 = param_2 >> (param_3 - 0x20 & 0xff);
  }
  return CONCAT44(param_2 >> (param_3 & 0xff),uVar1);
}


// ==== __aeabi_llsl @ 000304ec

undefined8 __aeabi_llsl(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if ((int)(param_3 - 0x20) < 0) {
    uVar1 = param_2 << (param_3 & 0xff) | param_1 >> (0x20 - param_3 & 0xff);
  }
  else {
    uVar1 = param_1 << (param_3 - 0x20 & 0xff);
  }
  return CONCAT44(uVar1,param_1 << (param_3 & 0xff));
}


// ==== _fini @ 00030508

void _fini(void)

{
  return;
}


// ==== clock_gettime @ 00048000

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strcpy @ 00048008

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ioctl @ 0004800c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== popen @ 00048010

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * popen(char *__command,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== printf @ 00048014

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_attr_destroy @ 0004801c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== recv @ 00048020

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_create @ 00048024

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strerror @ 00048028

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== inet_pton @ 0004802c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_pton(int __af,char *__cp,void *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_attr_init @ 00048030

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== memmove @ 00048034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pclose @ 00048038

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== snprintf @ 0004803c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== usleep @ 00048040

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fgets @ 00048044

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== prctl @ 00048048

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== memcpy @ 0004804c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== __cxa_finalize @ 00048050

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== malloc @ 00048054

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== vsnprintf @ 00048058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== settimeofday @ 0004805c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int settimeofday(timeval *__tv,timezone *__tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== socket @ 00048060

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== select @ 00048064

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fflush @ 00048068

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== bzero @ 0004806c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void bzero(void *__s,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== send @ 00048070

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== accept @ 00048074

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strrchr @ 00048078

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strcat @ 0004807c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== bind @ 00048080

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== inet_addr @ 00048084

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ntohl @ 00048088

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t ntohl(uint32_t __netlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== if_nametoindex @ 0004808c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint if_nametoindex(char *__ifname)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== __deregister_frame_info @ 00048090

/* WARNING: Control flow encountered bad instruction data */

void __deregister_frame_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== setsockopt @ 00048094

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== _ITM_registerTMCloneTable @ 00048098

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== mktime @ 0004809c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strstr @ 000480a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== rand @ 000480a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== signal @ 000480a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_attr_setstacksize @ 000480ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strncpy @ 000480b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== htonl @ 000480b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sendto @ 000480b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== memcmp @ 000480bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== listen @ 000480c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sscanf @ 000480c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== _ITM_deregisterTMCloneTable @ 000480c8

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== gettimeofday @ 000480cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== localtime @ 000480d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== memset @ 000480d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== srand @ 000480d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ntohs @ 000480dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_mutexattr_settype @ 000480e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_settype(pthread_mutexattr_t *__attr,int __kind)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== inet_ntoa @ 000480e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== time @ 000480e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strcmp @ 000480ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_mutex_unlock @ 000480f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sprintf @ 000480f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_mutexattr_init @ 000480fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_init(pthread_mutexattr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strftime @ 00048100

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== stat @ 00048104

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int stat(char *__file,stat *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== access @ 00048108

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== htons @ 0004810c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_mutex_destroy @ 00048110

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_mutex_lock @ 00048114

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== __errno_location @ 00048118

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== inet_ntop @ 0004811c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_mutex_trylock @ 00048120

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_trylock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== atoi @ 00048124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== gmtime @ 00048128

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_mutex_init @ 0004812c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strlen @ 00048130

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_attr_setschedparam @ 00048134

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== _Jv_RegisterClasses @ 00048138

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_attr_setdetachstate @ 0004813c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setdetachstate(pthread_attr_t *__attr,int __detachstate)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fcntl @ 00048140

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_join @ 00048144

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== __register_frame_info @ 00048148

/* WARNING: Control flow encountered bad instruction data */

void __register_frame_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== close @ 0004814c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== raise @ 00048150

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== free @ 00048154

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


