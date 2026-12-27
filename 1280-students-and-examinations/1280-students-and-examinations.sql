/* Write your T-SQL query statement below */
with FULLDETAIL as (
    select 
          S.student_id ,
          S.student_name as student_name,
          Sb.subject_name
    from Students S cross join Subjects Sb
),
COUNTING as(
    select 
        student_id,
        subject_name,
        count(*) as attended_exams
    from Examinations
    group by  student_id,subject_name
)
select
      F.student_id,
      F.student_name,
      F.subject_name,
      coalesce(C.attended_exams,0) as attended_exams
from FULLDETAIL F left join COUNTING C
on F.student_id = C.student_id and F.subject_name = C.subject_name
order by student_id , subject_name;